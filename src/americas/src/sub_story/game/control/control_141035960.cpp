#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

uint64_t class_1465be960::vf8()
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x45_8 != 0), 0)) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 1)) {
        if ((uint32_t)v3 != 2) {
            sub_141035a10(this);
            v3 = this->vt->vf2(this);
            if (__builtin_expect(!!((uint32_t)v3 == 2), 0)) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_141035a10(struct class_1465be960 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141035ac0(a1) != 0), 0)) {
            sub_1410361a0(a1);
        } else if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 104)) == 0) {
            sub_141035ba0(a1, 0);
        }
        v2 = a1->f0x30_32;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 95, ((char *)((void *)a1)) + 96) != 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 99, ((char *)((void *)a1)) + 128) != 0) {
                a1->f0x118_8 = 0;
                return;
            }
        }
        a1->f0x30_32 = 2;
    }
    a1->f0x118_8 = 0;
    return;
}

int8_t sub_141035ac0(struct class_1465be960 *a1)
{
    struct class_146646f80 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;

    if (a1->f0x118_8 != 0) {
        return 0;
    }
    v1 = (struct class_146646f80 *)a1->f0x48_64;
    if (v1->f0x6c_8 != 1) {
        return 0;
    }
    v2 = v1->f0x30_64;
    if (v2 == 0) {
        v2 = a1->f0xa0_64;
    }
    if (v2 != 0) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_141035b20();
        if (v3 != NULL) {
            v4 = VCALL(v3, 7)(v3);
            if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v4)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void *class_1466c7160::sub_141035b20()
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = this->f0x14_32;
        v4 = v1;
        v1 = (void *)this->f0x18_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)), 0)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

void sub_141035ba0(struct class_1465be960 *a1, uint8_t a2)
{
    void *v1, *v3, *v29;
    struct s_141035ba0_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v20, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct class_146646f80 *v19, *v21;
    uint64_t v27;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (void *)a1->f0x58_64;
    v2 = (struct s_141035ba0_32 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1->f0x58_64;
    v4 = *(uint128_t *)(sub_145220e30() + 112);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (v2->f0x30_8 != 3) {
        v8 = v7;
    } else {
        if (a1->f0x118_8 != 0) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)(a1->f0x48_64 + 16);
        }
        v10 = *(float_u *)&g_14a958364;
        v8 = sub_140653170();
        a1->f0xb0_32 = v8;
        a1->f0xb8_32 = v9;
        a1->f0xbc_32 = 0x3f800000;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v9 ^ 0x80000000), as_f32((uint32_t)v9)))) {
            v11 = a1->f0xa8_f32;
            v12 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) * v10;
            v13 = v12 * v10;
            v14 = f32_fma(as_f32((uint32_t)v9), v10 + v10, 1.0f);
            v15 = a1->f0xac_f32;
            v16 = 1.0f / (v13 + v14);
            v17 = f32_fma(v15, v10, f32_fma(v11, v14, v13 * as_f32((uint32_t)v8))) * v16;
            a1->f0xa8_f32 = v17;
            v18 = f32_fma(v12, as_f32((uint32_t)v8) - v11, v15) * v16;
            v8 = insert128(v9, as_u32(v17), 0, 32);
        } else {
            a1->f0xa8_32 = v8;
            v18 = a1->f0xb4_f32;
        }
        a1->f0xac_f32 = v18;
    }
    v19 = (struct class_146646f80 *)a1->f0x48_64;
    v20 = sub_145210d50(v19->f0x24_32, v8, v19->f0x14_32, v19->f0x18_32, v19->f0x1c_32, v19->f0x20_32);
    a1->f0xdc_32 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xe8_32 = v20;
    a1->f0xd0_32 = v20;
    if (a2 == 0) {
        v21 = (struct class_146646f80 *)a1->f0x48_64;
        v22 = v21->f0x38_f32;
        if (!(as_f32((uint32_t)v7) > v22 * v22)) {
            v23 = v21->f0x3c_f32;
            v24 = v23 * a1->f0x110_f32;
            a1->f0xe0_f32 = v24;
            v25 = v23 * a1->f0x114_f32;
            v26 = as_f32((uint32_t)v20);
            goto L_b10;
        }
    }
    v27 = ((uint64_t)(sub_141036080(((struct s_1405cb100_0 *)(((char *)(v3)) + 408)))));
    v28 = *(uint128_t *)(v27 + 16);
    v29 = ((char *)((void *)v2)) + 80;
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v28, *(uint128_u *)v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    a1->f0x110_f32 = v24;
    v36 = *(uint128_t *)(v27 + 48);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    a1->f0x114_f32 = v25;
    a1->f0xe0_f32 = v24;
    v26 = a1->f0xe8_f32;
