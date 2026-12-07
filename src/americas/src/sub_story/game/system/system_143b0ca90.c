#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/peds/peds_141a81cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141a82430.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_143b0ca90(struct s_143b0ca90_0 *a1, void *a2)
{
    uint64_t v1, v3, v35;
    uint128_t v2, v5, v6, v7, v8, v10, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28,
        v33, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v63;
    struct s_143b0ca90_32 *v4;
    struct s_143b0ca90_33 *v9;
    uint8_t v11, v41;
    struct s_143b0ca90_34 *v12;
    struct s_143b0ca90_35 *v13;
    float v20, v25, v29, v30, v31, v62;
    void *v32, *v39, *v40;
    int32_t v34, v37, v38, v42, v61;
    struct s_143b0ca90_36 *v36;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64;
    v2 = *(uint128_t *)a2;
    v3 = v1 & 0xfffffffffffffff0;
    v4 = (struct s_143b0ca90_32 *)sub_14536abf0(*(uint32_u *)(v3 + 156));
    local_e8 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v5 = v_fsub32x4(v2, local_d8);
    v6 = v_fmul32x4(v5, *(uint128_u *)(v3 + 64));
    v7 = v_fmul32x4(v5, *(uint128_u *)(v3 + 80));
    v8 = v_fmul32x4(v5, *(uint128_u *)(v3 + 96));
    v9 = (struct s_143b0ca90_33 *)sub_1407b2900(v4->f0x2c_32);
    if (v9 == NULL) {
        v10 = 0x3f800000;
    } else {
        v11 = v9->f0x30_8;
        if (v11 != 3) {
            if (__builtin_expect(!!(v11 != 2), 0)) {
                v10 = 0x3f800000;
                goto L_b5;
            }
            v9 = (struct s_143b0ca90_33 *)sub_144eb3750(v9->f0x9c_32);
            if (v9 == NULL) {
                v10 = 0x3f800000;
                goto L_b5;
            }
        }
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v9->f0x9c_32), 25,   &v10);
        v1 = a1->f0x8_64;
    }
L_b5:
    v12 = (struct s_143b0ca90_34 *)sub_141a82430(v1);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_143b0ca90_35 *)v12->f0x10_64;
    v14 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v10) * v13->f0x230_f32;
    v21 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    local_f0 = as_u32(as_f32((uint32_t)v10) * v13->f0x234_f32);
    local_ec = as_u32(as_f32((uint32_t)v10) * v13->f0x238_f32);
    v22 = v_fmul32x4(v21, v21);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = as_f32(rsqrtss((uint32_t)v24));
    v26 = as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(as_f32((uint32_t)v24) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v24) * (v25 * v25), 0.5f), v25, v25)), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = 0.034906585f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29));
    v32 = (void *)sub_140b7d930(v4->f0x16c_32);
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v33 = 0x3f800000;
    } else if ((uint8_t)sub_1450e1330(v32, 107) == 0) {
        v33 = 0x3f800000;
    } else {
        v34 = v4->f0x160_32;
        v35 = (uint64_t)v34 & 0x1ffff;
        if (v35 != 0x1ffff) {
            v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
            if (v36 == NULL) {
                v33 = 0x3f800000;
            } else {
                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                    v33 = 0x3f800000;
                } else {
                    v38 = v36->f0x30_32;
                    if ((v37 & v38) != v38) {
                        v33 = 0x3f800000;
                    } else {
                        v39 = (void *)v36->f0x0_64;
                        if (v39 == NULL) {
                            v33 = 0x3f800000;
                        } else {
                            v40 = v39 + (uint32_t)v35 * v36->f0x8_32;
                            if (*(uint8_t *)(v40 + 48) != 2) {
                                v33 = 0x3f800000;
                            } else {
                                v41 = *(uint8_t *)(v40 + 250);
                                if (__builtin_expect(!!(v41 == 5), 0)) {
                                    v33 = 0x40400000;
                                } else if (v41 != 1) {
                                    v33 = 0x3f800000;
                                } else {
                                    v42 = *(uint32_u *)(v40 + 156);
                                    if ((uint8_t)sub_140c9b490(v42) != 0) {
                                        v33 = 0x3f800000;
                                    } else if ((uint8_t)sub_1438279c0(v42) != 0) {
                                        v33 = 0x3f800000;
                                    } else {
                                        v33 = 0x40400000;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v33 = 0x3f800000;
        }
    }
    v43 = sub_143b0d830(v26, v31, v20);
    v44 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x40_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < as_f32((uint32_t)v44)), 0, 32), v44, insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v43))), 0, 32));
    v45 = v_fmul32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v21, 0x3f800000);
    v48 = (uint64_t)v21;
    v49 = v_fmul32x4(v_shuffle64x2(v48, v48, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v50 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
    v51 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
    v54 = rsqrtps(v53);
    v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
    v56 = v_fmul32x4(v51, v51);
    v57 = v_fmuladd32x4(v_fmul32x4(v56, v56), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v58 = v_select32x4(v51, v_fmuladd32x4(v_fneg32x4(v57), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v57, v55));
    v59 = v_select32x4(v_shuffle64x2(v50, v50, 1, 3), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v60 = sub_143b0d830(v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59) + 3.1415927f), v59, insert128(v59, as_u32(as_f32((uint32_t)v59) + 6.2831855f), 0, 32)), insert128(v59, as_u32(as_f32((uint32_t)v59) + -6.2831855f), 0, 32)), v31, local_f0);
    v61 = local_ec;
    v62 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < as_f32((uint32_t)v44)), 0, 32), v44, insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v60))), 0, 32)));
    a1->f0x48_f32 = v62;
    v63 = sub_143b0d830(f32_fma(-v62, v13->f0x23c_f32, -*(float_u *)(v3 + 72)), 0.0f, v61);
    a1->f0x44_32 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < as_f32((uint32_t)v44)), 0, 32), v44, insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v63))), 0, 32));
    return;
}

