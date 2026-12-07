#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/task/ai_145009300.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_1455732b0.h"

uint64_t sub_1407a4730(struct s_1407a4730_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9;
    uint64_t v2, v10, v11, v12, v13, v14;
    bool v3;

    v1 = a1->f0x43c_32;
    if (v1 == 2) {
        if (a1->f0x444_32 != 1) {
            return 14;
        }
        v2 = sub_145228e90(a1->f0x497_8);
        v3 = (uint32_t)v2 - a1->f0xe44_32 <= a1->f0xe4c_32;
        v4 = 28;
        v5 = 14;
    } else if (v1 != 1) {
        if (*(uint8_t *)&g_14ab5cdb1 == 0) {
            if ((a1->f0x497_8 & 0x40) == 0) {
                return 34;
            }
        }
        if ((uint8_t)sub_144f89f80(a1) != 0) {
            return 2;
        }
        v6 = a1->f0xe44_32;
        if (a1->f0xe48_32 >= v6) {
            return 5;
        }
        if (a1->f0xe60_8 != 0) {
            return 3;
        }
        v7 = a1->f0x80_64;
        if ((v7 >> 17) & 1) {
            return 11;
        }
        if (a1->f0x40_64 != 0) {
            return 12;
        }
        v8 = v1 - 3;
        if (v8 > 7) {
            return 1;
        }
        switch ((uint64_t)v8) {
        case 0:
            return (a1->f0x494_8 & 2) == 0 ? (uint32_t)29 : 15;
        case 1:
            if (a1->f0x78_32 == 4) {
                v9 = v6;
                v10 = sub_145228e90(a1->f0x497_8);
                v3 = (uint32_t)v10 - v9 <= a1->f0xe4c_32;
                v4 = 30;
                v5 = 16;
                return v3 ? v4 : v5;
            }
            if ((uint8_t)sub_1450fe3e0(a1) != 0) {
                return 8;
            }
            if ((a1->f0x497_8 & 0x40) != 0) {
                return 9;
            }
            if ((uint8_t)sub_145009300(a1) != 0) {
                return 6;
            }
            if ((a1->f0xe64_8 & 7) != 0) {
                return 10;
            }
            v9 = a1->f0xe44_32;
            break;
        case 2:
            if (a1->f0xe61_8 == 1) {
                v11 = sub_145228e90(a1->f0x497_8);
                if ((uint32_t)v11 - v6 > a1->f0xe4c_32) {
                    return 17;
                }
            }
            if (((uint8_t)v7 & 4) != 0 || (int8_t)a1->f0x494_8 < 0) {
                return 18;
            }
            if (*(uint64_u *)(a1->f0x8_64 + 96) != 0) {
                return 7;
            }
            if (a1->f0x78_32 == 4) {
                return 31;
            }
            if ((a1->f0x497_8 & 0x40) != 0) {
                return 9;
            }
            if ((uint8_t)sub_145009300(a1) != 0) {
                return 6;
            }
            if ((a1->f0xe64_8 & 7) != 0) {
                return 10;
            }
            return 31;
        case 3:
            if ((uint8_t)sub_1455732b0(a1) == 0) {
                return 19;
            }
            if (a1->f0xe62_8 == 1) {
                v12 = sub_145228e90(a1->f0x497_8);
                if ((uint32_t)v12 - a1->f0xe44_32 > a1->f0xe4c_32) {
                    return 20;
                }
            }
            return ((uint64_t)((int8_t)a1->f0x49_8 > -1) << 2) + 21;
        case 4: case 5:
            return 1;
        case 6:
            if ((int8_t)a1->f0x495_8 < 0) {
                return 22;
            }
            v13 = sub_145228e90(a1->f0x497_8);
            return (uint64_t)((uint32_t)v13 - v6 <= a1->f0xe4c_32) * 9 + 23;
        case 7:
            v14 = sub_145228e90(a1->f0x497_8);
            return (uint64_t)((uint32_t)v14 - a1->f0xad8_32 > 1) * 9 + 24;
        default:
            __unreachable();
        }
        v10 = sub_145228e90(a1->f0x497_8);
        v3 = (uint32_t)v10 - v9 <= a1->f0xe4c_32;
        v4 = 30;
        v5 = 16;
    } else {
        v4 = 13;
        v5 = 27;
        v3 = a1->f0x448_32 <= *(uint32_u *)&g_1492d7d78;
    }
    return v3 ? v4 : v5;
}
