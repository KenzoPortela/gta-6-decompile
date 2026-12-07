#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/peds/peds_140f519e0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"

uint64_t sub_140489030(struct s_140489030_0 *a1, uint128_t a2)
{
    float v1, v2;
    uint64_t v3;
    uint128_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x14_f32;
    v3 = ((uint64_t)(sub_140489a30(((void *)(a1->f0x40_64)), a1->f0x30_32)));
    if (v3 == 0) {
        return v3;
    }
    v4 = insert128(a2, as_u32(f32_fma(v1 - v2, as_f32((uint32_t)a2), v2)), 0, 32);
    local_78 = 0x3f800000;
    local_88 = 0x3f800000;
    sub_140489740(a1, &local_78, ((uint64_t)(&local_88)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0), 0)) {
        local_58 = local_78;
        sub_14048a050(((void *)(a1->f0x40_64)), a1->f0x30_32, &local_58, v4);
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) != 0) {
        local_68 = local_88;
        sub_140489140(((void *)(a1->f0x40_64)), a1->f0x30_32, &local_68, v4);
    }
    v3 = VCALL(a1, 3)(a1, 0,   &v5);
    a1->f0x8_32 = v5;
    return v3;
}

void sub_140489140(void *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_140489be0_0 *v1;
    uint128_t local_38;

    v1 = (struct s_140489be0_0 *)VCALL(a1, 32)(a1);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a3;
        sub_140489be0(v1, a2, ((struct s_140005a50_0 *)(&local_38)), a4);
    }
    return;
}

void sub_140489190(struct s_140489190_0 *a1, int16_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140489190_32 *v1;
    struct s_140489190_33 *v2;
    uint32_t v3;
    void *v4;
    int16_t v5;
    struct s_140489190_34 *v6;
    uint64_t v7;

    if (a2 == -1) {
        return;
    }
    if ((int8_t)a1->f0x1bb_8 < 0) {
        return;
    }
    v1 = (struct s_140489190_32 *)a1->f0x1a8_64;
    if (*(int8_t *)(v1->f0x20_64 + (int64_t)a2 * 112 + 1) > -1) {
        return;
    }
    if ((uint8_t)sub_144e25610(((struct s_14002cd70_38 *)(a1->f0x170_64)), v1, (uint16_t)a2) == (uint8_t)a3) {
        return;
    }
    v2 = (struct s_140489190_33 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = a2;
    v4 = (void *)v2->f0x158_64;
    v5 = *(uint16_u *)(v2->f0x180_64 + ((uint64_t)v3 << 1));
    if (__builtin_expect(!!(((v4 == NULL) | (v5 == -1)) != 0 || (a1->f0x1bd_8 & 1) != 0), 1)) {
        return;
    }
    v6 = (struct s_140489190_34 *)VCALL(a1, 54)(a1);
    if (v6 == NULL) {
        sub_140f519e0(v2, ((struct s_140f519e0_1 *)(((char *)(v4)) + (uint64_t)(uint32_t)v5 * 24)), a3, a4, a5, a6); return;
    }
    if (VCALL(a1, 59)(a1)   != 0) {
        if (*(uint32_u *)(VCALL(a1, 59)(a1)   + 864) != 5) {
            return;
        }
    }
    if ((uint8_t)a3 != 0) {
        v7 = sub_1447f2e50(((struct s_1402ca680_32 *)(v6->f0x78_64)), v3);
        if ((uint8_t)sub_14048f6d0(v6->f0x12c_32, ((void *)(v6->f0x130_64)), (uint32_t)v7) != 0) {
            return;
        }
    }
    sub_140f519e0(v2, ((struct s_140f519e0_1 *)(((char *)(v4)) + (uint64_t)(uint32_t)v5 * 24)), a3, a4, a5, a6); return;
}

uint64_t class_146544f20::vf9(uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1;
    uint8_t v2;
    bool v3;
    uint128_t v4, v5, v7;
    uint64_t v6;

    v1 = this->f0x50_f32;
    v2 = this->f0x54_8;
    v3 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v3) {
        v4 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v4)), 0, 32), v4, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a3))));
    }
    v5 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v5)), 0, 32);
    }
    sub_140b38ca0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v5, a3, a4);
    v6 = this->vt->vf2__purecall(this,   &v7);
    this->f0xc_32 = v7;
    return v6;
}

