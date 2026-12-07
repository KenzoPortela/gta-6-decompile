#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_14157c310.h"
#include "americas/src/sub_story/game/frontend/frontend_14157c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

void sub_14157bf70(struct class_146663950 *a1)
{
    struct s_14157bf70_33 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7, v8, v17, v18, v26;
    struct s_14157bf70_34 *v5;
    struct s_1403e5eb0_0 *v9;
    void *v10, *v11;
    uint128_t v12, v13, v14, v15, v20, v21, v22, v23, v24;
    float v16, v25;
    int32_t v19;
    struct s_14157bf70_35 *v27;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14157bf70_33 *)a1->f0x10_64;
    if (*(uint32_u *)(a1->f0x6d8_64 + 176) - 1 < 2) {
        if ((a1->f0x4c3_8 & 4) == 0) {
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint32_u *)local_a8 = 0xffffffff;
            sub_14157c3d0(a1, local_a8, local_b8);
            if (*(uint32_u *)local_a8 == -1 || (*(uint32_u *)local_b8 == -1 && (a1->f0x1ba_8 & 0x20) == 0 && (a1->f0x1cb_8 & 0x40) == 0)) {
                v2 = 57;
                sub_140ecd880(a1, v2);
                return;
            }
        }
    }
    if ((a1->f0x1b8_8 & 8) != 0) {
        v3 = 5;
    } else {
        if ((uint8_t)sub_14157c310(a1) == 0) {
            v4 = a1->f0x140_32;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            v6 = v4 & 0x1ffff;
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            local_78 = *(uint128_t *)(((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0) + 112);
            sub_144dc3790(&local_78, local_b8);
            v9 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v9 == NULL) {
                v2 = 57;
                sub_140ecd880(a1, v2);
                return;
            }
            if ((uint8_t)sub_1451565c0(a1->f0x548_32, a1->f0x560_32) == 0) {
                v2 = 57;
                sub_140ecd880(a1, v2);
                return;
            }
            v10 = (void *)a1 + 1288;
            if ((uint8_t)sub_1403e5eb0(v9, v10) != 0) {
                v2 = 57;
                sub_140ecd880(a1, v2);
                return;
            }
            if ((uint8_t)sub_1407fb410(v9, v10) == 0) {
                v11 = (void *)v1 + 112;
                local_88 = *(uint128_t *)v11;
                sub_144dc3790(&local_88, local_a8);
                v12 = *(uint128_t *)local_b8;
                v13 = v_fsub32x4(*(uint128_t *)local_a8, v12);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)sub_1411d1260(a1));
                if (!(v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                    if (a1->f0x368_8 == 1) {
                        if (a1->f0x369_8 != 0) {
                            v17 = *(uint32_u *)&g_14abbef40;
                            a1->f0x360_32 = v17;
                            a1->f0x369_8 = 0;
                            v18 = v17;
                            v19 = v17;
                        } else {
                            v18 = a1->f0x360_32;
                            v19 = *(uint32_u *)&g_14abbef40;
                        }
                        if ((int32_t)(v18 + a1->f0x364_32) <= v19) {
                            local_98 = *(uint128_t *)v11;
                            sub_144dc3790(&local_98, &local_58);
                            v20 = v_fsub32x4(v12, local_58);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            v24 = rsqrtps(v23);
                            *(uint128_t *)local_b8 = v_fsub32x4(v12, v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20));
                            local_68 = *(uint128_t *)local_b8;
                            sub_1405bd470(v9, &local_68, 0, v10);
                            v25 = *(float_u *)&g_14a951758 * 1000.0f;
                            a1->f0x360_32 = *(uint32_u *)&g_14abbef40;
                            a1->f0x364_32 = f32_to_i32_trunc(v25);
                            a1->f0x368_8 = 1;
                        }
                    }
                    v26 = v1->f0x9c_32;
                    if ((uint8_t)sub_145226d60(v26) == 0) {
                        return;
                    }
                    v27 = (struct s_14157bf70_35 *)sub_144fa1860(v26);
                    if (v27 == NULL) {
                        return;
                    }
                    v27->f0xe61_8 = v27->f0xe61_8 | 4;
                    return;
                }
            }
            sub_141801ff0(a1, 35, 0);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v2 = 5;
            sub_140ecd880(a1, v2);
            return;
        }
        v3 = 9;
    }
    sub_140ecd880(a1, v3); return;
}
