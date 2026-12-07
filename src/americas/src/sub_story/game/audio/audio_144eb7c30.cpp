#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_14006ac80.h"
#include "americas/src/sub_story/game/physics/physics_14006ad10.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58a90.h"
#include "americas/src/sub_story/game/audio/audio_144eb8ac0.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"

uint64_t class_1465ec0c0::vf8()
{
    return sub_144eb7c40(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t sub_144eb7c40(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v6 == v4), 0)) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        sub_144eb7d40(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))));
        if (__builtin_expect(!!(v2 == v1), 1)) {
            v5 = v1;
            goto continue_b8;
        }
        v5 = v2 + 1;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                if ((uint32_t)v5 == v1) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b8:
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

void sub_144eb7d40(struct s_144eb7d40_0 *a1)
{
    uint32_t v1, v2;

    sub_144eb8040(((struct s_144eb8040_0 *)(((char *)((void *)a1)) + 592)));
    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(((struct s_140096f50_44 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}

void sub_144eb7d80(struct s_144eb7d80_0 *a1, uint64_t a2)
{
    uint128_t v1;

    v1 = sub_144eb7db0(((struct class_1465e87d0 *)(a1)), a2);
    *(uint32_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)a2 << 4) + 12) = v1;
    return;
}

float sub_144eb7db0(struct s_144eb7db0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4, v9;
    uint128_t v3, v5, v6, v7, v11;
    float v8, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 32);
    if (v2 != (uint64_t)class_1465e8640__vf4) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   == 0) goto L_b2;
        v1 = (void *)a1->f0x0_64;
    } else if ((uint8_t)class_1465e8640__vf4((struct class_1465e8640 *)a1) == 0) goto L_b2;
    v3 = sub_144eb7ef0(a1);
    v4 = *(uint64_u *)(((char *)(v1)) + 24);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465e8640__vf3), 0)) {
        v5 = ((fn_t)v4)(a1, a2);
    } else {
        ((void * (*)(FD_ANYARGS))class_1465e8640__vf3)((struct class_1465e8640 *)a1, a2,   &v5);
    }
    return as_f32((uint32_t)v5) * as_f32((uint32_t)v3);
L_b2:
    if (__builtin_expect(!!(a1->f0x3e_8 != 0), 1)) {
        return 0.002f;
    }
    v6 = sub_144eb7f90(((struct s_1403ca990_0 *)(((char *)((void *)a1)) + 12)));
    v7 = sub_144eb7ef0(a1);
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v6) * a1->f0x28_f32;
    v9 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v9 != (uint64_t)class_1465e8640__vf3), 0)) {
        v10 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(a1, a2));
    } else {
        ((void * (*)(FD_ANYARGS))class_1465e8640__vf3)((struct class_1465e8640 *)a1, a2,   &v11);
        v10 = as_f32((uint32_t)v11);
    }
    return v8 * v10;
}

int8_t class_1465e8640__vf4(struct class_1465e8640 *self)
{
    return self->f0x244_32 == 1;
}

void *class_1465e8640__vf3(struct class_1465e8640 *self, uint64_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
        return ((void *)(sub_144debe10(((struct s_1400525e0_35 *)(self->f0x20_64)), self->f0x2c_32)));
    }
    return (void *)self->f0x50_64;
}

float sub_144eb7ef0(struct s_144eb7ef0_0 *a1)
{
    float v1, v3, v4, v5, v6, v7;
    struct s_144eb7ef0_32 *v2;
    uint8_t v8, v9;
    bool v10, v11;
    uint32_t v12;

    v1 = a1->f0x2c_f32;
    if (v1 > 1.0f) {
        return 0.0f;
    }
    if (__builtin_expect(!!(0.0f > v1), 1)) {
        return 0.0f;
    }
    v2 = (struct s_144eb7ef0_32 *)a1->f0x20_64;
    v3 = a1->f0x8_f32;
    v4 = v2->f0x48_f32;
    v5 = v2->f0x4c_f32;
    if (v4 == v5) {
        return v3;
    }
    v6 = a1->f0x38_f32;
    v7 = a1->f0x34_f32;
    v9 = a1->f0x3c_8;
    v8 = a1->f0x3d_8;
    v10 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v10) {
        v11 = f32_unordered(v7, 0.0f);
        if (!f32_lessgreater(v7, 0.0f) && !v11) {
            return v3;
        }
    }
    if (__builtin_expect(!!(v7 > v1), 0)) {
        if (v9 == 0) {
            return v1 * v3 / v7;
        }
        v12 = as_u32(v3);
    } else if (!(v1 > 1.0f - v6) || v8 != 0) {
        v12 = as_u32(v3);
    } else {
        v12 = as_u32((1.0f - v1) * v3 / v6);
    }
    return as_f32(v12);
}

