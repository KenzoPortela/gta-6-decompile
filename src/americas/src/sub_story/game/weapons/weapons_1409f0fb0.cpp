#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465bde70::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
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
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_1409f1060();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bde70::sub_1409f1060()
{
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        sub_1409f10b0(this);
        this->f0x1c8_8 = 0;
    }
    if (__builtin_expect(!!(this->f0x30_32 == 1), 0)) {
        if ((uint8_t)sub_1409f1c40(this) == 0) {
            this->f0x30_32 = 2;
        }
    }
    return;
}

void sub_1409f10b0(struct class_1465bde70 *a1)
{
    uint128_t xmm3;
    uint128_t v1, v3, v4, v5, v6, v9, v10, v16, v20, v21, v26;
    uint8_t v2;
    struct class_1466467e0 *v7;
    uint16_t v8;
    void *v11;
    uint64_t v12, v13;
    struct s_1409f10b0_32 *v14;
    uint32_t v15, v17, v18, v19, v22, v23, v24, v25, v27, v28, v29;
    uint8_t local_f8[4];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;

    v1 = v_fmul32x4(v_sitof32x4(*(uint128_u *)&g_14a9450c8), *(uint128_u *)&g_14a945128);
    v2 = movemask32x4(v_fcmp_olt32x4(v1, 0));
    if ((v2 & 1) != 0) {
        v3 = 0;
    } else {
        v3 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        v4 = 0;
    } else {
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))), 0, 32);
    }
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v5 = 0;
    } else {
        v5 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)))), 0, 32);
    }
    if ((v2 & 8) != 0) {
        v6 = 0;
    } else {
        v6 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)))), 0, 32);
    }
    v7 = (struct class_1466467e0 *)a1->f0x48_64;
    v8 = v7->f0x20_16;
    if (v8 == 0) {
        return;
    }
    v9 = insert128(xmm3, as_u32((float)*(int32_u *)&g_14a945154), 0, 32);
    v10 = insert128(xmm3, as_u32((float)*(int32_u *)&g_14a945158), 0, 32);
    v11 = (void *)v7->f0x18_64;
    v12 = (uint32_t)v8 << 3;
    v13 = 0;
    for (;;) {
        v14 = ((struct s_1409f10b0_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
        v15 = v14->f0x8_32;
        if (v15 <= 11) {
            v16 = v14->f0xc_32;
            v17 = v14->f0x1c_32;
            v18 = v14->f0x10_32;
            v19 = v14->f0x14_32;
            switch ((uint64_t)v15) {
            case 0:
                local_e8 = v17;
                v20 = v3;
                v21 = v5;
                goto L_b21;
            case 1: case 3:
                goto L_b14;
            case 2:
                local_e8 = v17;
                v20 = v4;
                v21 = v6;
                goto L_b21;
            case 4:
                *(uint8_t *)local_f8 = 0;
                goto L_1409f1246;
            case 5:
                *(uint8_t *)local_f8 = 0;
                goto L_1409f121e;
            case 6:
                *(uint8_t *)local_f8 = 1;
                goto L_1409f1246;
            case 7:
                *(uint8_t *)local_f8 = 1;
                goto L_1409f121e;
            case 8:
                v22 = *(uint32_u *)&g_14a945108;
                goto L_b13;
            case 9:
                if ((uint8_t)sub_1409f13f0(v14) == 0) {
                    v23 = 0xc0400000;
                    v24 = 0x40400000;
                    v25 = 0;
                } else {
                    v23 = v14->f0x28_32;
                    v24 = v14->f0x20_32;
                    v25 = v14->f0x24_32;
                }
                local_e0 = v23;
                local_e8 = v24;
                local_f0 = v25;
                *(uint32_u *)local_f8 = v19;
                v26 = v9;
                break;
            case 10:
                if ((uint8_t)sub_1409f13f0(v14) == 0) {
                    v27 = 0xc0400000;
                    v28 = 0x40400000;
                    v29 = 0;
                } else {
                    v27 = v14->f0x28_32;
                    v28 = v14->f0x20_32;
                    v29 = v14->f0x24_32;
                }
                local_e0 = v27;
                local_e8 = v28;
                local_f0 = v29;
                *(uint32_u *)local_f8 = v19;
                v26 = v10;
                break;
            case 11:
                v22 = *(uint32_u *)&g_14a94510c;
                goto L_b13;
            default:
                __unreachable();
            }
            sub_1409f1a60(a1, v16, v26, v18, *(uint32_u *)local_f8, local_f0, local_e8, local_e0);
            goto L_b14;
        L_b13:
            ((void (*)(FD_ANYARGS))sub_1409f1720)(a1, v16, v18, v19, v17, v22);
            goto L_b14;
        L_1409f121e:
            sub_1409f1620(a1, v16, sub_1409f1420(v16, v18, v19, v17, *(uint32_u *)local_f8));
            goto L_b14;
        L_1409f1246:
            sub_1409f1520(a1, v16, sub_1409f1420(v16, v18, v19, v17, *(uint32_u *)local_f8));
            goto L_b14;
        L_b21:
            sub_1409f1890(a1, v16, v20, v21, v18, v19, local_e8);
        }
    L_b14:
        v13 = v13 + 8;
        if (v12 == v13) break;
    }
    return;
}

int8_t sub_1409f13f0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    return v1 == *(uint64_u *)&g_146d5ec40;
}

