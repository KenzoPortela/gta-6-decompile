#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/physics/physics_142f56730.h"
#include "americas/src/sub_story/game/physics/physics_142f56770.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1459fccc0.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"

int32_t sub_1459fc9e0(struct class_14666e300 *a1)
{
    struct s_1459fc9e0_32 *v1, *v10;
    struct s_1459fc9e0_33 *v2;
    struct s_1459fc9e0_34 *v3;
    struct s_1459fc9e0_35 *v4, *v5;
    uint64_t v6, v8, v9, v11, v15;
    uint32_t v7;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1459fc9e0_32 *)a1->f0x10_64;
    v2 = (struct s_1459fc9e0_33 *)sub_141cc1a20(a1);
    v3 = (struct s_1459fc9e0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1459fc9e0_35 *)v3->f0x898_64;
    }
    if (v2 != NULL && v4 == NULL) {
        v4 = (struct s_1459fc9e0_35 *)sub_142f56730(v2->f0x88_32);
    }
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (uint8_t)sub_144dd0a60(v4->f0x9c_32) == 0 ? v4 : NULL;
    }
    if (v2 != NULL) {
        v6 = sub_1459fcf60(v2->f0x88_32, v1);
        v7 = v2->f0x88_32;
        v8 = sub_144fcdfb0(v7);
        if (v8 != 0) {
            if (v5 == NULL) {
                if (v6 != 0) {
                    v9 = 1;
                    sub_14546c910(a1, v9);
                    return 0;
                }
                sub_141af30b0(v2);
                v10 = (struct s_1459fc9e0_32 *)a1->f0x10_64;
                v11 = (uint64_t)local_c8;
            } else {
                local_98 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_98, &local_78);
                v12 = local_78;
                v13 = *(uint128_t *)(v8 + 0x2ad0);
                local_a8 = *(uint128_t *)((void *)v5 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v14 = local_88;
                v15 = sub_142f56770(v7);
                if (v6 != 0 && (int32_t)v15 >= 1) {
                    v16 = v_fsub32x4(v13, v12);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rsqrtps(v19);
                    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
                    v22 = v_fsub32x4(v14, v12);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = rsqrtps(v25);
                    if (((uint8_t)(v_fcmp_uge32x4(v21, 0x41c80000) & v_fcmp_ugt32x4(v_fdiv32x4(v21, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25)), 0x3fc00000)) & 1) == 0) {
                        v9 = 1;
                        sub_14546c910(a1, v9);
                        return 0;
                    }
                }
                if ((uint64_t)v5 != sub_144dd7510(v1->f0x9c_32)) {
                    v9 = 10;
                    sub_14546c910(a1, v9);
                    return 0;
                }
                v10 = (struct s_1459fc9e0_32 *)a1->f0x10_64;
                v11 = (uint64_t)local_b8;
            }
        } else {
            sub_141af30b0(v2);
            v10 = (struct s_1459fc9e0_32 *)a1->f0x10_64;
            v11 = (uint64_t)local_d8;
        }
    } else {
        v10 = (struct s_1459fc9e0_32 *)a1->f0x10_64;
        v11 = (uint64_t)local_d8;
    }
    *(uint128_t *)v11 = *(uint128_t *)((void *)v10 + 112);
    sub_1459fcc70(v11);
    return 1;
}

void sub_1459fcc70(void *a1)
{
    float v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(float_u *)&g_149e4406c;
    v2 = (uint128_t)as_u32(v1 * v1);
    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, local_28);
    sub_1459fccc0(91, local_28, v2);
    return;
}