__regs_t class_146544e10::vf3(uint8_t a2)
{
    struct s_140489380_33 *rax;
    float v1, v2, v40, v44, v45, v46, v53, v55;
    struct s_140489380_32 *v3;
    struct s_144f53410_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v42, v43, v47, v48, v49;
    uint32_t v37, v50;
    int8_t v38, v51;
    bool v41, v52, v54;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[64];
    uint8_t local_a8[48];

    v1 = this->f0x10_f32;
    v2 = this->f0x14_f32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (struct s_140489380_33 *)sub_140489a30(((void *)(this->f0x40_64)), this->f0x30_32);
    if (__builtin_expect(!!(rax == NULL), 0)) {
        return __regs(  (uint64_t)rax,   0);
    }
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    sub_140489740(((struct class_146544f20 *)(this)), local_f8, ((uint64_t)(local_108)));
    v3 = (struct s_140489380_32 *)this->f0x40_64;
    v4 = (struct s_144f53410_0 *)sub_144e258f0(v3);
    if (v4 == NULL) {
        VCALL(v3, 26)(v3, this->f0x30_32, local_e8);
    } else {
        sub_144f53410(v4, this->f0x30_32, local_a8, __noarg);
        v5 = *(uint128_t *)rax;
        v6 = *(uint128_t *)(((char *)((void *)rax)) + 32);
        v7 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
        v8 = rcpps(v6);
        v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v10 = *(uint128_t *)local_a8;
        v11 = v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
        v12 = v_fmul32x4(v11, *(uint128_u *)&local_a8[32]);
        v13 = v_fsub32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)(((char *)((void *)rax)) + 16));
        v14 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v9));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_shuffle32x4(v14, v10, 0, 5, 2, 7);
        v19 = rax->f0xc_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rax->f0x4_32;
        v22 = rax->f0x8_32;
        v23 = rax->f0x0_32;
        *(uint128_t *)&local_e8[48] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v20, v17, v13), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v9))), v11);
        v24 = (uint32_t)v12;
        v25 = v_shuffle32x4(v14, v10, 4, 1, 2, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v10, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v10, v20))))));
        v27 = v_fadd32x4(v26, v26);
        v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v28));
        v34 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v29, v27));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v12, v12, 1, 1, 5, 5));
    }
    v36 = *(uint128_t *)local_f8;
    v37 = movemask32x4(v_fcmp_oeq32x4(v36, 0));
    v38 = ~(uint8_t)v37;
    rax = (struct s_140489380_33 *)(((uint64_t)v37 & 0xffffffffffffff00) | v38);
    if ((v38 & 7) != 0) {
        if (f32_lessgreater(as_f32((uint32_t)v36), 0.0f) || f32_unordered(as_f32((uint32_t)v36), 0.0f)) {
            ((float (*)(FD_ANYARGS))atan2f)(*(uint32_u *)&local_e8[24], *(uint32_u *)&local_e8[20],   &v39);
            rax = (struct s_140489380_33 *)__clobbered_rax;
        } else {
            v40 = *(float_u *)&local_f8[4];
            v41 = f32_unordered(v40, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v40, 0.0f) || v41), 1)) {
                v42 = *(uint32_u *)&local_e8[8];
                v43 = *(uint32_u *)local_e8;
            } else {
                v44 = *(float_u *)&local_f8[8];
                if (v44 == 0.0f) {
                    v39 = 0;
                    v45 = this->f0x14_f32;
                    v46 = (as_f32((uint32_t)v39) - v45) / (this->f0x10_f32 - v45);
                    if (a2 != 0) {
                        v47 = ~insert128(v39, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
                    } else {
                        v47 = insert128(v39, as_u32(v46), 0, 32);
                    }
                    return __regs(  (uint64_t)rax,   v47);
                }
                v42 = *(uint32_u *)&local_e8[16];
                v43 = *(uint32_u *)&local_e8[20];
            }
            ((float (*)(FD_ANYARGS))atan2f)(v42, v43,   &v48);
            v39 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            rax = (struct s_140489380_33 *)__clobbered_rax;
        }
    } else {
        v49 = *(uint128_t *)local_108;
        v50 = movemask32x4(v_fcmp_oeq32x4(v49, 0));
        v51 = ~(uint8_t)v50;
        rax = (struct s_140489380_33 *)(((uint64_t)v50 & 0xffffffffffffff00) | v51);
        if (__builtin_expect(!!((v51 & 7) == 0), 0)) {
            v39 = 0;
        } else {
            v52 = f32_unordered(as_f32((uint32_t)v49), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v49), 0.0f) || v52) {
                v39 = *(uint32_u *)&local_e8[48];
            } else {
                v53 = *(float_u *)&local_108[4];
                v54 = f32_unordered(v53, 0.0f);
                if (f32_lessgreater(v53, 0.0f) || v54) {
                    v39 = *(uint32_u *)&local_e8[52];
                } else {
                    v55 = *(float_u *)&local_108[8];
                    if (v55 != 0.0f) {
                        v39 = *(uint32_u *)&local_e8[56];
                    } else {
                        v39 = 0;
                    }
                }
            }
        }
    }
    v45 = this->f0x14_f32;
    v46 = (as_f32((uint32_t)v39) - v45) / (this->f0x10_f32 - v45);
    if (a2 != 0) {
        v47 = ~insert128(v39, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
    } else {
        v47 = insert128(v39, as_u32(v46), 0, 32);
    }
    return __regs(  (uint64_t)rax,   v47);
}