struct class_14659e650 *class_1466467d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d5ec40));
}

float sub_1409f1420(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint128_t xmm5;
    uint128_t v1;

    if (a5 != 0) {
        v1 = insert128(xmm5, as_u32((float)*(int32_u *)&g_14a9450c4 * *(float_u *)&g_14a945124), 0, 32);
    } else {
        v1 = insert128(xmm5, as_u32((float)*(int32_u *)&g_14a9450c0 * *(float_u *)&g_14a945120), 0, 32);
    }
    return as_f32((uint32_t)sub_1409f1490(a1, ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32), a2, a3, a4));
}

float sub_1409f1490(uint128_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(1e-6f > v1 || v1 > 0.999999f), 1)) {
        v2 = as_u32(f32_fma(as_f32((uint32_t)a4) - a3, as_f32((uint32_t)a2), a3));
    } else if (v1 >= as_f32((uint32_t)a2)) {
        v3 = as_f32((uint32_t)a2) / v1;
        v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), as_f32((uint32_t)a1) - a3, a3));
    } else {
        v4 = (as_f32((uint32_t)a2) - v1) / (1.0f - v1);
        v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), as_f32((uint32_t)a4) - as_f32((uint32_t)a1), as_f32((uint32_t)a1)));
    }
    return as_f32(v2);
}

void sub_1409f1520(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x1c8_8;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, a2);
    a1->f0x168_32 = v2;
    if (v1 == 1) {
        a1->f0x160_32 = v2;
        v3 = a1->f0x16c_f32;
    } else {
        v4 = a1->f0x170_f32;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
            v5 = *(float_u *)&g_14a958364;
            v6 = a1->f0x164_f32;
            v7 = f32_fma(v4 * (v5 + v5), a1->f0x174_f32, 1.0f);
            v8 = v4 * v4 * v5;
            v9 = v8 * v5;
            v10 = 1.0f / (v7 + v9);
            v11 = a1->f0x160_f32;
            v12 = f32_fma(v11, v7, f32_fma(v6, v5, v9 * as_f32((uint32_t)v2))) * v10;
            a1->f0x160_f32 = v12;
            v3 = v10 * f32_fma(v8, as_f32((uint32_t)v2) - v11, v6);
            v2 = (uint128_t)as_u32(v12);
        } else {
            a1->f0x160_32 = v2;
            v3 = a1->f0x16c_f32;
        }
    }
    a1->f0x164_f32 = v3;
    a1->f0xa8_32 = v2;
    return;
}

void sub_1409f1620(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x1c8_8;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, a2);
    a1->f0x180_32 = v2;
    if (v1 == 1) {
        a1->f0x178_32 = v2;
        v3 = a1->f0x184_f32;
    } else {
        v4 = a1->f0x188_f32;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
            v5 = *(float_u *)&g_14a958364;
            v6 = a1->f0x17c_f32;
            v7 = f32_fma(v4 * (v5 + v5), a1->f0x18c_f32, 1.0f);
            v8 = v4 * v4 * v5;
            v9 = v8 * v5;
            v10 = 1.0f / (v7 + v9);
            v11 = a1->f0x178_f32;
            v12 = f32_fma(v11, v7, f32_fma(v6, v5, v9 * as_f32((uint32_t)v2))) * v10;
            a1->f0x178_f32 = v12;
            v3 = v10 * f32_fma(v8, as_f32((uint32_t)v2) - v11, v6);
            v2 = (uint128_t)as_u32(v12);
        } else {
            a1->f0x178_32 = v2;
            v3 = a1->f0x184_f32;
        }
    }
    a1->f0x17c_f32 = v3;
    a1->f0xc8_32 = v2;
    return;
}

void sub_1409f1720(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t xmm4;
    bool v1;
    float v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t v3, v5;
    uint8_t v4;
    uint8_t stack_arg_1[8];

    v1 = *(uint32_u *)(a1->f0x48_64 + 12) != 2;
    v2 = (float)*(int32_u *)(v1 ? (uint64_t)&g_14a945114 : (uint64_t)stack_arg_1) / (float)*(int32_u *)(v1 ? (uint64_t)&g_14a945118 : (uint64_t)&g_14a945110);
    v3 = sub_1409f1490(a2, ~insert128(xmm4, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), a3, a4, a5);
    v4 = a1->f0x1c8_8;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), v3, a2);
    a1->f0x198_32 = v5;
    if (v4 == 1) {
        a1->f0x190_32 = v5;
        v6 = a1->f0x19c_f32;
    } else {
        v7 = a1->f0x1a0_f32;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0)) {
            v8 = *(float_u *)&g_14a958364;
            v9 = a1->f0x194_f32;
            v10 = a1->f0x190_f32;
            v11 = f32_fma(v7 * (v8 + v8), a1->f0x1a4_f32, 1.0f);
            v12 = v7 * v7 * v8;
            v13 = v12 * v8;
            v14 = 1.0f / (v11 + v13);
            v15 = f32_fma(v10, v11, f32_fma(v9, v8, v13 * as_f32((uint32_t)v5))) * v14;
            a1->f0x190_f32 = v15;
            v6 = v14 * f32_fma(v12, as_f32((uint32_t)v5) - v10, v9);
            v5 = (uint128_t)as_u32(v15);
        } else {
            a1->f0x190_32 = v5;
            v6 = a1->f0x19c_f32;
        }
    }
    a1->f0x194_f32 = v6;
    a1->f0xe8_32 = v5;
    return;
}

