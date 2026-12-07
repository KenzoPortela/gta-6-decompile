#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1030.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/system/system_141c09660.h"
#include "americas/src/sub_story/game/system/system_141c09670.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/audio/audio_14580e6b0.h"
#include "americas/src/sub_story/game/network/network_1458f1110.h"

int32_t sub_1458f1030(void)
{
    uint64_t v1, v3, v5, v6;
    uint8_t v2;
    uint32_t v4, v7, v8, v9, v10;

    v1 = sub_145268610();
    v2 = (uint8_t)sub_1458f1110((uint8_t)v1, 2) ^ 1;
    if ((uint8_t)sub_1458f1110((uint8_t)v1, 1) != 0) {
        v3 = v2;
    } else {
        v3 = (uint8_t)sub_141c09660(10) == 0 ? (uint32_t)v2 : (uint32_t)((uint64_t)v2 + 2);
    }
    v4 = (uint8_t)sub_1419cf6b0((uint32_t)v1, 0) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 4);
    v5 = sub_14580e6d0();
    v6 = *(uint64_u *)&g_1499aa6b8;
    v7 = (uint8_t)v5 == 0 ? v4 : v4 + 64;
    if (v6 == 0) {
        v8 = v7;
    } else {
        v9 = (uint8_t)sub_141c09670(sub_1403744e0(v6), 0x24fbbfb7) == 0 ? v7 : v7 | 4;
        v10 = (uint8_t)sub_141c09670(sub_1403744e0(*(uint64_u *)&g_1499aa6b8), 0x69e0b8df) == 0 ? v9 : v9 | 8;
        v8 = (uint8_t)sub_141c09670(sub_1403744e0(*(uint64_u *)&g_1499aa6b8), 0x2451f726) == 0 ? v10 : v10 | 0x10;
    }
    return v8;
}
