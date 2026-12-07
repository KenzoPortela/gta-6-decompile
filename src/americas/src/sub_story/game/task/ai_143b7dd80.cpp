#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b7dd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

void sub_143b7dd80(struct s_143b7dd80_0 *a1, void *a2)
{
    struct s_143b7dd80_32 *v1;
    uint32_t v2;
    struct s_143b7dd80_33 *v3;
    uint128_t v4, v5, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_143b7dd80_34 *v6;
    struct s_1453110b0_0 *v7;
    float v8;
    int16_t v9;
    uint64_t v11;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[92];

    v1 = (struct s_143b7dd80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143b7dd80_33 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1403fe580(v2) == 0) {
            v4 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_140922090(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320))))), v1, local_f8, 2, 0);
            v5 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_149e41bf8)), v1, local_f8, 2, 0);
            v6 = (struct s_143b7dd80_34 *)v3->f0x11e8_64;
            v7 = (struct s_1453110b0_0 *)v3->f0x13b0_64;
            v8 = as_f32((uint32_t)v5) + as_f32((uint32_t)v4);
            if (((v6 == NULL) | (v7 == NULL)) == 0) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
                if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
                    *(uint128_t *)a2 = 0;
                    *(uint128_t *)local_f8 = 0;
                    v9 = v6->f0x28f8_16;
                    v10 = (uint128_t)as_u32(v8 * 1.75f);
                    local_108 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                    local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_128, local_118);
                    if ((uint8_t)sub_1453110b0(v7, local_118, &local_108, a2, ((uint64_t)(local_f8)), ((uint64_t)(&local_168)), (int32_t)v9, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                        return;
                    }
                }
            }
            v11 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v11 != 0) {
                sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(((void *)(v11))))), local_f8, 1);
                v12 = *(uint128_t *)local_f8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
                    local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_138, &local_168);
                    v13 = (uint128_t)as_u32(v8 * 1.75f);
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12, local_168);
                    return;
                }
            }
            v14 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_148, local_f8);
            v19 = (uint128_t)as_u32(v8 * 1.75f);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v14), *(uint128_u *)local_f8);
            return;
        }
    }
    local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_158, a2);
    return;
}