void sub_143b0d010(struct s_143b0d010_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v58, v75;
    void *v2, *v6, *v9, *v11;
    struct s_143b0d010_32 *v3;
    uint128_t v4, v5, v7, v8, v10, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v48, v49, v50, v51, v53,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v79, v80, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v104, v105;
    float v17, v18, v24, v31, v44, v47, v52, v55, v76, v81, v102, v103;
    uint8_t v37;
    struct s_143b0d010_33 *v46;
    struct s_143b0d010_35 *v54;
    struct s_143b0d010_36 *v56;
    uint32_t v57;
    bool v77, v78;
    uint128_t local_238;
    uint8_t local_228[272];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = (struct s_143b0d010_32 *)sub_144dd11e0(*(uint32_u *)v2);
    v4 = *(uint32_u *)(v1 + 68);
    v5 = *(uint32_u *)(v1 + 72);
    v6 = (void *)(v1 + 64);
    v7 = *(uint32_u *)v6;
    v8 = *(uint128_t *)v6;
    v9 = (void *)(v1 + 80);
    v10 = *(uint128_t *)v9;
    v11 = (void *)(v1 + 96);
    v12 = *(uint128_t *)v11;
    v13 = *(uint32_u *)v9;
    v14 = *(uint32_u *)(v1 + 84);
    v15 = *(uint32_u *)(v1 + 88);
    v16 = *(uint32_u *)(v1 + 104);
    v17 = as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v18 = v17 * a1->f0x40_f32;
    *(uint128_t *)&local_228[240] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)&local_228[256] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v19 = *(uint32_u *)v11;
    v20 = *(uint32_u *)(v1 + 100);
    *(uint128_t *)&local_228[208] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    local_238 = v8;
    *(uint128_t *)&local_228[192] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_228[224] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_145058cd0(local_228, &local_238, v18);
    v21 = *(uint128_t *)local_228;
    v22 = *(uint128_t *)&local_228[16];
    v23 = *(uint128_t *)&local_228[32];
    *(uint128_t *)&local_228[80] = v21;
    v24 = v17 * a1->f0x44_f32;
    local_238 = v10;
    *(uint128_t *)&local_228[128] = v22;
    *(uint128_t *)&local_228[144] = v23;
    v25 = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v21)));
    sub_145058cd0(local_228, &local_238, v24);
    v26 = *(uint128_t *)local_228;
    v27 = *(uint128_t *)&local_228[16];
    v28 = (uint32_t)v25;
    v29 = *(uint128_t *)&local_228[32];
    *(uint128_t *)&local_228[64] = v26;
    *(uint128_t *)&local_228[112] = v27;
    *(uint128_t *)&local_228[176] = v29;
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v31 = v17 * a1->f0x48_f32;
    local_238 = v12;
    sub_145058cd0(local_228, &local_238, v31);
    v32 = *(uint128_t *)local_228;
    v33 = *(uint128_t *)&local_228[16];
    v34 = (uint32_t)v30;
    v35 = *(uint128_t *)&local_228[32];
    v36 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v37 = a1->f0x70_8 & 2;
    *(uint128_t *)&local_228[48] = v32;
    *(uint128_t *)&local_228[96] = v33;
    *(uint128_t *)&local_228[160] = v35;
    v38 = v_fmuladd32x4(v35, v36, v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    if (v37 == 0) {
        v39 = v38;
    } else {
        v39 = *(uint128_t *)((void *)a1 + 32);
    }
    v40 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v39);
    v41 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v39);
    v42 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v43 = v_fadd32x4(v40, v42);
    v44 = a1->f0x60_f32;
    v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 != -1.0f), (uint128_t)as_u32(v44), u128(0x40e0000040e00000, 0x40e0000040e00000));
    v46 = (struct s_143b0d010_33 *)sub_141a82430(a1->f0x8_64);
    v47 = a1->f0x54_f32;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 1e-6f)) {
        if (v46 == NULL) {
            v47 = 0.0f;
        } else {
            v47 = *(float_u *)(v46->f0x10_64 + 120);
        }
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v48);
    v49 = (uint32_t)v48;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = rcpps(v50);
    sub_144e40a00(v3, local_228);
    v52 = v47 * as_f32((uint32_t)a3);
    v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v40), v43, 0, 4, 1, 5), v_shuffle32x4(v39, v43, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)), *(uint128_u *)local_228);
    *(uint128_t *)local_228 = v53;
    v54 = (struct s_143b0d010_35 *)sub_14536abf0(*(uint32_u *)v2);
    if (v54 == NULL) {
        v55 = as_f32((uint32_t)v45);
    } else {
        v56 = (struct s_143b0d010_36 *)sub_14041e240(v54->f0x2c_32);
        if (v56 == NULL) {
            v55 = as_f32((uint32_t)v45);
        } else {
            v57 = v56->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v57) == 0) {
                v55 = as_f32((uint32_t)v45);
            } else {
                v58 = sub_144ef6280(v57);
                if (v58 == 0) {
                    v55 = as_f32((uint32_t)v45);
                } else if ((*(uint8_t *)(v58 + 90) & 0x10) != 0 || (*(uint8_t *)(v58 + 230) & 0x10) != 0) {
                    v55 = 250.0f;
                } else {
                    v55 = as_f32((uint32_t)v45);
                }
            }
        }
    }
    local_118 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_118, &local_e8);
    v59 = v_fsub32x4(*(uint128_t *)a2, local_e8);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = (uint128_t)as_u32(v55 * v52);
    v65 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v59), v53);
    v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v68);
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v74 = (uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v68));
    *(uint128_t *)local_228 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v66), v_shuffle32x4(v74, v74, 0, 0, 0, 0));
    local_f8 = *(uint128_t *)local_228;
    sub_1401e3b80(v3, &local_f8);
    v75 = a1->f0x40_64;
    v76 = a1->f0x48_f32;
    v77 = f32_unordered(as_f32((uint32_t)v75), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v75), 0.0f) && !v77), 1)) {
        v78 = f32_unordered(as_f32((uint32_t)(v75 >> 32)), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)(v75 >> 32)), 0.0f) && !v78 && v76 == 0.0f) {
            return;
        }
    }
    v80 = *(uint128_t *)&local_228[128];
    v79 = *(uint128_t *)&local_228[80];
    v81 = v76 * v17;
    v82 = *(uint128_t *)&local_228[144];
    v83 = v_fmuladd32x4(v82, *(uint128_t *)&local_228[256], v_fmuladd32x4(v80, *(uint128_t *)&local_228[240], v_fmul32x4(v79, *(uint128_u *)&local_228[208])));
    v84 = *(uint128_t *)&local_228[64];
    v85 = v_fmuladd32x4(v82, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v80, *(uint128_t *)&local_228[224], v_fmul32x4(v79, *(uint128_u *)&local_228[192])));
    v86 = (uint32_t)v83;
    v87 = (uint32_t)v85;
    v88 = *(uint128_t *)&local_228[112];
    v89 = *(uint128_t *)&local_228[176];
    v90 = v_fmuladd32x4(v89, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
    v91 = *(uint128_t *)&local_228[48];
    v92 = v_fmuladd32x4(v89, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
    v93 = (uint32_t)v90;
    v94 = (uint32_t)v92;
    v95 = *(uint128_t *)&local_228[96];
    v96 = *(uint128_t *)&local_228[160];
    v97 = v_fmul32x4((uint128_t)v75, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0));
    v98 = v_shuffle32x4(v_shuffle32x4(v97, (uint128_t)as_u32(v81), 0, 1, 4, 3), v97, 0, 1, 2, 4);
    v99 = *(uint128_t *)local_228;
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
    v103 = as_f32(rsqrtss(as_u32(v102)));
    v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v102), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102), 0, 32);
    if (1.0f > as_f32((uint32_t)v104)) {
        v98 = v_shuffle32x4(v98, insert128(v104, as_u32(as_f32((uint32_t)v104) * v81), 0, 32), 0, 1, 4, 3);
    }
    v105 = (uint32_t)v98;
    local_108 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v38, v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0)))))));
    sub_1416ff9f0(v3, &local_108);
    return;
}

void *sub_143b0d7c0(struct class_1465a8b10 *a1, struct s_143b0d7c0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_14518cf10(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
        return sub_14518cf10(a2->f0x9c_32);
    }
    return v1;
}

uint128_t sub_143b0d830(uint128_t a1, float a2, float a3)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000);
    return insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) * as_f32((uint32_t)a1) <= a2), 0, 32) & insert128(v1, as_u32(f32_fma(-a2, as_f32((uint32_t)v1), as_f32((uint32_t)a1)) * a3), 0, 32);
}
