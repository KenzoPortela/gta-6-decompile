#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/peds/peds_1452984a0.h"
#include "americas/src/sub_story/game/peds/peds_145298520.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"

void sub_140283410(struct s_140283410_0 *a1, void *a2)
{
    uint64_t v1, v6, v13, v15, v16, v20, v26;
    uint8_t v2, v23;
    float v3, v4, v7, v8, v9, v12;
    uint128_t v5, v10;
    uint32_t v11, v14, v21;
    uint16_t v17;
    void *v18, *v24, *v25;
    int32_t v19;
    struct s_140283410_32 *v22;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b0[600];

    v1 = sub_1452984a0(a1, 0.9f);
    if ((uint32_t)v1 == 0) {
        v2 = 0;
    } else {
        if (a1->f0x113_8 == 1) {
            if (a1->f0x111_8 != 1) {
                v3 = a1->f0x100_f32;
                if (1000000.0f > v3) {
                    v4 = *(float_u *)&g_14a951c9c * 4.0f;
                    v5 = *(uint128_t *)((void *)a1 + 112);
                    local_2d8 = *(uint128_t *)((void *)a1 + 160);
                    local_2c8 = v5;
                    v6 = sub_141ff95f0(&local_2c8, &local_2d8);
                    if (!(v4 > v3)) {
                        v7 = (v3 - v4) / (1000000.0f - v4);
                        v8 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32)));
                        if ((uint8_t)v6 != 0) {
                            v9 = 4.0f;
                        } else {
                            v9 = 9.0f;
                        }
                        if ((uint32_t)f32_to_i64_trunc(f32_fma(v8, v9, 1.0f)) == 0) {
                            v2 = 0;
                            goto L_b18;
                        }
                    } else if ((uint8_t)v6 != 0) {
                        v2 = 0;
                        goto L_b18;
                    }
                }
            } else {
                v10 = *(uint128_t *)((void *)a1 + 112);
                local_2f8 = *(uint128_t *)((void *)a1 + 160);
                local_2e8 = v10;
                if ((uint8_t)sub_141ff95f0(&local_2e8, &local_2f8) != 0) {
                    v2 = 0;
                    goto L_b18;
                }
                if ((uint8_t)sub_1430f52a0((uint16_t)a1->f0xb8_32, 30) == 0) {
                    v2 = 0;
                    goto L_b18;
                }
            }
        }
        sub_140470e60(a1, local_2b0);
        if ((int32_t)v1 < 1) {
            sub_145122010(a1, (uint32_t)v1, local_2b0, a2);
        } else {
            sub_145298530(a1, (uint32_t)v1, local_2b0, a2);
        }
        v2 = 1;
    }
L_b18:
    v11 = *(uint32_u *)&g_14abbef40;
    if (v11 <= a1->f0xc8_32) {
        a1->f0x113_8 = 1;
        return;
    }
    if (a1->f0x111_8 != 0) {
        a1->f0x113_8 = 1;
        return;
    }
    v12 = (float)(int64_t)(uint64_t)v11;
    v13 = sub_1403639b0();
    a1->f0xc8_32 = f32_to_i64_trunc((float)(int32_t)v13 * 60.0f / a1->f0xe0_f32 + v12);
    v14 = (uint32_t)sub_145298520(a1);
    if (v14 < 2) {
        a1->f0x113_8 = 1;
        return;
    }
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = a1->f0x8_16;
    if (v17 == 0) {
        a1->f0x113_8 = 1;
        return;
    }
    v18 = (void *)a1->f0x0_64;
    v19 = f32_to_i32_trunc((float)(int32_t)v14 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff));
    v20 = 0;
    v21 = 0;
    do {
        v22 = *(ptr_u *)(v18 + (v20 << 3));
        v23 = v22->f0x5c_8;
        if (v23 == 0) goto continue_b29;
        v24 = (void *)v22->f0x8_64;
        v25 = v24 + 24;
        v26 = 0;
        do {
            if (*(uint8_t *)v25 != 2) goto continue_b28;
            if (v21 == (uint32_t)v19) {
                sub_141ff98b0(v24, v26, 0, 0);
                if (v2 == 0) {
                    sub_140470e60(a1, local_2b0);
                }
                sub_145298530(a1, 1, local_2b0, a2);
                a1->f0x113_8 = 1;
                return;
            }
            v21 = v21 + 1;
        continue_b28:
            v26 = v26 + 1;
            v25 = v25 + 28;
        } while (v23 != v26);
    continue_b29:
        v20 = v20 + 1;
    } while (v20 != v17);
    a1->f0x113_8 = 1;
    return;
}
