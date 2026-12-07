#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451f3e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"

int32_t sub_14451f3e0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint16_t v3;

    if (*(uint8_t *)&g_149e2ff10 != 1) {
        return 0;
    }
    v1 = a1;
    v2 = (uint32_t)sub_140a6e540();
    if (v2 > 14) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return (v1 & 0xffffffffffffff00) | ((uint8_t)a1 & 1);
    case 1:
        return (a1 & 2) >> 1;
    case 2:
        return (a1 & 4) >> 2;
    case 3:
        return (a1 & 8) >> 3;
    case 4:
        return (a1 & 0x10) >> 4;
    case 5:
        return (a1 & 0x20) >> 5;
    case 6:
        return (a1 & 0x40) >> 6;
    case 7:
        return (v1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7);
    case 8:
        v3 = 264;
        break;
    case 9:
        v3 = 265;
        break;
    case 10:
        v3 = 266;
        break;
    case 11:
        v3 = 267;
        break;
    case 12:
        v3 = 268;
        break;
    case 13:
        v3 = 269;
        break;
    case 14:
        v3 = 270;
        break;
    default:
        __unreachable();
    }
    return lshr32(a1, (uint8_t)v3) & (shl32(1, (uint8_t)(v3 >> 8)) - 1);
}
