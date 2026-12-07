#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

__regs_t class_14633c140::vf23(void *a2, struct s_1400ca9a0_35 *a3, uint8_t a4)
{
    struct s_142ba6e40_32 *v1;
    struct s_142ba6e40_35 *v2, *v3, *v4, *v55, *v57, *v58, *v63, *v64, *v65;
    uint64_t v5, v10, v60, v61;
    struct class_1463d1380 *v6;
    struct s_142ba6e40_33 *v7;
    v256_t v8, v11;
    struct s_142ba6e40_34 *v9;
    struct class_1463d1380 *v12;
    uint128_t v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v56, v59;
    struct s_144ec0a70_0 *v15;
    int16_t v16, v53;
    struct class_1463d1380 *v62;
    uint8_t local_178[64];
    uint8_t local_138[32];
    uint128_t local_118;
    uint8_t local_108[64];

    *(uint64_u *)local_178 = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[32] = 0;
    *(uint64_u *)&local_178[40] = 0x3f800000;
    *(uint128_t *)&local_178[48] = 0;
    v1 = (struct s_142ba6e40_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        v2 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 0) {
                v3 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                goto L_b16;
            }
        }
        v3 = (struct s_142ba6e40_35 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafaf0)));
        if (v3 == NULL) {
            v3 = (struct s_142ba6e40_35 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
            if (v3 == NULL) goto L_b11;
        }
        v3->f0x0_64 = (uint64_t)&g_1465e8f80;
        *(uint64_u *)(((char *)((void *)v3)) + 16) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v3)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 32) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v3)) + 40) = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 48) = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 56) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v3)) + 64) = 0;
        v3->f0x50_8 = 0;
    L_b11:
        v4 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
        if (v4 != NULL) {
            VCALL(v4, 2)(v4, 1);
        }
        *(ptr_u *)a2 = v3;
    L_b16:
        sub_14505e260(v3, local_178);
        v5 = this->vt->vf20(this, a3);
        return __tailcall(sub_14505e250(((struct s_14019d120_0 *)(*(uint64_u *)a2)), (uint8_t)v5));
    }
    v6 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf19)(v6, local_178, v1)   == 0) {
        v7 = (struct s_142ba6e40_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (v7 == NULL || v7->f0x14c_8 == 0) {
            v8 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)&local_178[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)local_178 = v8;
        } else {
            v9 = (struct s_142ba6e40_34 *)v7->f0x10_64;
            v10 = ((uint64_t)(sub_14505e700(a3->f0x28_32, v9)));
            if ((a4 | (uint8_t)v10) == 1) {
                if ((uint8_t)sub_144dd11b0(v9->f0x9c_32) == 0) {
                    v11 = *(v256_u *)(((char *)((void *)v9)) + 64);
                    *(v256_u *)&local_178[32] = *(v256_u *)(((char *)((void *)v9)) + 96);
                    *(v256_u *)local_178 = v11;
                } else {
                    v12 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                    v12->vt->vf18(v12, local_178, v9, 0);
                }
                v13 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                v14 = *(uint128_t *)(((char *)((void *)v7)) + 64);
                *(uint128_t *)local_138 = v14;
                *(uint128_t *)&local_138[16] = v13;
                v15 = (struct s_144ec0a70_0 *)VCALL(v1, 21)(v1);
                if (v15 != NULL) {
                    v16 = v7->f0x14a_16;
                    if (v16 >= 0) {
                        sub_144ec0a70(v15, (uint32_t)v16, local_108);
                        v17 = *(uint128_t *)local_108;
                        v18 = *(uint128_t *)&local_108[16];
                        v19 = *(uint128_t *)&local_108[32];
                        v20 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
                        v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
                        v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v24 = rsqrtps(v23);
                        v25 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
                        v26 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
                        v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 4);
                        v28 = v_fadd32x4(v25, v27);
                        v29 = v_fsub32x4(v25, v27);
                        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v31 = *(uint32_u *)&local_108[40];
                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        v33 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
                        v34 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
                        v35 = (uint32_t)v30;
                        v36 = *(uint32_u *)local_108;
                        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                        v38 = *(uint32_u *)&local_108[20];
                        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                        v40 = (uint32_t)v_fcmp_olt32x4(0, v22);
                        v41 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v32) & v_fcmp_olt32x4(v39, v32), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v23, 0, 5, 2, 3), v_shuffle32x4(v30, v30, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v23, 4, 1, 2, 3)))));
                        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                        v43 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
                        v45 = v_fadd32x4(v44, v44);
                        v46 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                        v47 = v_fadd32x4(v_fmuladd32x4(v46, v45, v_fadd32x4(v13, *(uint128_u *)&local_108[48])), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)));
                        v48 = (uint32_t)v41;
                        v49 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v50 = v_shuffle32x4(v49, v14, 0, 5, 2, 7);
                        v51 = v_shuffle32x4(v49, v14, 4, 1, 2, 7);
                        *(uint128_t *)local_138 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle64x2(v14, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v14, v46))));
                        *(uint128_t *)&local_138[16] = v47;
                    }
                }
                v52 = *(uint128_t *)(((char *)((void *)v7)) + 80);
                v53 = v7->f0x148_16;
                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v7)) + 96);
                *(uint128_t *)&local_108[16] = v52;
                v54 = this->vt->vf30(this);
                v55 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                v56 = (uint32_t)v54;
                if (v55 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v55, 5))(v55)   != 0) {
                        v57 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                        goto L_b40;
                    }
                }
                v57 = (struct s_142ba6e40_35 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb08)));
                if (v57 == NULL) {
                    v57 = (struct s_142ba6e40_35 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 272, 16);
                    if (v57 == NULL) goto L_b37;
                }
                *(uint64_u *)(((char *)((void *)v57)) + 16) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v57)) + 24) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 32) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v57)) + 40) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 48) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 56) = 0x3f800000;
                v57->f0x50_8 = 0;
                *(uint128_t *)(((char *)((void *)v57)) + 64) = 0;
                v57->f0x0_64 = (uint64_t)&g_1465e8f50;
                *(uint64_u *)(((char *)((void *)v57)) + 96) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v57)) + 104) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 112) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v57)) + 120) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 128) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 136) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)v57)) + 144) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 160) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 168) = 0x3f80000000000000;
                *(uint128_t *)(((char *)((void *)v57)) + 176) = 0;
                v57->f0xc0_32 = 0xffffffff;
                *(uint64_u *)(((char *)((void *)v57)) + 208) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v57)) + 216) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 224) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v57)) + 232) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 240) = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 248) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)v57)) + 256) = 0;
            L_b37:
                v58 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
                if (v58 != NULL) {
                    VCALL(v58, 2)(v58, 1);
                }
                *(ptr_u *)a2 = v57;
            L_b40:
                local_118 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                ((void (*)(FD_ANYARGS))sub_14019d120)(v57, local_178, local_108, (uint32_t)v53, local_138, &local_118,   &v59,   &v60);
                v61 = (uint32_t)v10;
                sub_14505e250(v57, v61);
                return __regs(  v60,   v59);
            }
            v62 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            v62->vt->vf18(v62, local_178, v1, 0);
        }
    }
    v63 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
    if (v63 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v63, 5))(v63)   == 0) {
            v64 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
            goto L_b26;
        }
    }
    v64 = (struct s_142ba6e40_35 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafaf0)));
    if (v64 == NULL) {
        v64 = (struct s_142ba6e40_35 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v64 == NULL) goto L_b22;
    }
    v64->f0x0_64 = (uint64_t)&g_1465e8f80;
    *(uint64_u *)(((char *)((void *)v64)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v64)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)v64)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v64)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)v64)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)v64)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v64)) + 64) = 0;
    v64->f0x50_8 = 0;
L_b22:
    v65 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
    if (v65 != NULL) {
        VCALL(v65, 2)(v65, 1);
    }
    *(ptr_u *)a2 = v64;
L_b26:
    sub_14505e260(v64, local_178);
    v60 = this->vt->vf20(this, a3,   &v59);
    v57 = ((struct s_14019d120_0 *)(*(ptr_u *)a2));
    v61 = (uint32_t)v60;
    sub_14505e250(v57, v61);
    return __regs(  v60,   v59);
}
