#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377e90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"

uint64_t sub_144377e90(struct s_144975c20_0 *a1, struct class_1462feb60 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 <= 34), 1)) {
        switch ((uint64_t)a3) {
        case 0: case 12: case 24:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 0, &g_146766408);
        case 1: case 13: case 25:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 1, &g_146766408);
        case 2: case 14: case 26:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 2, &g_146766408);
        case 3: case 15: case 27:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 3, &g_146766408);
        case 4: case 16: case 28:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 4, &g_146766408);
        case 5: case 17: case 29:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 5, &g_146766408);
        case 6: case 18: case 30:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 10, &g_146766408);
        case 7: case 19: case 31:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 9, &g_146766408);
        case 8: case 20: case 32:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 8, &g_146766408);
        case 9: case 21: case 33:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 7, &g_146766408);
        case 10: case 22: case 34:
            return ((int8_t (*)(FD_ANYARGS))sub_144975c20)(a1, a2, 6, &g_146766408);
        case 11: case 23:
            break;
        default:
            __unreachable();
        }
    }
    a2->vt = (void *)&g_1462feb60;
    a2->f0x8_64 = 0;
    a2->f0x10_8 = 255;
    return (uint64_t)&g_1462feb60;
}