void sub_1409f1890(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v20, v21, v22;
    uint8_t v6;
    float v10, v17, v18, v19;
    void *v13, *v15;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = sub_1409f1490(a2, a3, v2, v3, v1);
    v5 = v_shuffle32x4(v4, sub_1409f1490(a2, a4, v2, v3, v1), 0, 4, 2, 3);
    v6 = a1->f0x1c8_8;
    v7 = (uint32_t)a2;
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v9 = v_shuffle32x4(v8, v8, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v9;
    if (v6 != 1) {
        v10 = a1->f0x150_f32;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))), 0)) {
            v11 = *(uint32_u *)&g_14a958364;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = ((char *)((void *)a1)) + 288;
            v14 = *(uint128_t *)v13;
            v15 = ((char *)((void *)a1)) + 272;
            v16 = *(uint128_t *)v15;
            v17 = f32_fma(v10 * (as_f32((uint32_t)v12) + as_f32((uint32_t)v12)), a1->f0x154_f32, 1.0f);
            v18 = v10 * v10 * as_f32((uint32_t)v12);
            v19 = v18 * as_f32((uint32_t)v12);
            v20 = (uint128_t)as_u32(1.0f / (v17 + v19));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fmul32x4(v14, v12))), v21);
            *(uint128_t *)v15 = v22;
            *(uint128_t *)v13 = v_fmul32x4(v21, v_fmuladd32x4(v_fsub32x4(v9, v16), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v14));
            v9 = v22;
            *(uint128_t *)(((char *)((void *)a1)) + 128) = v9;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v9;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)(((char *)((void *)a1)) + 320);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v9;
    return;
}

void sub_1409f1a60(struct class_1465bde70 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v11;

    v1 = as_f32(a8);
    v2 = as_f32(a5);
    v3 = as_f32(a7);
    v4 = as_f32(a6);
    v5 = a3 - as_f32((uint32_t)a2);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))), 0)) {
        if (!(as_f32((uint32_t)a2) > a3)) {
            if (!(a3 > as_f32((uint32_t)a2))) {
                v4 = 0.0f;
            } else {
                v6 = v2 - as_f32((uint32_t)a2);
                if (v6 >= 1e-6f) {
                    v7 = v5 / v6;
                    v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v1 - v4, v4);
                } else {
                    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= a3), (uint128_t)as_u32(v1), (uint128_t)as_u32(v4)));
                }
            }
        } else {
            v8 = as_f32((uint32_t)a2) - a4;
            if (v8 >= 1e-6f) {
                v9 = (a3 - a4) / v8;
                v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v4 - v3, v3);
            } else {
                v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= a3), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(v3)));
            }
        }
    }
    v10 = v4 * 0.017453292f;
    v11 = a1->f0x1c8_8;
    a1->f0x1b0_f32 = v10;
    if (v11 == 1) {
        a1->f0x1a8_f32 = v10;
        v12 = as_f32(a1->f0x1b4_32);
        v13 = v10;
    } else {
        v14 = a1->f0x1b8_f32;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
            a1->f0x1a8_f32 = v10;
            v12 = as_f32(a1->f0x1b4_32);
            v13 = v10;
        } else {
            v15 = *(float_u *)&g_14a958364;
            v16 = a1->f0x1ac_f32;
            v17 = f32_fma(v14 * (v15 + v15), a1->f0x1bc_f32, 1.0f);
            v18 = v14 * v14 * v15;
            v19 = v18 * v15;
            v20 = 1.0f / (v17 + v19);
            v21 = a1->f0x1a8_f32;
            v13 = f32_fma(v21, v17, f32_fma(v16, v15, v19 * v10)) * v20;
            a1->f0x1a8_f32 = v13;
            v12 = v20 * f32_fma(v18, v10 - v21, v16);
        }
    }
    a1->f0x1ac_f32 = v12;
    a1->f0x108_f32 = v13;
    return;
}

uint64_t sub_1409f1c40(struct class_1465bde70 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 57, ((char *)((void *)a1)) + 96);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 50, ((char *)((void *)a1)) + 144);
    if ((uint8_t)v1 == 0) {
        v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 52, ((char *)((void *)a1)) + 176);
        if ((uint8_t)v1 == 0) {
            v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 43, ((char *)((void *)a1)) + 208);
            if ((uint8_t)v1 == 0) {
                return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 84, ((char *)((void *)a1)) + 240);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
