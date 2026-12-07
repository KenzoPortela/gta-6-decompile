#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"

void sub_14555d6d0(void)
{
    struct s_14555d6d0_32 *v1;
    uint64_t v2, v5;
    void *v3, *v9, *v10, *v19, *v22, *v25, *v34;
    uint32_t v4, v7, v8;
    struct s_14555d6d0_33 *v6;
    struct s_14555d6d0_36 *v11;
    struct s_14555d6d0_37 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v21, v24, v26, v27, v28, v30, v31, v32, v37, v39, v40, v41,
        v42, v43, v44;
    struct s_14093ff30_1 *v20;
    struct s_14093ff30_1 *v23;
    struct s_144da31b0_0 *v29;
    struct s_14555d6d0_34 *v33;
    struct s_14555d6d0_35 *v35;
    struct s_14093ff30_1 *v36;
    struct s_144e40a00_0 *v38;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14555d6d0_32 *)&g_14759e800;
    v2 = 5120;
    v3 = NULL;
    do {
        v4 = v1->f0x18_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                            if (v1->f0x4c_32 != 0) {
                                v11 = (struct s_14555d6d0_36 *)sub_144da31b0(v1);
                                v12 = (struct s_14555d6d0_37 *)sub_144da31b0((void *)v1 + 8);
                                if (((uint64_t)v11 | (uint64_t)v12) != 0) {
                                    v13 = *(uint128_t *)(v10 + 112);
                                    v14 = v1->f0x20_32;
                                    v15 = v1->f0x28_32;
                                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v17 = v1->f0x24_32;
                                    v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v10 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v10 + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v10 + 64), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v13))));
                                    if (v11 != NULL) {
                                        v19 = (void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                        local_b8 = v18;
                                        sub_145020110(v19, &local_b8, 1);
                                        v20 = (struct s_14093ff30_1 *)sub_144e7de50(v10, 0xffffffff);
                                        local_78 = v18;
                                        v21 = sub_14093ff30(&local_78, v20, 0);
                                        sub_1451730b0(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v21);
                                    }
                                    if (v12 != NULL) {
                                        v22 = (void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                        local_c8 = v18;
                                        sub_145020110(v22, &local_c8, 1);
                                        v23 = (struct s_14093ff30_1 *)sub_144e7de50(v10, 0xffffffff);
                                        local_88 = v18;
                                        v24 = sub_14093ff30(&local_88, v23, 0);
                                        sub_1451730b0(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), v24);
                                    }
                                }
                            }
                            v25 = (void *)v1 + 16;
                            if (sub_144da31b0(v25) == 0) goto continue_b10;
                            v26 = *(uint128_t *)(v10 + 112);
                            v27 = v1->f0x30_32;
                            v28 = v1->f0x38_32;
                            v29 = (void *)&g_14759e810 + (uint64_t)v3;
                            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v31 = v1->f0x34_32;
                            v32 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v10 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(v10 + 80), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v10 + 64), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v26))));
                            v33 = (struct s_14555d6d0_34 *)sub_144da31b0(v25);
                            v34 = (void *)(v33->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_d8 = v32;
                            sub_145020110(v34, &local_d8, 1);
                            v35 = (struct s_14555d6d0_35 *)sub_144da31b0(v25);
                            v36 = (struct s_14093ff30_1 *)sub_144e7de50(v10, 0xffffffff);
                            local_98 = v32;
                            v37 = sub_14093ff30(&local_98, v36, 0);
                            sub_1451730b0(v35->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0), v37);
                            v38 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v10 + 156));
                            if (v38 == NULL) goto L_b18;
                            sub_144e40a00(v38, &local_a8);
                            v39 = local_a8;
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            sub_144fe4920(v38, &local_e8);
                            if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) goto continue_b10;
                            v42 = local_e8;
                            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) goto continue_b10;
                            goto L_b18;
                        }
                    }
                }
            }
        }
        v29 = (void *)v1 + 16;
        if (sub_144da31b0(v29) == 0) goto continue_b10;
    L_b18:
        sub_1409519a0(sub_144da31b0(v29), 1, 0x7585d45d);
    continue_b10:
        v1 = (void *)v1 + 80;
        v2 = v2 - 80;
        v3 = v3 + 80;
    } while (v2 != 0);
    return;
}