void sub_140489740(struct s_140489740_0 *a1, void *a2, uint64_t a3)
{
    sub_140489770(((struct s_1400016d0_33 *)(a1->f0x40_64)), a1->f0x30_32, ((void *)(a1->f0x20_64)), a2, a3);
    return;
}

void sub_140489770(struct s_140489770_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140489770_32 *v2;
    struct s_144e91330_0 *v3;
    struct s_140489770_33 *v4;
    struct s_140489770_34 *v5;
    uint32_t v6;
    float v7, v11, v13, v15, v17, v19, v21, v23, v25, v27, v28, v30;
    bool v8, v12, v14, v16, v18, v22, v24, v26, v29, v31;
    uint128_t v9, v10;
    int8_t v20;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = (void *)a5;
    *(uint128_t *)a4 = *(uint128_t *)(((char *)(a3)) + 16);
    *(uint128_t *)v1 = *(uint128_t *)(((char *)(a3)) + 32);
    v2 = (struct s_140489770_32 *)sub_140489a30(a1, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e91330_0 *)a1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140489770_33 *)sub_144e91330(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140489770_34 *)v4->f0x90_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v2->f0x40_32;
    if (__builtin_expect(!!((int8_t)v6 < 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140489b50(v5->f0x3c_32, ((void *)(v5->f0x40_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) != 0), 1)) {
            v7 = *(float_u *)local_58;
            v8 = f32_unordered(v7, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 1)) {
                v9 = 0;
                v10 = 0x3f800000;
                goto L_b24;
            }
            v11 = *(float_u *)local_48;
            v12 = f32_unordered(v11, 0.0f);
            if (f32_lessgreater(v11, 0.0f) || v12) {
                v9 = 0;
                v10 = 0x3f800000;
                goto L_b24;
            }
        }
        if ((uint8_t)sub_140489b50(v5->f0x3c_32, ((void *)(v5->f0x40_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) != 0) {
            v13 = *(float_u *)&local_58[4];
            v14 = f32_unordered(v13, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v13, 0.0f) || v14), 1)) {
                v9 = 0;
                v10 = 0x3f80000000000000;
                goto L_b24;
            }
            v15 = *(float_u *)&local_48[4];
            v16 = f32_unordered(v15, 0.0f);
            if (f32_lessgreater(v15, 0.0f) || v16) {
                v9 = 0;
                v10 = 0x3f80000000000000;
                goto L_b24;
            }
        }
        if ((uint8_t)sub_140489b50(v5->f0x3c_32, ((void *)(v5->f0x40_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) != 0) {
            v17 = *(float_u *)&local_58[8];
            v18 = f32_unordered(v17, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v17, 0.0f) || v18), 1)) {
                v9 = 0;
                v10 = u128(0x3f800000, 0x0);
                goto L_b24;
            }
            v19 = *(float_u *)&local_48[8];
            if (f32_lessgreater(v19, 0.0f)) {
                v9 = 0;
                v10 = u128(0x3f800000, 0x0);
                goto L_b24;
            }
            if (f32_unordered(v19, 0.0f)) {
                v9 = 0;
                v10 = u128(0x3f800000, 0x0);
                goto L_b24;
            }
        }
    }
    v20 = ~v6;
    if ((v20 & 0xc) == 0) {
        if ((uint8_t)sub_140489b50(v5->f0x2c_32, ((void *)(v5->f0x30_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) != 0) {
            v21 = *(float_u *)&local_48[8];
            v22 = f32_unordered(v21, 0.0f);
            if (f32_lessgreater(v21, 0.0f) || v22) {
                v9 = u128(0x3f800000, 0x0);
                v10 = 0;
                goto L_b24;
            }
            v23 = *(float_u *)&local_58[8];
            v24 = f32_unordered(v23, 0.0f);
            if (f32_lessgreater(v23, 0.0f) || v24) {
                v9 = u128(0x3f800000, 0x0);
                v10 = 0;
                goto L_b24;
            }
        }
    }
    if (__builtin_expect(!!((v20 & 9) == 0), 1)) {
        if ((uint8_t)sub_140489b50(v5->f0x2c_32, ((void *)(v5->f0x30_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) != 0) {
            v25 = *(float_u *)local_48;
            v26 = f32_unordered(v25, 0.0f);
            if (f32_lessgreater(v25, 0.0f) || v26) {
                v9 = 0x3f800000;
                v10 = 0;
                goto L_b24;
            }
            v27 = *(float_u *)local_58;
            if (v27 != 0.0f) {
                v9 = 0x3f800000;
                v10 = 0;
                goto L_b24;
            }
        }
    }
    if ((v20 & 0xa) != 0) {
        return;
    }
    if ((uint8_t)sub_140489b50(v5->f0x2c_32, ((void *)(v5->f0x30_64)), v2->f0x1c_32, local_58, ((uint64_t)(local_48))) == 0) {
        return;
    }
    v28 = *(float_u *)&local_48[4];
    v29 = f32_unordered(v28, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v28, 0.0f) || v29), 1)) {
        v9 = 0x3f80000000000000;
        v10 = 0;
    } else {
        v30 = *(float_u *)&local_58[4];
        v31 = f32_unordered(v30, 0.0f);
        if (!f32_lessgreater(v30, 0.0f) && !v31) {
            return;
        }
        v9 = 0x3f80000000000000;
        v10 = 0;
    }
L_b24:
    *(uint128_t *)a4 = v9;
    *(uint128_t *)v1 = v10;
    return;
}

