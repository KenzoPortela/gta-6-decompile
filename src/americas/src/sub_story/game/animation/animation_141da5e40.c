#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141da5e40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/scene/scene_145f02a10.h"

__regs_t sub_141da5e40(uint8_t a1, struct s_14407cd00_0 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a1 - 2;
    if (v1 > 127) {
        return __regs(  v1,   xmm0);
    }
    v2 = *(int32_u *)(g_1467633f0 + ((uint64_t)v1 << 2)) + (uint64_t)g_1467633f0;
    switch ((uint64_t)v1) {
    case 0: case 1: case 31: case 32: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55:
        return __tailcall(sub_14407cc20(a2, a3));
    case 2:
        return __tailcall(sub_14407cc00(a2, a3));
    case 3: case 4: case 7: case 9: case 12: case 13: case 14: case 15: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 65: case 68: case 70: case 78: case 79: case 81: case 82: case 83: case 85: case 87: case 88: case 89: case 91: case 93: case 94: case 97: case 98: case 99: case 102: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 112: case 114: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125:
        break;
    case 5: case 8: case 10: case 64: case 69: case 86:
        return __tailcall(sub_14407cc00(a2, a3));
    case 6: case 20: case 21: case 77: case 103: case 126: case 127:
        return __tailcall(sub_14407cb70(a2, a3, __noarg, a4));
    case 11:
        return __tailcall(sub_14407ce90(a2, a3));
    case 16: case 17: case 30: case 67: case 76: case 95:
        return __tailcall(sub_14407cad0(a2, a3));
    case 18: case 19: case 72: case 73: case 74: case 75: case 96:
        return __tailcall(sub_145f02a10(a2, a3));
    case 33:
        return __tailcall(sub_14407cb70(a2, a3, __noarg, a4));
    case 66: case 71:
        return __tailcall(sub_14407cd00(a2, a3));
    case 80:
        return __tailcall(sub_14407cd40(a2, a3));
    case 84:
        return __tailcall(sub_14407cd80(a2, a3));
    case 90:
        return __tailcall(sub_14407cdc0(a2, a3));
    case 92:
        return __tailcall(sub_14407ce00(a2, a3));
    case 100:
        return __tailcall(sub_14407cd40(a2, a3));
    case 101:
        return __tailcall(sub_14407cd40(a2, a3));
    case 111:
        return __tailcall(sub_14407ce40(a2, a3));
    case 113:
        return __tailcall(sub_14407cdc0(a2, a3));
    case 115:
        return __tailcall(sub_14407cdc0(a2, a3));
    case 116:
        return __tailcall(sub_14407cdc0(a2, a3));
    case 117:
        return __tailcall(sub_14407cdc0(a2, a3));
    default:
        __unreachable();
    }
    return __regs(  v2,   xmm0);
}
