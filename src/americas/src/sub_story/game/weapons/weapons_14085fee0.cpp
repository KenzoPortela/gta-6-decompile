#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14085fee0(struct s_14085fee0_0 *a1, struct s_1408603c0_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    struct s_14085ffc0_0 *v1;
    struct s_14085fee0_32 *v2;
    void *v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_14085ffc0_0 *)sub_140860090(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14085fee0_32 *)a6;
        v3 = (void *)a5;
        v4 = a9;
        v5 = a8;
        v6 = a7;
        *(uint64_u *)&local_48[16] = v2->f0x10_64;
        *(uint128_t *)local_48 = *(uint128_u *)v2;
        local_58 = *(uint128_t *)v3;
        local_68 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)a4;
        sub_14085ffc0(v1, a1, a2, &local_78, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), ((uint64_t)(local_48)), v6, v5, 0xffffffff, v4);
    }
    return;
}

void sub_14085ffc0(struct s_14085ffc0_0 *a1, void *a2, struct s_1408603c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    struct s_14085ffc0_32 *v1;
    void *v2, *v7;
    uint32_t v3, v5;
    uint64_t v4;
    uint8_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_14085ffc0_32 *)a7;
    v2 = (void *)a5;
    v3 = a9;
    v4 = a8;
    v5 = a10;
    v6 = a11;
    v7 = (void *)a6;
    *(uint64_u *)&local_48[16] = v1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    local_58 = *(uint128_t *)v2;
    local_68 = *(uint128_t *)a4;
    sub_1408603c0(((struct s_1408603c0_0 *)(a1)), a2, a3, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), ((uint64_t)(local_48)), v4, v3, v5);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)v7;
    a1->f0x150_8 = v6;
    return;
}

void *sub_140860090(uint32_t a1)
{
    struct s_140860090_32 *v1;
    struct class_1466598d0 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_140860090_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x138_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_1466598d0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 352, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            memset(v2, 0, 352);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x44_64 = 0xffffffff00000000;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->vt = ((struct class_1466598d0_vtbl *)((void *)&g_146659900));
            v2->f0xf8_16 = 0xffff;
            v2->f0xfa_8 = 255;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v2)) + 272)), 0);
            *(uint128_t *)(((char *)((void *)v2)) + 288) = 0;
            v2->f0x130_64 = 0x1ffff;
            v2->vt = ((struct class_1466598d0_vtbl *)((void *)&g_1466598d0));
            v3 = v1->f0x138_16;
            v4 = (void *)v1->f0x130_64;
            if (v3 == v1->f0x13a_16) {
                v5 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v5 + 128);
                memcpy(v6, v4, v5);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x13a_16 = v3 + 16;
                v1->f0x130_64 = (uint64_t)v6;
                v7 = v1->f0x138_16;
                v4 = v6;
            } else {
                v7 = v3;
            }
            v1->f0x138_16 = v7 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v7 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

uint64_t class_1466597d0::vf4()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_140860260_34 *v3;

    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                this->f0x140_32 = 0x1ffff;
            }
        }
    }
    this->f0x100_64 = 0;
    this->f0x108_32 = 0xffffff;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v6 = *(uint64_u *)&g_14ab767b0;
    this->f0x128_64 = v6;
    *(uint128_u *)(((char *)((void *)this)) + 280) = *(uint128_u *)&g_14ab767a0;
    this->f0x110_32 = 0;
    return v6;
}

