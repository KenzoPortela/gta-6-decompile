#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454384f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"

void sub_1454384f0(struct s_1454384f0_0 *a1)
{
    uint64_t v1, v5, v19;
    void *v2, *v10, *v12, *v13;
    uint8_t v3, v4, v9;
    struct s_1454384f0_32 *v6;
    uint128_t v7, v14, v15, v16, v17;
    uint32_t v8, v11, v18, v21, v22;
    struct s_1454384f0_33 *v20;
    float v23, v24, v25, v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x8_64;
    a1->f0x5ca4_32 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1409afed0(v2) == 0) {
        v3 = 1;
        v4 = 0;
    } else {
        local_98 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_98, &local_a8);
        v5 = sub_1409afec0(*(uint32_u *)(v2 + 156));
        v6 = *(ptr_u *)&g_1499ab248;
        if (v6->f0xc_32 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v7 = local_a8;
            v8 = 0;
            v9 = 0;
            v4 = 0;
            do {
                v10 = (void *)v6->f0x0_64;
                v11 = v8 & 0x1ffff;
                if (((v10 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b4;
                v12 = (void *)(*(uint64_u *)(v10 + v11 * v6->f0x8_32 + 8) & 0xfffffffffffffff0);
                if (v12 == NULL || v12 == v2) goto continue_b4;
                v13 = v12 + 156;
                if ((uint8_t)sub_1409afec0(*(uint32_u *)v13) == 0) goto continue_b4;
                if ((uint8_t)sub_144e70f80(*(uint32_u *)v13) != 0) goto continue_b4;
                local_c8 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_c8, &local_b8);
                v14 = v_fsub32x4(local_b8, v7);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v9 = v9 | (900.0f >= as_f32((uint32_t)v17));
                if ((uint8_t)sub_1409b0550(v2, v12, __noarg, __noarg) != 0) {
                    v4 = 1;
                } else {
                    if ((uint8_t)sub_1409b12c0(v2, v12, v17) == 0) goto continue_b4;
                    if ((uint8_t)v5 == 0) {
                        if ((uint8_t)sub_142367e40(v2, v17) == 0) goto continue_b4;
                    }
                }
                v18 = a1->f0x5ca4_32;
                a1->f0x5ca4_32 = v18 + 1;
                v19 = (uint64_t)a1 + ((uint64_t)v18 << 2) + 0x5ca8;
                *(uint32_u *)v19 = 0x1ffff;
                v20 = *(ptr_u *)&g_14abb6918;
                v21 = (uint32_t)(((uint64_t)v12 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            continue_b4:
                v22 = v8 + 1;
                v8 = v22;
            } while (v8 < v6->f0xc_32);
            v3 = v9 ^ 1;
        }
    }
    v23 = *(float_u *)&g_14abbef4c;
    v24 = a1->f0x5d28_f32;
    if (a1->f0x5ca4_32 != 0) {
        v25 = f32_fma(v23, 0.2f, v24);
        a1->f0x5d28_f32 = v25;
        if ((((v25 >= 1.0f) | v4) & 1) != 0) {
            a1->f0x5d28_32 = 0x3f800000;
            a1->f0x10_8 = a1->f0x10_8 | 1;
        }
    } else {
        v26 = f32_fma(v23, -0.4f, v24);
        a1->f0x5d28_f32 = v26;
        if ((((0.0f >= v26) | v3) & 1) != 0) {
            a1->f0x5d28_32 = 0;
            a1->f0x10_8 = a1->f0x10_8 & 0xfe;
        }
    }
    return;
}