void *sub_140489a30(void *a1, uint32_t a2)
{
    struct s_140489ad0_0 *v1;
    struct s_140489a30_32 *v2;
    bool v3;
    uint8_t v4;
    struct s_140489a30_33 *v5;
    uint64_t v6;
    uint8_t local_14[4];

    v1 = (struct s_140489ad0_0 *)VCALL(a1, 32)(a1);
    if (v1 != NULL) {
        return ((void *)(sub_140489ad0(v1, a2)));
    }
    v2 = (struct s_140489a30_32 *)VCALL(a1, 21)(a1);
    v3 = a2 == -1;
    v4 = v3 | (v2 == NULL);
    if (v4 != 0 || (int32_t)v2->f0x1d4_32 <= (int32_t)a2) {
        v5 = (struct s_140489a30_33 *)VCALL(a1, 22)(a1, v4);
        if (__builtin_expect(!!(v3 || v5->f0x6c_16 <= (int32_t)a2), 0)) {
            v6 = 0;
        } else {
            v6 = (int64_t)(int32_t)a2 * 80 + v5->f0x28_64;
        }
    } else {
        v6 = ((uint64_t)(sub_144da1090(v2, a2, local_14)));
    }
    return (void *)v6;
}

uint64_t sub_140489ad0(struct s_140489ad0_0 *a1, int32_t a2)
{
    struct s_140489ad0_32 *v1;
    bool v2;
    uint64_t v3;
    struct s_140489ad0_35 *v4;
    uint8_t local_14[4];

    v1 = (struct s_140489ad0_32 *)sub_144e25940(((struct s_140007c20_0 *)(a1->f0x170_64)), a1->f0x1a0_64);
    v2 = a2 == -1;
    if (__builtin_expect(!!(v2 || v1 == NULL), 0)) {
        if (v2) {
            return 0;
        }
    } else if ((int32_t)v1->f0x1d4_32 > a2) {
        v3 = ((uint64_t)(sub_144da1090(v1, (uint32_t)a2, local_14)));
        return v3;
    }
    v4 = ((struct s_140489a30_33 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24)));
    if (v4->f0x6c_16 <= a2) {
        return 0;
    }
    return (int64_t)a2 * 80 + v4->f0x28_64;
}