void sub_1408603c0(struct s_1408603c0_0 *a1, void *a2, struct s_1408603c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1, v4, v5, v16, v18, v26, v51, v53, v54, v70, v71;
    uint32_t v2, v3, v49, v55, v56, v57, v61;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v63, v65, v66, v67;
    struct s_1408603c0_33 *v10;
    struct s_1408603c0_35 *v11;
    uint16_t v17, v69;
    struct s_1408603c0_39 *v52;
    void *v58;
    uint8_t v59, v64, v72;
    struct s_1408603c0_38 *v60;
    struct s_1408603c0_36 *v62;
    struct s_1408603c0_37 *v68;
    uint64_t local_f0;
    uint8_t local_e8[16];

    v1 = a7;
    v2 = a9;
    v3 = a8;
    local_f0 = a4;
    sub_145239920(((struct class_14665a240 *)(a1)), -1.0f);
    a1->f0x14_32 = v3;
    a1->f0x18_32 = v2;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v4 = (uint32_t)(uint16_t)v1 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v1 >> 16)) {
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = 0x3f800000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        v10 = ((struct s_1408603c0_33 *)(*(ptr_u *)v5));
        if (v10 == NULL) {
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v16 = v1 >> 32;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                    if (v17 == 0xffff) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else if (v17 >= v11->f0x9a_16) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                        v12 = *(uint128_t *)v18;
                        v13 = *(uint128_t *)(v18 + 16);
                        v14 = *(uint128_t *)(v18 + 32);
                        v15 = *(uint128_t *)(v18 + 48);
                    }
                }
            }
            v19 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            v20 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
            v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = ((uint128_t)v26 << 64) | v26;
            v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
            v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v35 = rcpps(v34);
            v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
            v37 = v_fmul32x4(v12, v36);
            v38 = v_fmul32x4(v13, v36);
            v39 = v_fmul32x4(v36, v14);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v15;
            v44 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
            v45 = v_fmuladd32x4(v44, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
            v46 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v24));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v6 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
            v8 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)));
            v9 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
        }
    }
    v49 = a1->f0x130_32;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = (uint64_t)v49 & 0x1ffff;
    if (v51 != 0x1ffff) {
        v52 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
        if (v52 == NULL) {
            v53 = (uint64_t)g_14abbe7c0;
            v54 = 0;
        } else {
            v55 = v52->f0x30_32;
            v56 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
            v57 = (v56 & v55) ^ v55;
            v54 = (((v49 >> 22) ^ ((v56 >> 17) & 0x3ff)) | v57) == 0 ? v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64 : 0;
            v53 = v57;
        }
    } else {
        v53 = __clobbered_r8;
        v54 = 0;
    }
    v58 = (void *)a5;
    if (v54 != (uint64_t)a3) {
        if (a3 == NULL) {
            v53 = 0x1ffff;
        } else {
            v59 = a3->f0x30_8;
            v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3))));
            v61 = (uint32_t)(((uint64_t)a3 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
            v53 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x130_32 = v53;
    }
    v62 = (struct s_1408603c0_36 *)a6;
    v63 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)local_f0;
    v64 = 255;
    v65 = v_fsub32x4(*(uint128_t *)v58, v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v6));
    v66 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v67 = (uint32_t)v65;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v63, 2, 6, 3, 7), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v66, v63, 0, 4, 1, 5))));
    v68 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v69 = 0xffff;
    v70 = v68->f0x28_64 + v4;
    if (*(uint16_u *)(v70 + 8) != (uint16_t)(v1 >> 16)) {
        v71 = 0;
        v72 = 0;
    } else {
        v53 = *(uint64_u *)v70;
        if (v53 == 0) {
            v71 = 0;
            v72 = 0;
        } else {
            VCALL(a2, 34)(a2, local_e8, v53, v1);
            v71 = *(uint64_u *)local_e8;
            v69 = *(uint16_u *)&local_e8[8];
            v64 = *(uint8_t *)&local_e8[10];
            v72 = *(uint8_t *)&local_e8[11];
            v53 = *(uint32_u *)&local_e8[12];
        }
    }
    a1->f0xf0_64 = v71;
    a1->f0xf8_16 = v69;
    a1->f0xfa_8 = v64;
    a1->f0xfb_8 = v72;
    a1->f0xfc_32 = v53;
    a1->f0x100_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 264) = *(uint128_u *)v62;
    a1->f0x118_64 = v62->f0x10_64;
    return;
}
