#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce550.h"
#include "americas/src/sub_story/game/scene/scene_1454837f0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/animation/animation_145536ee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140014650(struct s_140014650_0 *a1, float a2, struct s_140014650_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v28;
    float v2, v3, v4, v7, v8, v10, v14, v15, v20, v34, v35, v36, v38, v39, v40, v41, v56;
    uint64_t v5, v13, v16, v17, v18, v19, v25, v27, v46;
    struct s_140014650_32 *v6, *v42;
    uint8_t v9, v50, v53, v54;
    struct s_140014650_33 *v11, *v43;
    uint32_t v12, v55, v57;
    struct s_140014650_34 *v21;
    int32_t v22, v23, v26, v30, v32, v33;
    struct s_140014650_35 *v24, *v29;
    bool v31;
    uint128_t v37, v44, v45, v47, v48, v49, v51, v52;
    uint8_t local_20f4[20];
    uint64_t local_20e0;
    uint8_t local_20d8[8228];

    __chkstk();
    v1 = (void *)a5;
    a1->f0x44_32 = 0;
    *(uint32_u *)v1 = 0;
    *(uint8_t *)a4 = 0;
    v2 = a1->f0x48_f32;
    v3 = f32_fma(a1->f0x58_f32, a2, v2);
    *(float_u *)local_20f4 = v3;
    a1->f0x4c_f32 = v2;
    a1->f0x48_32 = 0;
    v4 = a1->f0x38_f32;
    if (a1->f0x0_64 == 0) {
        a1->f0x38_f32 = v4 + v3;
        v5 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_145536ee0)(a1->f0x28_64, a1->f0x30_32, local_20f4, v4,   &v6);
        v7 = *(float_u *)local_20f4;
        v8 = v7 + a1->f0x38_f32;
        a1->f0x38_f32 = v8;
        if (a1->f0x5c_8 != 1) {
            v6 = (struct s_140014650_32 *)a1->f0x0_64;
            if (v6 == NULL) {
                v9 = 0;
            } else {
                v9 = v6->f0x3c_8 & 1;
            }
        } else {
            v9 = a1->f0x5d_8;
        }
        v10 = a1->f0x30_f32;
        if (v8 != v4) {
            v6 = (struct s_140014650_32 *)(a3->f0x30_64 | a3->f0x20_64);
            if (v6 != NULL) {
                v11 = *(ptr_u *)(a1->f0x0_64 + 64);
                v12 = *(uint32_u *)&g_1498fb090;
                if (v12 != 0xe433d77d) {
                    v13 = (uint64_t)v11->f0x1c_32 & 0x7fffffff;
                    if (v13 == 0) {
                        v6 = (struct s_140014650_32 *)(uint64_t)v12;
                        v14 = v10;
                        v15 = 0.0f;
                        goto L_b11;
                    }
                    v16 = v11->f0x20_64;
                    v17 = v16 == 1 ? 0 : v16 + (uint64_t)v11 + 32;
                    v18 = (v13 << 4) + (v13 << 6);
                    v19 = 0;
                    while (*(uint32_u *)(v17 + v19 + 64) != v12) {
                        v19 = v19 + 80;
                        if (v18 == v19) {
                            v6 = (struct s_140014650_32 *)(uint64_t)v12;
                            v14 = v10;
                            v15 = 0.0f;
                            goto L_b11;
                        }
                    }
                } else if (v11->f0x28_8 != 1) {
                    v6 = (struct s_140014650_32 *)(uint64_t)v12;
                    v14 = v10;
                    v15 = 0.0f;
                    goto L_b11;
                }
                v20 = v8 / v10;
                *(ptr_u *)local_20d8 = v11;
                *(uint64_u *)&local_20d8[8] = 0xffffffff;
                *(uint64_u *)&local_20d8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_20d8[24] = 0;
                *(float_u *)&local_20d8[32] = v20;
                *(float_u *)&local_20d8[36] = v20 + 1e-6f;
                *(uint32_u *)&local_20d8[40] = v12;
                sub_144dd6e40(local_20d8);
                v21 = *(ptr_u *)local_20d8;
                v22 = v21->f0x1c_32 & 0x7fffffff;
                v23 = *(uint32_u *)&local_20d8[8];
                if (((v23 >= v22) | (v23 < *(int32_u *)&local_20d8[16])) != 0) {
                    v14 = v10;
                    v15 = 0.0f;
                    v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v23;
                } else {
                    *(ptr_u *)&local_20f4[12] = (void *)a3 + 32;
                    v24 = NULL;
                    v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v23;
                    v25 = (uint32_t)v22;
                    v26 = 0x7fffffff;
                    for (;;) {
                        v27 = v21->f0x20_64;
                        if (v27 == 1) break;
                        *(ptr_u *)&local_20f4[4] = v24;
                        if (v27 == 0xffffffffffffffe0 - (uint64_t)v21) {
                            v24 = *(ptr_u *)&local_20f4[4];
                            break;
                        }
                        v28 = (void *)v21 + 32 + v27;
                        v29 = v28 + (uint64_t)(uint32_t)((int32_t)((uint32_t)(uint64_t)v6 + *(uint32_u *)&local_20d8[12]) % (int32_t)v25) * 80;
                        sub_144debac0(&local_20e0, sub_144d9e2f0(v29, *(uint32_u *)&g_1498fb098));
                        v30 = (uint32_t)sub_144e3b920(local_20e0, 0x7fffffff);
                        v31 = (((uint8_t (*)(FD_ANYARGS))((fn_t)a3->f0x38_64))(*(uint64_u *)&local_20f4[12], (uint32_t)v30, v25, v28)   & (v30 < v26)) != 0;
                        v26 = v31 ? v30 : v26;
                        v24 = (struct s_140014650_35 *)(v31 ? (uint64_t)v29 : *(uint64_u *)&local_20f4[4]);
                        sub_14549f490(local_20d8);
                        v32 = *(uint32_u *)&local_20d8[8];
                        if (v32 < *(int32_u *)&local_20d8[16]) {
                            v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v32;
                            break;
                        }
                        v21 = *(ptr_u *)local_20d8;
                        v33 = v21->f0x1c_32 & 0x7fffffff;
                        if (v32 >= v33) {
                            v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v32;
                            break;
                        }
                        v6 = (struct s_140014650_32 *)(uint64_t)(uint32_t)v32;
                        v25 = (uint32_t)v33;
                    }
                    if (v24 == NULL) {
                        v14 = v10;
                        v15 = 0.0f;
                    } else {
                        v14 = v10 * v24->f0x4c_f32;
                        v9 = 1;
                        v15 = v10 * v24->f0x48_f32;
                    }
                }
                v8 = a1->f0x38_f32;
            } else {
                v14 = v10;
                v15 = 0.0f;
            }
        L_b11:
            if (!(v7 > 0.0f)) {
                if (v8 >= v15) {
                    a1->f0x44_f32 = v7;
                    goto L_b23;
                }
                v34 = f32_max_x86(v7, v8 - v15);
                if (v9 == 0) {
                    a1->f0x38_f32 = v15;
                    a1->f0x44_f32 = f32_min_x86(v7 - v34, 0.0f);
                    *(uint8_t *)a4 = a1->f0x3c_f32 > 0.0f;
                    v35 = v34 / a1->f0x58_f32;
                    *(float_u *)v1 = f32_min_x86(v35, a2);
                    v9 = 0;
                    goto L_b23;
                }
                v36 = v14 - v15;
                v37 = (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v14 - as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)!(as_f32((uint32_t)v37) <= v36), 0, 32), as_u128(fmodf(v37, v36)), v37));
            } else {
                if (v14 > v8) {
                    a1->f0x44_f32 = v7;
                    goto L_b23;
                }
                v39 = f32_min_x86(v7, v8 - v14);
                if (v9 == 0) {
                    a1->f0x38_f32 = v14;
                    a1->f0x44_f32 = f32_max_x86(v7 - v39, 0.0f);
                    *(uint8_t *)a4 = v14 > a1->f0x3c_f32;
                    v40 = v39 / a1->f0x58_f32;
                    *(float_u *)v1 = f32_min_x86(v40, a2);
                    v9 = 0;
                    goto L_b23;
                }
                v41 = v14 - v15;
                v38 = v15 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v39 <= v41), as_u128(fmodf(v39, v41)), (uint128_t)as_u32(v39)));
            }
            a1->f0x38_f32 = v38;
            a1->f0x44_f32 = v7;
            *(uint8_t *)a4 = 1;
            v6 = (struct s_140014650_32 *)__clobbered_rax;
            v9 = 1;
        }
    L_b23:
        v42 = (struct s_140014650_32 *)a1->f0x0_64;
        v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v43 = (struct s_140014650_33 *)v42->f0x40_64;
        if ((v43->f0x1c_32 & 0x7fffffff) != 0) {
            if ((a3->f0x10_64 | a3->f0x0_64) != 0) {
                v44 = (uint128_t)as_u64(1.0 / (double)v10);
                v45 = v_fmul64x2(v_fconvert32to64x2((uint64_t)v_shuffle32x4(*(uint128_u *)&a1->f0x38_32, (uint128_t)a1->f0x40_32, 0, 4, 2, 3)), v_shuffle64x2(v44, v44, 0, 0));
                v46 = v_fconvert64to32x2(v_fcmp_uge64x2(v45, 0) & v_fmin_x86_64x2(u128(0x3ff0000000000000, 0x3ff0000000000000), v45));
                v47 = v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 1, 1, 3, 3);
                v48 = v_shuffle32x4((uint128_t)as_u32(v7), insert128((uint128_t)v46, as_u32(as_f32((uint32_t)v46) - as_f32((uint32_t)v47)), 0, 32), 0, 4, 2, 3);
                v49 = v_fcmp_olt32x4(v_fmax_x86_32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), u128(0x358637bd358637bd, 0x358637bd358637bd));
                v50 = movemask64x2(v_shuffle32x4(v49, v49, 0, 0, 5, 5));
                if ((v50 & 2) != 0) {
                    v51 = v47;
                } else {
                    v51 = v46;
                }
                if ((v50 & 1) != 0) {
                    v7 = a1->f0x58_f32;
                }
                v52 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                v53 = a1->f0x5e_8;
                v54 = a1->f0x5f_8;
                *(v256_u *)local_20d8 = *(v256_u *)a3;
                *(uint32_u *)&local_20d8[8224] = 0;
                v55 = ~insert128(v52, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v52), v10) < 1e-6f), 0, 32) & (uint128_t)as_u32(v10);
                if (v53 != 0 || (v54 & 1) != 0) {
                    v5 = sub_1454837f0(v43, v47, v51, v9, v7 >= 0.0f, v55, 0x3f800000, v42, local_20d8);
                } else {
                    v5 = sub_1451ce550(v43, v47, v51, v9, v7 >= 0.0f, v55, 0x3f800000, v42, local_20d8);
                }
            }
        }
    }
    v56 = a1->f0x50_f32;
    v57 = a1->f0x38_32;
    a1->f0x44_f32 = v56 + a1->f0x44_f32;
    a1->f0x54_f32 = v56;
    a1->f0x50_32 = 0;
    a1->f0x3c_32 = v57;
    if ((uint8_t)v5 != 0) {
        a1->f0x40_32 = v57;
    }
    a1->f0x5e_16 = 0;
    return;
}
