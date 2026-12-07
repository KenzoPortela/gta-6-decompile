#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int32_t sub_141fc1780(struct s_145213ad0_0 *a1, struct s_141fc1780_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v12;
    struct s_141fc1780_32 *v2;
    void *v3;
    float v6, v9;
    uint64_t v7, v8, v10, v11, v13, v14, v15, v16, v17;

    if (a2->f0x22_8 != 0) {
        v1 = 4;
    } else if (a2->f0x2e_8 != 0) {
        v1 = 15;
    } else if (a2->f0x2f_8 != 0) {
        v1 = 16;
    } else if (a2->f0x20_8 == 1) {
        v2 = (struct s_141fc1780_32 *)sub_145213ad0(a1);
        if (v2 != NULL) {
            v3 = (void *)sub_144dd30b0(v2->f0x9c_32);
            if (v3 != NULL) {
                if ((*(uint8_t *)(sub_144dd9c70(VCALL(v3, 44)(v3), 0xe41402ca) + 688) & 0x40) != 0) {
                    return 3;
                }
            }
        }
        v4 = a2->f0x18_32;
        if (v4 != 5) {
            if (v4 == 6) {
                return 10;
            }
            if (a3 == 0) {
                return 2;
            }
        }
        v1 = 1;
    } else {
        v5 = a2->f0x18_32 - 1;
        if (v5 <= 12) {
            switch ((uint64_t)v5) {
            case 0:
                return 14;
            case 1:
                return 9;
            case 2: case 5:
                return 10;
            case 3:
                break;
            case 4:
                v6 = a2->f0x10_f32;
                if (v6 > 31.0f) {
                    return 7;
                }
                if (!(v6 > 27.0f)) {
                    if (!(v6 > 0.35f)) {
                        return 0;
                    }
                    return 6;
                }
                v7 = *(uint64_u *)&g_14ab7ef38;
                v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v8;
                return (uint32_t)(0.15f > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f) ^ 7;
            case 6:
                return 11;
            case 7:
                return 12;
            case 8:
                return 13;
            case 9:
                return 5;
            case 10:
                return 6;
            case 11:
                return 17;
            case 12:
                return 18;
            default:
                __unreachable();
            }
        }
        v9 = a2->f0x10_f32;
        if (v9 > 31.0f) {
            v10 = *(uint64_u *)&g_14ab7ef38;
            v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v11;
            v12 = !(0.15f > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f);
        } else {
            if (!(v9 > 27.0f)) {
                if (v9 > 0.35f) {
                    v13 = *(uint64_u *)&g_14ab7ef38;
                    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v14;
                    return (uint32_t)(0.15f > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f) | 6;
                }
                return 0;
            }
            v15 = *(uint64_u *)&g_14ab7ef38;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v16;
            if (0.15f > (float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f) {
                return 6;
            }
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v17;
            v12 = 0.15f > (float)(int32_t)((uint32_t)v17 & 0x7fffff) * 1.1920929e-7f;
        }
        v1 = v12 + 7;
    }
    return v1;
}
