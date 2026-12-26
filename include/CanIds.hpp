#pragma once

#include <can.h>

namespace CanIds
{
    namespace Motor
    {
        constexpr canid_t SEND = 0x201; // Torque commands and register requests
        constexpr canid_t READ = 0x181; // Motor feedback
    }

    namespace Ams
    {
        constexpr canid_t SEND_CMD = 0x200; // HV start request
    }

    namespace Telemetry
    {
        constexpr canid_t PEDAL = 0x700;
        constexpr canid_t MOTOR = 0x701;
        constexpr canid_t BMS = 0x710;
    }

    namespace Debug
    {
        constexpr canid_t CAR = 0x693;
        constexpr canid_t CAR_CHANGE = 0x694;
        constexpr canid_t BRAKE = 0x695;
        constexpr canid_t BMS = 0x696;
        constexpr canid_t HALL_SENSOR_MSG = 0x697;
    }
} // namespace CanIds

// Preserve the original scoped debug IDs for callers including Enums.hpp.
enum class StatusCanId : canid_t
{
    CarMsg = CanIds::Debug::CAR,
    StaCarChangeMsg = CanIds::Debug::CAR_CHANGE,
    BrakeMsg = CanIds::Debug::BRAKE,
    BmsMsg = CanIds::Debug::BMS,
    HallSensorMsg = CanIds::Debug::HALL_SENSOR_MSG
};
