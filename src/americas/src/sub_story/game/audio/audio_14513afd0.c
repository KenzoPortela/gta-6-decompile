#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_14513b310.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"

void sub_14513afd0(struct class_1466cd2f0 *a1)
{
    uint32_t v1, v29;
    struct s_14513afd0_32 *v2, *v3;
    struct s_14513afd0_34 *v4;
    struct s_14513afd0_35 *v5;
    uint8_t v6;
    void *v7, *v9;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26;
    struct s_14513afd0_33 *v17, *v19;
    int32_t v27;
    struct s_14513afd0_36 *v28;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x3c_32 = 0x1ffff;
    if (*(int32_u *)&g_14a1e8304 < 1) {
        return;
    }
    v1 = 0;
    v2 = NULL;
    do {
        v3 = (struct s_14513afd0_32 *)sub_14513b310(v1);
        if (v3 == NULL) goto continue_b4;
        if ((uint8_t)sub_14513b330(a1->f0x8_64, v3) == 0) goto continue_b4;
        if (v2 == NULL) {
            v2 = v3;
        } else {
            v4 = (struct s_14513afd0_34 *)sub_144f85630(v2->f0x9c_32);
            v5 = (struct s_14513afd0_35 *)sub_144f85630(v3->f0x9c_32);
            if (v4 != NULL) {
                v6 = (uint8_t)sub_144eb5740(v4->f0x0_16, v4->f0x8_16);
                if (v6 != 0) {
                    if (v5 == NULL) goto continue_b4;
                    if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) != 0) goto L_14513b09e;
                    goto continue_b4;
                }
                if (((v5 == NULL) | v6) != 0) goto L_14513b09e;
            } else if (v5 == NULL) goto L_14513b09e;
            if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) != 0) {
                v2 = v3;
                goto continue_b4;
            }
        L_14513b09e:
            local_118 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_118, &local_168);
            v7 = (void *)v2 + 112;
            local_128 = *(uint128_t *)v7;
            sub_144dc3790(&local_128, &local_98);
            v8 = local_168;
            v9 = (void *)v3 + 112;
            v10 = v_fsub32x4(v8, local_98);
            local_138 = *(uint128_t *)v9;
            sub_144dc3790(&local_138, &local_a8);
            v11 = v_fsub32x4(v8, local_a8);
            VCALL(v2, 142)(v2, &local_b8, 0);
            v12 = v_fmul32x4(v10, local_b8);
            VCALL(v3, 142)(v3, &local_c8, 0);
            v13 = (uint64_t)v11;
            v14 = v_shuffle64x2(v13, v13, 0, 0);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0f)) {
                v15 = local_c8;
                v16 = v_fmul32x4(v14, v_shuffle64x2(v15, v15, 0, 0));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f) {
                    v2 = v3;
                    goto continue_b4;
                }
            }
            v17 = (struct s_14513afd0_33 *)a1->f0x8_64;
            VCALL(v17, 142)(v17, &local_d8, 0);
            v18 = v_fmul32x4(v10, local_d8);
            v19 = (struct s_14513afd0_33 *)a1->f0x8_64;
            VCALL(v19, 142)(v19, &local_e8, 0);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f)) {
                v20 = local_e8;
                v21 = v_fmul32x4(v14, v_shuffle64x2(v20, v20, 0, 0));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f) {
                    v2 = v3;
                    goto continue_b4;
                }
            }
            local_148 = *(uint128_t *)v9;
            sub_144dc3790(&local_148, &local_f8);
            v22 = local_168;
            v23 = v_fsub32x4(v22, local_f8);
            local_158 = *(uint128_t *)v7;
            v24 = v_fmul32x4(v23, v23);
            sub_144dc3790(&local_158, &local_108);
            v25 = v_fsub32x4(v22, local_108);
            v26 = v_fmul32x4(v25, v25);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                v2 = v3;
            }
        }
    continue_b4:
        v27 = v1 + 1;
        v1 = v27;
    } while ((int32_t)v1 < *(int32_u *)&g_14a1e8304);
    if (v2 != NULL) {
        v28 = *(ptr_u *)&g_14abbe8c8;
        v29 = (uint32_t)(((uint64_t)v2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        a1->f0x3c_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    }
    return;
}
