/**
 * @file Enums.hpp
 * @author Planeson, Red Bird Racing
 * @brief Enumeration definitions for the VCU
 * @version 1.3.1
 * @date 2026-02-09
 */

#ifndef ENUMS_HPP
#define ENUMS_HPP
#include <stdint.h>
#include "CanIds.hpp"

/**
 * @brief Main car status state machine.
 *
 * Represents the current state of the car in the startup and drive sequence.
 */
enum class CarStatus : uint8_t
{
    Init = 0,    /**< Just started the car */
    Startin = 1, /**< Driver holds "Start" button and full brakes (transition state) */
    Bussin = 2,  /**< Buzzer active, driver can release "Start" and brakes (transition state) */
    Drive = 3    /**< Ready to drive, Drive mode LED on, throttle enabled */
};

/**
 * @brief AMS status
 *
 * Represents the current state of the Accumulator Management System (AMS).
 */
enum class AmsStatus : uint8_t
{
    Init = 0,      /**< BDUCU waiting for VCU/charger signal */
    Precharge = 1, /**< Precharging, AIR- and PRE closed */
    Active = 2,    /**< TS running, AIR- and AIR+ closed */
    Discharge = 3, /**< SDC tripped, BDUCU loses control of relays, all relays open */
};

/**
 * @brief MCP2515 instance indices.
 *
 * Used to identify different MCP2515 CAN controller instances.
 */
enum class McpIndex : uint8_t
{
    Motor = 0,     /**< Motor CAN MCP2515 instance */
    Bms = 1,       /**< BMS CAN MCP2515 instance */
    Datalogger = 2 /**< Datalogger CAN MCP2515 instance */
};

#endif // ENUMS_HPP