float sub_144eb7f90(struct s_144eb7f90_0 *a1)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return as_f32(a1->f0x4_32);
    }
    if (v1 == 2) {
        v2 = a1->f0x8_f32;
        v3 = a1->f0x0_f32;
        v4 = as_f32(a1->f0x4_32);
        if (!(v2 > 0.0f)) {
            v5 = 1.0f;
        } else {
            v5 = f32_min_x86(a1->f0xc_f32 / v2, 1.0f);
        }
        v6 = 1.0f - v5;
    } else {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            return a1->f0x0_f32;
        }
        if (v1 != 0) {
            return -1.0f;
        }
        v7 = a1->f0x8_f32;
        v3 = a1->f0x0_f32;
        v4 = as_f32(a1->f0x4_32);
        if (!(v7 > 0.0f)) {
            v6 = 1.0f;
        } else {
            v6 = f32_min_x86(a1->f0xc_f32 / v7, 1.0f);
        }
    }
    return f32_fma(v6, v4 - v3, v3);
}

void sub_144eb8040(struct s_144eb8040_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;
    void *v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_144eb80b0(v6, (uint32_t)v2) != 0) {
            sub_144eb80e0(((struct s_144eb80e0_0 *)(a1->f0x60_64 + v4)), ((struct s_144eb80e0_1 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + v3) + 8))));
            v5 = a1->f0xc_32;
        }
        v2 = v2 + 1;
        v4 = v4 + 96;
        v3 = v3 + 48;
    } while (v2 < v5);
    return;
}

int8_t sub_144eb80b0(void *a1, uint32_t a2)
{
    struct s_144eb80b0_32 *v1;

    v1 = ((struct s_144eb80b0_32 *)(*(ptr_u *)(((char *)(a1)) + (uint64_t)a2 * 48)));
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(v1->f0x8_64 + 8) != 0;
}