int8_t sub_140489b50(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (uint32_t)sub_140489bb0(a3, a1, a2);
    v3 = v2 > -1 ? (uint64_t)(uint32_t)v2 * 48 + (uint64_t)a2 : 0;
    if (v3 != 0) {
        *(uint128_t *)a4 = *(uint128_t *)v3;
        *(uint128_t *)v1 = *(uint128_t *)(v3 + 16);
    }
    return v3 != 0;
}

int32_t sub_140489bb0(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a3)) + 32;
    v2 = 0;
    while (*(uint32_u *)v1 != a1) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 48;
    }
    return v2;
}

void sub_140489be0(struct s_140489be0_0 *a1, uint32_t a2, struct s_140489be0_2 *a3, float a4)
{
    struct s_140489be0_32 *v1;
    void *v2, *v4, *v6;
    struct s_140489be0_33 *v3, *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68;
    uint8_t local_f8[48];

    if (a2 == -1) {
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 7) {
        return;
    }
    v1 = (struct s_140489be0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        VCALL(a1, 138)(a1, 0, 1, 0, 0, 0);
        v1 = (struct s_140489be0_32 *)a1->f0x170_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)sub_144e25940(v1, a1->f0x1a0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140489be0_33 *)sub_144da1090(v2, a2, local_f8);
    v4 = (void *)v1->f0x1d8_64;
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = ((char *)(v4)) + (uint64_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
        if ((uint32_t)*(int16_u *)(((char *)(v6)) + 6) != a2) {
            v5 = v3;
        } else {
            v5 = (struct s_140489be0_33 *)sub_144e34fb0(v1, 0, ((struct s_1410e79b0_0 *)(v6)));
        }
    }
    v7 = *(uint128_t *)v5;
    v8 = v5->f0xc_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fadd32x4(v7, v7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v5->f0x20_32;
    v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    v20 = v5->f0x24_32;
    v21 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    v22 = v5->f0x28_32;
    v23 = a3->f0x4_32;
    v24 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    v25 = a3->f0x0_32;
    v26 = a3->f0x8_32;
    v27 = (uint128_t)as_u32(a4);
    v28 = v_shuffle32x4(v19, v24, 0, 4, 1, 5);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19))), v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 16));
    v30 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v_shuffle32x4(v19, v24, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v32 = v_shuffle32x4(v28, v30, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v28, v30, 2, 6, 3, 7);
    v34 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v33, v33, v_fmul32x4(v32, v32)));
    v35 = rsqrtps(v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v34, v_fmul32x4(v35, v35)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35);
    v37 = (uint32_t)v36;
    v38 = v_fmul32x4(v24, v_shuffle32x4(v36, v36, 2, 2, 6, 6));
    v39 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v19);
    v40 = v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v21);
    v41 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v38, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
    v46 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v47 = v_fadd32x4(v46, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = rsqrtps(v48);
    v50 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0);
    v51 = (uint32_t)v_fcmp_olt32x4(0, v47);
    v52 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v53 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    v54 = v_shuffle32x4(v_shuffle32x4(v40, v38, 4, 5, 2, 3), v39, 2, 0, 5, 4);
    v55 = (uint32_t)v39;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fadd32x4(v54, v45);
    v58 = v_fsub32x4(v54, v45);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v60 = v_shuffle32x4(v57, v58, 4, 1, 2, 3);
    v61 = v_shuffle32x4(v57, v58, 0, 5, 2, 3);
    v62 = (uint32_t)v59;
    v63 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_shuffle32x4(v58, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v53) & v_fcmp_olt32x4(v52, v53), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v57, v58, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v52), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v61, v61, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = rcpps(v36);
    *(uint128_t *)local_f8 = v_select32x4(v50, v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_f8[16] = v29;
    *(uint128_t *)&local_f8[32] = v50 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
    *(uint32_u *)&local_f8[28] = (a2 << 16) | 0x200;
    sub_144e2a370(a1, 1, ((struct s_140057c80_38 *)(local_f8)), 1, 1);
    return;
}

void sub_14048a050(void *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_140b38ff0_0 *v1;
    uint128_t local_38;

    v1 = (struct s_140b38ff0_0 *)VCALL(a1, 32)(a1);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a3;
        sub_140b38ff0(v1, a2, ((struct s_140005a50_0 *)(&local_38)), a4);
    }
    return;
}
