#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140685d30(struct s_140685d30_0 *a1, struct s_140685d30_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1, v3;
    uint32_t v2, v5, v7, v8, v9, v10, v12;
    uint64_t v4, v6;
    float v11, v13, v14;
    uint32_t local_3c;

    v1 = a1 == NULL;
    if (!v1) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (a2 == NULL) {
        if (a3 != 0) {
            return 1;
        }
    } else {
        v2 = a2->f0x50_32 & 0x1000000;
        v3 = v2 == 0;
        if (((uint8_t)(v2 >> 24) | a3) != 0) {
            return (uint32_t)v3;
        }
    }
    if (!v1) {
        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            return 2;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        v6 = (uint64_t)((v7 & 0x20) >> 5 << 7) + 168;
    }
    if ((v1 | a4) != 0) {
        v8 = 0;
        v9 = 2;
        v10 = v8 + v9;
        return *(uint32_u *)(g_1465b2540 + ((uint64_t)(v10 < 4 ? v10 : 4) << 2));
    }
    v11 = f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v6));
    local_3c = 0;
    v12 = (uint32_t)sub_1433e5ae0(a1, &local_3c);
    if ((int32_t)v12 < 0) {
        v8 = 5;
        v9 = 2;
    } else {
        v13 = v11 * 50.0f;
        v14 = as_f32(local_3c);
        v8 = !(v14 > v13 * v13) ? 0 : (uint32_t)f32_to_i64_trunc(f32_sqrt(v14) / v13);
        if (v12 > 4) {
            if (v12 > 9) {
                if (v12 < 20) {
                    v9 = 2;
                } else {
                    v9 = 4 - (uint32_t)(v12 < 40);
                }
            } else {
                v9 = 1;
            }
        } else {
            v9 = 0;
        }
    }
    v10 = v8 + v9;
    return *(uint32_u *)(g_1465b2540 + ((uint64_t)(v10 < 4 ? v10 : 4) << 2));
}
