#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e59440.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

uint64_t sub_144e59440(struct s_144e59440_0 *a1, struct s_144e59440_1 *a2)
{
    struct s_144e59440_32 *v1, *v5, *v8, *v9;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v4;
    struct s_144dd3390_0 *v6;
    uint64_t v7, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144e59440_32 *)a2->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    v4 = v3 - 206;
    if (v4 > 53) {
        if (v3 == 283) {
            return a1->f0x30_8 == 2;
        }
        if (v3 != 16) {
            return 0;
        }
        if ((uint8_t)sub_144dd33e0(v1, v2, 16, 0) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_144e59440_32 *)a2->f0x0_64;
        }
        local_68 = 0;
        v6 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_144ffdf80(v6, v5->f0x10_32, &local_68) == 0) {
            return 0;
        }
        local_38 = local_68;
        v7 = (uint64_t)&local_38;
    } else {
        switch ((uint64_t)v4) {
        case 0:
            return a1->f0x30_8 == 3;
        case 1:
            return sub_145124c20(a1->f0x30_8, a1->f0x9c_32);
        case 2:
            if (a1->f0x30_8 != 4) {
                return 0;
            }
            return (a1->f0xc2_16 == 12) | (a1->f0xc0_16 == 12);
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52:
            return 0;
        case 28:
            if ((uint8_t)sub_144dd33e0(v1, v2, 234, 0) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_144e59440_32 *)a2->f0x0_64;
            }
            local_68 = 0;
            if ((uint8_t)sub_144e59620(v8->f0x8_32, &local_68) == 0) {
                return 0;
            }
            local_48 = local_68;
            v7 = (uint64_t)&local_48;
            break;
        case 29:
            if ((uint8_t)sub_144dd33e0(v1, v2, 235, 0) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144e59440_32 *)a2->f0x0_64;
            }
            local_68 = 0;
            if ((uint8_t)sub_144e59620(v9->f0x8_32, &local_68) == 0) {
                return 0;
            }
            local_58 = local_68;
            v7 = (uint64_t)&local_58;
            break;
        case 53:
            return a1->f0x30_8 == 4;
        default:
            __unreachable();
        }
    }
    v10 = sub_144e59440(a1, v7);
    return v10;
}
