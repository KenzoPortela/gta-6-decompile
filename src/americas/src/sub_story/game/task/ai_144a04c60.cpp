#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a04c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142509f70.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a0d0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_1466b3e30::vf144(struct s_1400016d0_33 *a2, struct s_1402d4930_1 *a3, struct s_1400016d0_33 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144a04c60_32 *v2;
    float v3, v5, v33, v35, v36;
    bool v4;
    uint32_t v6, v8, v11, v12, v16, v37, v38, v40, v43, v45, v46, v49, v50, v51;
    int32_t v7, v15, v18, v22, v52;
    struct s_144a04c60_33 *v9;
    uint128_t v10, v13, v14, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v44;
    struct s_144a04c60_35 *v17;
    void *v20;
    uint64_t v21, v42, v47;
    struct s_144a04c60_36 *v23;
    struct s_144a04c60_38 *v39;
    struct s_144a04c60_39 *v41;
    struct s_144a04c60_40 *v48;
    uint64_t local_c0;

    v1 = (a4 == NULL) | ((a3 == NULL) | (a2 == NULL));
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf144(a2, a3, a4);
    v2 = (struct s_144a04c60_32 *)sub_14515d910(a4->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xf4_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            v5 = v2->f0xf8_f32;
            if (v5 == 0.0f) goto L_b36;
        }
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2d14_16, a3->f0x2d16_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), 0, 0.5f, v6) != 0) {
            v7 = v2->f0x64_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    v9 = (struct s_144a04c60_33 *)sub_144f2e340(((void *)(v2->f0x68_64)), v8);
                    if (v9 == NULL) goto continue_b13;
                    if ((v2->f0x10_8 & 1) != 0) {
                        v10 = 0;
                    } else {
                        v10 = (uint128_t)as_u32(v9->f0x30_f32 * v2->f0xf4_f32);
                    }
                    sub_1424f1dd0(v9, v10);
                continue_b13:
                    v11 = v8 + 1;
                    v8 = v11;
                } while ((uint32_t)v7 != v8);
            }
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(a4->f0x9c_32) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
            v2->f0x10_8 = v2->f0x10_8 ^ 1;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 0);
            }
        }
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cec_16, a3->f0x2cee_8);
        v12 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), 0, 0.5f, v12) != 0) {
            sub_1402d49d0(a3, &local_c0, a4->f0xfa_8);
            v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), v12);
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cbc_16, a3->f0x2cbe_8);
            v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), v12);
            v15 = v2->f0x64_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    v17 = (struct s_144a04c60_35 *)sub_144f2e340(((void *)(v2->f0x68_64)), v16);
                    if (v17 == NULL) goto continue_b32;
                    v18 = v2->f0x94_32;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = (void *)v2->f0x98_64;
                        v21 = 0;
                        v19 = 0;
                        v22 = 0;
                        do {
                            v23 = ((struct s_1402c6290_92 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
                            if (v23->f0x1180_64 == (uint64_t)v17) {
                                v19 = v_fadd32x4(v19, *(uint128_u *)(((char *)((void *)v23)) + 2448));
                                v22 = v22 + 1;
                            }
                            v21 = v21 + 1;
                        } while ((uint64_t)v18 != v21);
                        if (v22 >= 1) {
                            v24 = (uint128_t)as_u32((float)v22);
                            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                            v26 = rcpps(v25);
                            v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v19);
                        }
                    }
                    v27 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v19), v27);
                    v33 = f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)), -(as_f32((uint32_t)v32) * as_f32((uint32_t)v13)));
                    v34 = insert128(v32, as_u32(v33), 0, 32);
                    if (v33 >= 0.0f) {
                        v35 = v33 * v2->f0xf4_f32;
                    } else {
                        v36 = as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v35 = v36 * v2->f0xf8_f32;
                    }
                    sub_1424f1dd0(v17, v35 * v17->f0x30_f32);
                continue_b32:
                    v37 = v16 + 1;
                    v16 = v37;
                } while (v16 != (uint32_t)v15);
            }
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(a4->f0x9c_32) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
            v38 = v2->f0x10_32;
            if (((uint8_t)v38 & 1) != 0) {
                v2->f0x10_32 = v38 & 0xfffffffe;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 0);
                }
            }
        }
    }
L_b36:
    v39 = (struct s_144a04c60_38 *)sub_14518cf60(a4->f0x9c_32);
    if (v39 == NULL) {
        return (uint64_t)v39;
    }
    if ((int32_t)v39->f0x24_32 < 1) {
        return (uint64_t)v39;
    }
    v40 = 0;
    do {
        v41 = (struct s_144a04c60_39 *)sub_144f2e340(((void *)(v39->f0x28_64)), v40);
        v42 = VCALL(v41, 8)(v41, v40);
        if ((uint32_t)v42 != 4) goto continue_b49;
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cbc_16, a3->f0x2cbe_8);
        v43 = *(uint32_u *)&g_14a9b3f50;
        v44 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), v43);
        v41->f0xac_8 = as_f32((uint32_t)v44) > 0.0f;
        if (v41->f0xab_8 != 1 || v41->f0xb4_8 == 1) {
            v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), 0.0f)), 0, 32);
        }
        if (v41->f0xaa_8 != 1 || v41->f0xb4_8 == 1) {
            v44 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), 0.0f)), 0, 32);
        }
        sub_142509f70(v41->f0x20_64, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2be4_16, a3->f0x2be6_8);
        v45 = *(uint32_u *)&g_14a9b3f50;
        v42 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), 0, 0.5f, v45);
        if ((uint8_t)v42 != 0) {
            v46 = v41->f0x50_32;
            v47 = (uint64_t)v46 & 0x1ffff;
            if (v47 != 0x1ffff) {
                v48 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                if (v48 == NULL) {
                    v42 = v46;
                } else {
                    v49 = v46 >> 22;
                    v50 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                    if (((v50 >> 17) & 0x3ff) != v49) {
                        v42 = v49;
                    } else {
                        v51 = v48->f0x30_32;
                        if ((v50 & v51) != v51 || v48->f0x0_64 == 0) {
                            v42 = v51;
                        } else {
                            v42 = sub_14250a0d0(v41);
                        }
                    }
                }
            } else {
                v42 = v46;
            }
        }
        v41->f0xb4_8 = 0;
    continue_b49:
        v52 = v40 + 1;
        v40 = v52;
    } while ((int32_t)v40 < (int32_t)v39->f0x24_32);
    return v42;
}