void sub_144eb80e0(struct s_144eb80e0_0 *a1, struct s_144eb80e0_1 *a2)
{
    struct s_144eb80e0_37 *v1;
    uint32_t v2, v9, v26, v54, v55, v58, v59;
    struct s_144eb80e0_34 *v3, *v24, *v40;
    uint64_t v4, v6, v11, v12, v13, v31, v44, v46, v48;
    void *v5, *v10, *v14, *v23, *v25, *v41;
    struct s_144eb80e0_33 *v7;
    uint128_t v8, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v32, v33, v34, v35, v36, v37,
        v38, v39, v50, v51;
    struct s_144eb80e0_38 *v27;
    struct s_144eb80e0_35 *v42, *v43, *v45, *v56, *v57;
    struct s_144eb80e0_32 *v47, *v52, *v53;
    struct s_144eb80e0_36 *v49;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[12];

    if (__builtin_expect(!!(a1->f0xc_32 != 1), 1)) {
        sub_144eb8750(((struct class_1465e7310 *)(a2->f0x20_64)), ((struct s_140004ce0_1 *)(local_a8)), ((void *)(a2->f0x8_64)));
        if (__builtin_expect(!!(a1->f0x38_32 == 0), 0)) {
            v1 = ((struct class_146696f80 *)(*(ptr_u *)local_a8));
            v2 = *(uint32_u *)&local_a8[8];
            if (v2 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
                if ((uint8_t)sub_144eb8ac0(v1, v2) == 0) {
                    v3 = (struct s_144eb80e0_34 *)sub_144f97130(32);
                    if (v3 != NULL) {
                        *(uint64_u *)v3 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v3)) + 8) = 0x7f7fffff7f7fffff;
                        v3->f0x10_32 = 0xffffffff;
                    }
                    v4 = a1->f0x30_64;
                    if (__builtin_expect(!!(v4 != 0), 0)) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    }
                    a1->f0x30_64 = (uint64_t)v3;
                    sub_14006ad10(((struct s_14006ad10_0 *)(local_a8)), ((struct s_14001b020_1 *)(local_88)));
                    v5 = *(ptr_u *)local_88;
                    v6 = VCALL(v5, 30)(v5, *(uint32_u *)&local_88[8]);
                    *(uint32_u *)(a1->f0x30_64 + 16) = v6;
                }
            }
        }
        sub_1401a1510(((void *)(*(uint64_u *)local_a8)), *(uint32_u *)&local_a8[8], ((uint64_t)(local_88)));
        a1->f0x38_32 = *(uint32_u *)local_88;
        sub_144eb8780(((struct class_1465e7310 *)(a2->f0x20_64)), &local_68);
        sub_144e0a210(((struct class_1465e7310 *)(a2->f0x20_64)), &local_98);
        v7 = ((struct class_146696f80 *)(*(ptr_u *)local_a8));
        v8 = local_98;
        v9 = *(uint32_u *)&local_a8[8];
        if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)&local_88[8] = 0x3f80000000000000;
            *(uint128_t *)&local_88[16] = 0;
        } else {
            v10 = (void *)v7->f0x0_64;
            v11 = *(uint64_u *)(((char *)(v10)) + 240);
            if (v11 != (uint64_t)sub_144e05fe0) {
                v12 = ((fn_t)v11)(v7, v9);
                v10 = (void *)v7->f0x0_64;
            } else {
                v12 = sub_144e05fe0(v7, v9);
            }
            v13 = *(uint64_u *)(((char *)(v10)) + 264);
            if (__builtin_expect(!!(v13 != (uint64_t)class_146696f80__vf33), 0)) {
                ((fn_t)v13)(v7, (uint32_t)v12, local_88);
            } else {
                v14 = ((char *)((void *)v7)) + 16;
                sub_144f64580(((struct class_146696f80 *)(v14)), (uint32_t)v12, local_88);
            }
        }
        v15 = v_fsub32x4(v8, *(uint128_u *)&local_88[16]);
        v16 = *(uint128_t *)local_88;
        v17 = v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        v21 = v_fadd32x4(v20, v20);
        v22 = *(uint32_u *)&local_88[12];
        v23 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v23 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
        v24 = (struct s_144eb80e0_34 *)a1->f0x30_64;
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            v25 = *(ptr_u *)local_a8;
            VCALL(v25, 3)(v25, local_58, v24->f0x10_32, v21);
            v26 = *(uint32_u *)&local_58[8];
            v27 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
            v28 = local_98;
            if (__builtin_expect(!!(v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)))), 0)) {
                v29 = 0;
                v30 = u128(0x3f80000000000000, 0x0);
            } else {
                v31 = VCALL(v27, 30)(v27, v26);
                VCALL(v27, 33)(v27, (uint32_t)v31, local_88);
                v29 = *(uint128_t *)&local_88[16];
                v30 = *(uint128_t *)local_88;
            }
            v32 = v_fsub32x4(v28, v29);
            v33 = v_shuffle32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
            v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
            v37 = v_fadd32x4(v36, v36);
            *(uint128_t *)a1->f0x30_64 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v32), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_98)) & 7) != 0), 1)) {
            v38 = *(uint128_t *)&g_149aafa30;
            v39 = local_68;
            if (((uint8_t)(v_eq32x4(v38, v39) >> 96) & 1) == 0) goto L_b11;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, v38)) & 7) != 7) goto L_b11;
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
            *(uint64_u *)v23 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v23)) + 8) = 0x7f7fffff7f7fffff;
        }
        v40 = (struct s_144eb80e0_34 *)a1->f0x30_64;
        if (__builtin_expect(!!(v40 != NULL), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                *(uint64_u *)v40 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v40)) + 8) = 0x7f7fffff7f7fffff;
            }
        }
    }
