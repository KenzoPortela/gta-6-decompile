#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142811850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efed0.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/peds/peds_1427fb240.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_142811850(struct s_142811850_0 *a1, struct s_1416e7390_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v32, v37, v38, v42, v45, v46;
    uint64_t v2, v30, v33, v34, v36, v43, v55, v59;
    struct s_142811850_32 *v3;
    void *v6, *v28, *v47, *v48;
    float v7, v9, v10, v11, v25, v29, v39, v49, v51;
    uint128_t v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v31, v40,
        v50, v52;
    struct s_142811850_33 *v35;
    bool v41, v53;
    struct s_142811850_34 *v44;
    uint8_t v54, v56, v57, v58;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_144ef4040(v6 + (uint32_t)v2 * v3->f0x8_32) != 0) {
                            a1->f0x28_32 = 0x1ffff;
                            a1->f0x50_32 = 0;
                            return;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x59_8 & 1) != 0) {
        v7 = 2.5f;
    } else {
        v7 = -2.5f;
    }
    if (a1->f0x58_8 != 0) {
        v7 = -2.5f;
    }
    if (a3 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            v8 = 0;
        }
    }
    v9 = a1->f0x50_f32;
    v10 = *(float_u *)&g_14a943774;
    if (v9 != 0.0f) {
        v11 = v10 * 5.0f;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0 || a1->f0x30_64 != 0) {
            v12 = *(uint128_t *)((void *)a1 + 64);
        } else {
            sub_144f2b0e0(&local_78);
            sub_1451fccf0(&local_88);
            v13 = local_78;
            v12 = *(uint128_t *)((void *)a1 + 64);
            v14 = v_fsub32x4(v12, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v8 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_88, v13);
        }
        v20 = v_fsub32x4(v12, v8);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23));
        if (!(v11 > v25)) {
            v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v27 = rcpps(v26);
            v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fmul32x4(v20, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), v12);
        }
    }
    v28 = (void *)a1 + 64;
    *(uint128_t *)v28 = v8;
    v29 = v10 * v7;
    v30 = a1->f0x30_64;
    if (v30 == 0) {
        v31 = 0x40000000;
    } else {
        v32 = a1->f0x28_32;
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 == 0x1ffff) {
            v34 = 0;
            v31 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v30 == v34) << 2));
        } else {
            v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
            if (v35 == NULL) {
                v36 = 0;
            } else {
                v37 = v35->f0x30_32;
                v38 = *(uint32_u *)(v35->f0x28_64 + (v33 << 2));
                v36 = (((v32 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v35->f0x8_32 * (uint32_t)v33 + v35->f0x0_64 : 0;
            }
            v31 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v30 == v36) << 2));
        }
    }
    v39 = v29 + a1->f0x50_f32;
    v40 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), v39)), 0, 32);
    v41 = f32_unordered(as_f32((uint32_t)v40), 0.0f);
    a1->f0x50_32 = v40;
    if (f32_lessgreater(as_f32((uint32_t)v40), 0.0f) || v41) {
        v42 = a1->f0x28_32;
        v43 = (uint64_t)v42 & 0x1ffff;
        if (v43 != 0x1ffff) {
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
            if (v44 != NULL) {
                v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                if (((v45 >> 17) & 0x3ff) == v42 >> 22 && (v46 = v44->f0x30_32, (v45 & v46) == v46)) {
                    v47 = (void *)v44->f0x0_64;
                    if (v47 != NULL) {
                        v48 = v47 + (uint32_t)v43 * v44->f0x8_32;
                        v49 = as_f32((uint32_t)(~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v40))), 0, 32)));
                        ((uint128_t (*)(FD_ANYARGS))sub_1427fb420)(a1, a2, v48,   &v50);
                        v51 = as_f32((uint32_t)v50) * v49;
                        v52 = insert128(v50, as_u32(v51), 0, 32);
                        v53 = f32_unordered(v51, 0.0f);
                        if (f32_lessgreater(v51, 0.0f) || v53) {
                            if (*(uint8_t *)(v48 + 48) != 3) {
                                v54 = a1->f0x1e_8;
                                v55 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x1c_8;
                                v56 = a1->f0x1d_8;
                                local_a8 = *(uint128_t *)v28;
                                sub_1432ac130(v48, &local_a8, v52, v55, v56, v54);
                            } else {
                                v57 = a1->f0x12_8;
                                v58 = a1->f0x11_8;
                                v59 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x10_8;
                                local_98 = *(uint128_t *)v28;
                                sub_1432ab340(a2, v48, &local_98, v59, v58, v57, v51);
                            }
                        } else {
                            a1->f0x28_32 = 0x1ffff;
                            a1->f0x50_32 = 0;
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x28_32 = 0x1ffff;
    }
    a1->f0x58_16 = 0;
    a1->f0x54_32 = 0xbf800000;
    return;
}