L_b10:
    a1->f0xc8_f32 = v25;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
        v43 = a1->f0xe4_f32;
    } else {
        v44 = *(float_u *)&g_14a958364;
        v45 = a1->f0xdc_f32;
        v46 = f32_fma(v26 * (v44 + v44), a1->f0xec_f32, 1.0f);
        v47 = v26 * v26 * v44;
        v48 = v47 * v44;
        v49 = 1.0f / (v48 + v46);
        v50 = a1->f0xd8_f32;
        v43 = v49 * f32_fma(v47, v24 - v50, v45);
        v24 = f32_fma(v50, v46, f32_fma(v45, v44, v48 * v24)) * v49;
    }
    a1->f0xd8_f32 = v24;
    a1->f0xdc_f32 = v43;
    v51 = a1->f0xd0_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51)) {
        v52 = a1->f0xcc_f32;
    } else {
        v53 = *(float_u *)&g_14a958364;
        v54 = a1->f0xc4_f32;
        v55 = a1->f0xc0_f32;
        v56 = f32_fma(v51 * (v53 + v53), a1->f0xd4_f32, 1.0f);
        v57 = v51 * v51 * v53;
        v58 = v57 * v53;
        v59 = 1.0f / (v56 + v58);
        v52 = v59 * f32_fma(v57, v25 - v55, v54);
        v25 = f32_fma(v55, v56, f32_fma(v54, v53, v58 * v25)) * v59;
    }
    a1->f0xc0_f32 = v25;
    a1->f0xc4_f32 = v52;
    local_7c = 0;
    local_80 = 0;
    sub_141036000(a1, &local_7c, &local_80);
    a1->f0x78_32 = local_7c;
    a1->f0x98_32 = local_80;
    return;
}

void sub_141036000(struct class_1465be960 *a1, void *a2, void *a3)
{
    struct s_141036000_32 *v1;
    struct s_141036000_33 *v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (struct s_141036000_32 *)a1->f0xf0_64;
    v2 = (struct s_141036000_33 *)a1->f0x100_64;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14519d310(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), a1->f0xd8_32);
    }
    *(uint32_u *)a2 = v3;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = (uint32_t)sub_14519d310(v2->f0x14_32, ((struct s_14519d310_1 *)(v2->f0x18_64)), a1->f0xc0_32);
    } else {
        v4 = 0;
    }
    *(uint32_u *)a3 = v4;
    return;
}

void *sub_141036080(struct s_141036080_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x72dd2a0c) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x72dd2a0c) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x72dd2a0c) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

void sub_1410361a0(struct class_1465be960 *a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0xe0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xdc_32 = a1->f0xe4_32;
    a1->f0xc8_32 = 0;
    a1->f0xc0_32 = 0;
    v1 = a1->f0xb4_32;
    a1->f0xc4_32 = a1->f0xcc_32;
    a1->f0xb0_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xac_32 = v1;
    a1->f0x110_64 = 0;
    local_1c = 0;
    local_20 = 0;
    sub_141036000(a1, &local_1c, &local_20);
    a1->f0x78_32 = local_1c;
    a1->f0x98_32 = local_20;
    return;
}

void class_1465be960::vf9()
{
    sub_141036280(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141036280(struct class_1465be960 *a1)
{
    struct s_141036280_32 *v1, *v3;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_141036280_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 48);
    if (v2 == 0) {
        v2 = a1->f0xa0_64;
    }
    if (v2 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(a1)));
        v1 = (struct s_141036280_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96);
    v3 = (struct s_141036280_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 99, ((char *)((void *)a1)) + 128); return;
}

void class_1465be960::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_141036350(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_141036350(struct class_1465be960 *a1)
{
    struct class_146646f80 *v1;
    void *v2, *v3;
    struct s_141036350_32 *v4, *v5;

    v1 = (struct class_146646f80 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0xa0_64;
    }
    if (v2 != NULL) {
        v3 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(a1)), v2);
        v4 = (struct s_141036350_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
        v5 = (struct s_141036350_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 99, ((char *)((void *)a1)) + 128, ((uint64_t)(v3)));
        if (a1->f0x30_32 == 2) {
            sub_1410361a0(a1);
            sub_141035ba0(a1, 1);
            a1->f0x118_8 = 1;
        }
        a1->f0x30_32 = 0;
    }
    return;
}