L_b11:
    if (a1->f0x8_32 != 1) {
        v41 = ((char *)((void *)a1)) + 80;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v41)) & 7) == 0), 0)) {
            v42 = (struct s_144eb80e0_35 *)a2->f0x18_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 17))(v42)   == 0) goto L_b26;
        }
        v43 = (struct s_144eb80e0_35 *)a2->f0x18_64;
        v44 = *(uint64_u *)(v43->f0x0_64 + 24);
        if (v44 == (uint64_t)class_1465e67d0__vf3) {
            class_1465e67d0__vf3((struct class_1465e67d0 *)v43, &local_98);
        } else if (v44 != (uint64_t)class_1465e68c0__vf3) {
            if (v44 != (uint64_t)class_1465e69a0__vf3) {
                ((fn_t)v44)(v43, &local_98);
            } else {
                class_1465e69a0__vf3((struct class_1465e69a0 *)v43, &local_98);
            }
        } else {
            class_1465e68c0__vf3((struct class_1465e68c0 *)v43, &local_98);
        }
        v45 = (struct s_144eb80e0_35 *)a2->f0x18_64;
        v46 = *(uint64_u *)(v45->f0x0_64 + 24);
        if (v46 == (uint64_t)class_1465e67d0__vf3) {
            class_1465e67d0__vf3((struct class_1465e67d0 *)v45, local_88);
        } else if (v46 != (uint64_t)class_1465e68c0__vf3) {
            if (v46 != (uint64_t)class_1465e69a0__vf3) {
                ((fn_t)v46)(v45, local_88);
            } else {
                class_1465e69a0__vf3((struct class_1465e69a0 *)v45, local_88);
            }
        } else {
            class_1465e68c0__vf3((struct class_1465e68c0 *)v45, local_88);
        }
        v47 = (struct s_144eb80e0_32 *)a2->f0x20_64;
        v48 = *(uint64_u *)(v47->f0x0_64 + 64);
        if (v48 != (uint64_t)class_1465e7310__vf8) {
            if (v48 != (uint64_t)sub_144e0a1c0) {
                v49 = (struct s_144eb80e0_36 *)((fn_t)v48)(v47, sub_144e0a1c0);
            } else {
                v49 = (struct s_144eb80e0_36 *)((void * (*)(FD_ANYARGS))sub_144e0a1c0)(v47, 192);
            }
        } else {
            v49 = (struct s_144eb80e0_36 *)((void * (*)(FD_ANYARGS))class_1465e7310__vf8)((struct class_1465e7310 *)v47, 64);
        }
        local_68 = *(uint128_t *)local_88;
        sub_144df3830(((struct s_140026890_0 *)(v49->f0x20_64)), local_a8, &local_68);
        *(uint128_t *)v41 = *(uint128_t *)local_a8;
        v50 = *(uint128_t *)&g_149aafa30;
        v51 = local_98;
        if (((uint8_t)(v_eq32x4(v50, v51) >> 96) & 1) != 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v51, v50)) & 7) == 7) {
                *(uint64_u *)v41 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v41)) + 8) = 0x7f7fffff7f7fffff;
                goto L_b26;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint64_u *)v41 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v41)) + 8) = 0x7f7fffff7f7fffff;
        }
    }
