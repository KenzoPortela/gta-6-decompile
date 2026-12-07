#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440f0980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"

void sub_1440f0980(struct s_1440f0980_0 *a1)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v47;
    uint32_t v4, v7, v8, v38, v41, v42, v45, v46;
    uint64_t v5, v39, v43;
    struct s_1440f0980_32 *v6;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36;
    struct s_1440f0980_33 *v11, *v12;
    struct s_1440f0980_34 *v13;
    struct s_1440f0980_35 *v37;
    struct s_1440f0980_36 *v40;
    struct s_1440f0980_37 *v44;
    uint32_t local_130;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;

    local_120 = (uint64_t)a1;
    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    sub_145454950(v1, local_e0);
    v2 = *(ptr_u *)&local_e0[8];
    v3 = *(ptr_u *)&local_e0[16];
    if (v2 == v3) {
        return;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1440f0a86;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_1440f0a86;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1440f0a86;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_1440f0a86;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_1440f0a86;
        *(ptr_u *)local_e0 = v2;
        v10 = local_f8;
        v11 = v9 + (uint32_t)v5 * v6->f0x8_32;
        do {
            v12 = v11->f0x30_8 != 3 ? NULL : v11;
            v13 = (struct s_1440f0980_34 *)sub_144e23bb0(v12->f0x9c_32);
            if (v13 != NULL) {
                if ((uint8_t)sub_14088dc30(v13->f0x10_32, v13->f0x210_32, 1) != 0) {
                    local_118 = *(uint128_t *)((void *)v12 + 112);
                    sub_144dc3790(&local_118, &local_108);
                    v14 = local_108;
                    v15 = v_fsub32x4(v14, v10);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v18) > 6.25f)) {
                        v19 = v_fsub32x4(v10, v14);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = *(uint128_t *)((void *)v12 + 80);
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = rsqrtps(v26);
                        v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(rsqrtps(v22), v19), v23), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
                            v30 = *(uint128_t *)((void *)a1 + 80);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = rsqrtps(v33);
                            v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(rsqrtps(v18), v15), v30), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) {
                                sub_144f92f10(&local_130, v12);
                                if ((uint8_t)sub_144f93220(&local_130) != 0) {
                                    v37 = (struct s_1440f0980_35 *)sub_145042180(&local_130);
                                    if (v37 != NULL) {
                                        if (sub_144f92f40(v37->f0xc_32, v37->f0x10_64, v37->f0x1c_32) != (uint64_t)v12) {
                                            sub_1450422a0(&local_130);
                                            goto L_b20;
                                        }
                                    }
                                }
                                sub_1450422a0(&local_130);
                                local_130 = 45;
                                sub_145cc6b50(v12, &local_120, &local_130);
                            }
                        }
                    }
                }
            }
        L_b20:
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v3) {
                    return;
                }
                v38 = *(uint32_u *)v2;
                v39 = (uint64_t)v38 & 0x1ffff;
                if (v39 != 0x1ffff) {
                    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                    if (v40 != NULL) {
                        v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                        if (((v41 >> 17) & 0x3ff) == v38 >> 22) {
                            v42 = v40->f0x30_32;
                            if ((v41 & v42) != v42) {
                                v43 = 0;
                                goto continue_b28;
                            }
                            v43 = v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v43 = 0;
            continue_b28:
                if (v43 == 0) {
                    v2 = v2 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v39 == 0x1ffff) {
                return;
            }
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
            if (v44 == NULL) {
                return;
            }
            v45 = *(uint32_u *)(v44->f0x28_64 + (v39 << 2));
            if (((v45 >> 17) & 0x3ff) != v38 >> 22) {
                return;
            }
            v46 = v44->f0x30_32;
            if ((v45 & v46) != v46) {
                return;
            }
            v47 = (void *)v44->f0x0_64;
            v11 = v47 + v44->f0x8_32 * (uint32_t)v39;
        } while (v47 != NULL);
        break;
    continue_1440f0a86:
        v2 = v2 + 4;
    } while (v2 != v3);
    return;
}