L_b26:
    if (__builtin_expect(!!(a1->f0xc_32 == 2), 0)) {
        v52 = (struct s_144eb80e0_32 *)a1->f0x10_64;
        v53 = (struct s_144eb80e0_32 *)a2->f0x20_64;
        if (__builtin_expect(!!(v53 != v52), 0)) {
            if (v52 != NULL) {
                v54 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
                v53 = (struct s_144eb80e0_32 *)a2->f0x20_64;
            }
            if (v53 != NULL) {
                v55 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                if (v55 == 1) {
                    VCALL(v53, 0)(v53, 1);
                }
            }
            a2->f0x20_64 = (uint64_t)v52;
        }
        a1->f0xc_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x8_32 != 2), 1)) {
        return;
    }
    v56 = (struct s_144eb80e0_35 *)a1->f0x18_64;
    v57 = (struct s_144eb80e0_35 *)a2->f0x18_64;
    if (__builtin_expect(!!(v57 == v56), 1)) {
        a1->f0x8_32 = 0;
        return;
    }
    if (v56 != NULL) {
        v58 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
        v57 = (struct s_144eb80e0_35 *)a2->f0x18_64;
    }
    if (v57 != NULL) {
        v59 = atomic_add32((uint64_t)&v57->f0x10_32, 0xffffffff);
        if (v59 == 1) {
            VCALL(v57, 0)(v57, 1);
        }
    }
    a2->f0x18_64 = (uint64_t)v56;
    a1->f0x8_32 = 0;
    return;
}

void sub_144eb8750(struct s_144eb8820_2 *a1, struct s_144eb8820_0 *a2, void *a3)
{
    sub_144eb8820(a2, a3, a1); return;
}

uint128_t class_1465e68c0__vf3(struct class_1465e68c0 *self, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 224);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_144eb8780(struct s_144eb8780_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v1 == (uint64_t)class_1465e7310__vf6) {
        ((uint64_t (*)(FD_ANYARGS))class_1465e7310__vf6)((struct class_1465e7310 *)a1, a2, class_1465e7310__vf6); return;
    }
    if (v1 == (uint64_t)class_1465e73a0__vf6) {
        ((uint64_t (*)(FD_ANYARGS))class_1465e73a0__vf6)((struct class_1465e73a0 *)a1, a2, 176); return;
    }
    ((fn_t)v1)(a1, a2, class_1465e73a0__vf6); return;
}

uint64_t class_1465e73a0__vf6(struct class_1465e73a0 *self, void *a2)
{
    struct s_144eb87b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144eb87b0_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)class_1465e67d0__vf3) {
        return ((fn_t)v2)(v1, a2, class_1465e67d0__vf3);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_1465e67d0__vf3)((struct class_1465e67d0 *)v1, a2, 160);
}

uint64_t class_1465e7310__vf6(struct class_1465e7310 *self, void *a2)
{
    struct s_144eb87d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144eb87d0_32 *)sub_144eb89e0(((void *)(self->f0x18_64)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)class_1465e67d0__vf3) {
        return ((fn_t)v2)(v1, a2);
    }
    return class_1465e67d0__vf3((struct class_1465e67d0 *)v1, a2);
}

void sub_144eb8820(struct s_144eb8820_0 *a1, void *a2, struct s_144eb8820_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;

    v1 = *(uint64_u *)(a3->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465e7310__vf3), 0)) {
        if (v1 != (uint64_t)class_1465e73a0__vf3) {
            v2 = ((fn_t)v1)(a3);
        } else {
            v2 = class_1465e73a0__vf3((struct class_1465e73a0 *)a3);
        }
    } else {
        v2 = class_1465e7310__vf3((struct class_1465e7310 *)a3);
    }
    v3 = (void *)a3->f0x0_64;
    if (__builtin_expect(!!((uint32_t)v2 - 4 >= 7), 1)) {
        v4 = *(uint64_u *)(((char *)(v3)) + 24);
        if (__builtin_expect(!!(v4 != (uint64_t)class_1465e73a0__vf3), 0)) {
            if (__builtin_expect(!!(v4 != (uint64_t)class_1465e7310__vf3), 1)) {
                v5 = ((fn_t)v4)(a3);
            } else {
                v5 = class_1465e7310__vf3((struct class_1465e7310 *)a3);
            }
        } else {
            v5 = class_1465e73a0__vf3((struct class_1465e73a0 *)a3);
        }
        if ((uint32_t)v5 == 3) {
            v6 = *(uint64_u *)(a3->f0x0_64 + 32);
            if (v6 != (uint64_t)class_1465e73a0__vf4) {
                if (__builtin_expect(!!(v6 != (uint64_t)class_1465e7310__vf4), 0)) {
                    ((fn_t)v6)(a3,   &v7);
                } else {
                    ((uint64_t (*)(FD_ANYARGS))class_1465e7310__vf4)((struct class_1465e7310 *)a3,   &v7);
                }
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1465e73a0__vf4)((struct class_1465e73a0 *)a3,   &v7);
            }
            v8 = VCALL(a2, 4)(a2, (uint32_t)v7);
            if ((uint32_t)v8 != -1) goto L_b9;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0xffffffff;
        return;
    }
    v9 = *(uint64_u *)(((char *)(v3)) + 40);
    if (v9 != (uint64_t)class_1465e7310__vf5) {
        v8 = ((fn_t)v9)(a3);
    } else {
        v8 = class_1465e7310__vf5((struct class_1465e7310 *)a3);
    }
    v10 = *(uint64_u *)(*(uint64_u *)a2 + 24);
    if (__builtin_expect(!!(v10 != (uint64_t)class_146696f80__vf3), 1)) {
        ((fn_t)v10)(a2, a1, (uint32_t)v8); return;
    }
    if ((uint32_t)v8 == -1) {
        a2 = NULL;
    }
L_b9:
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = v8;
    return;
}

int32_t class_1465e73a0__vf3(struct class_1465e73a0 *self)
{
    return *(uint32_u *)(self->f0x30_64 + 40);
}

int32_t class_1465e7310__vf3(struct class_1465e7310 *self)
{
    struct s_144eb89a0_32 *v1;
    uint64_t v2;
    struct s_144eb89a0_33 *v3;

    v1 = (struct s_144eb89a0_32 *)sub_144eb89e0(((void *)(self->f0x18_64)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144df3e70), 0)) {
        v3 = (struct s_144eb89a0_33 *)((fn_t)v2)(v1);
    } else {
        v3 = (struct s_144eb89a0_33 *)v1->f0x28_64;
    }
    return v3->f0x28_32;
}

void *sub_144eb89e0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 144);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1406151a0), 0)) {
        return ((void *)(((fn_t)v1)(a1)));
    }
    return a1;
}

uint64_t class_1465e73a0__vf4(struct class_1465e73a0 *self)
{
    struct s_144eb8a00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144eb8a00_32 *)self->f0x30_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465ea210__vf12), 0)) {
        return ((fn_t)v2)(v1, class_1465ea210__vf12);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1465ea210__vf12)((struct class_1465ea210 *)v1, 144);
}

uint64_t class_1465e7310__vf4(struct class_1465e7310 *self)
{
    struct s_144eb8a20_32 *v1;
    uint64_t v2, v4;
    struct s_144eb8a20_33 *v3;

    v1 = (struct s_144eb8a20_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 200);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144df3e70), 0)) {
        v3 = (struct s_144eb8a20_33 *)((fn_t)v2)(v1, sub_144df3e70);
    } else {
        v3 = (struct s_144eb8a20_33 *)v1->f0x28_64;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 96);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465ea210__vf12), 0)) {
        return ((fn_t)v4)(v3, class_1465ea210__vf12);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1465ea210__vf12)((struct class_1465ea210 *)v3, 144);
}

uint64_t class_1465e7310__vf5(struct class_1465e7310 *self)
{
    struct s_144eb8a70_32 *v1;
    uint64_t v2, v4;
    struct s_144eb8a70_33 *v3;

    v1 = (struct s_144eb8a70_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 200);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144df3e70), 0)) {
        v3 = (struct s_144eb8a70_33 *)((fn_t)v2)(v1, sub_144df3e70);
    } else {
        v3 = (struct s_144eb8a70_33 *)v1->f0x28_64;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 104);
    if (v4 != (uint64_t)sub_140188910) {
        return ((fn_t)v4)(v3, sub_140188910);
    }
    return v3->f0x64_32;
}
