#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a670.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140064010.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140077680.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140301860.h"
#include "unsorted/1403797b0.h"
#include "unsorted/140379820.h"
#include "unsorted/140379840.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1403869d0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/1409de670.h"
#include "unsorted/140bca140.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/144a62610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/145221f60.h"
#include "unsorted/1452222c0.h"
#include "unsorted/145222c10.h"
#include "unsorted/145238ab0.h"
#include "unsorted/1456b5530.h"
#include "unsorted/1456b5570.h"

void class_1466cd2f0::vf5()
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v12, v13, v21, v22, v24, v25, v26, v28, v29;
    uint64_t v3, v23;
    struct s_1403766b0_32 *v4;
    struct s_1403766b0_33 *v11;
    void *v14, *v15;
    uint128_t v16, v17, v18, v19, v20;
    struct s_1403766b0_35 *v27;
    struct s_14006c4f0_0 *v30;
    struct s_14006c4f0_0 *v31;
    uint8_t local_159[1];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[104];
    uint8_t local_b0[104];

    sub_140376b10(this);
    v1 = this->f0x34_32;
    v2 = this->f0x3c_32;
    this->f0x38_32 = v1;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_144a62610(this);
        if (this->f0x32_8 != 1) {
            v7 = 1;
        } else {
            if ((uint8_t)sub_144a626c0(this) == 0) goto L_b13;
            v7 = 5;
        }
        this->f0x34_32 = v7;
        this->f0x31_8 = 1;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
        goto L_b31;
    }
    sub_140271470(this, 1);
    v9 = this->f0x34_32;
    if (__builtin_expect(!!(v9 != 8), 0)) {
        v7 = v9;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
        goto L_b31;
    }
    if (__builtin_expect(!!((uint8_t)sub_145221f60(this) != 0), 0)) {
        this->f0x34_32 = 3;
        return;
    }
    v10 = this->f0x3c_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL && this->f0x38_32 - 7 >= 2) {
                    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                    if (__builtin_expect(!!((uint8_t)sub_140271e20(((struct s_1400016d0_33 *)(v15)), local_159, ((struct s_1400016d0_33 *)(this->f0x8_64))) != 0), 0)) {
                        local_138 = *(uint128_t *)(((char *)(v15)) + 112);
                        sub_144dc3790(&local_138, local_158);
                        local_148 = *(uint128_t *)(this->f0x8_64 + 112);
                        sub_144dc3790(&local_148, &local_128);
                        v16 = v_fsub32x4(*(uint128_t *)local_158, local_128);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (2500.0f > as_f32((uint32_t)v19)) {
                            this->f0x34_32 = 3;
                            return;
                        }
                        sub_144fe3470(local_158, ((struct s_1400016d0_33 *)(v15)), 0);
                        v20 = v_fmul32x4(rsqrtps(v19), v_fmul32x4(v16, (uint128_t)*(uint64_u *)local_158));
                        if (5.0f >= f32_sqrt(as_f32((uint32_t)v19)) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) ^ 0x80000000)) {
                            this->f0x34_32 = 3;
                            return;
                        }
                    }
                }
            }
        }
    }
L_b13:
    v21 = this->f0x34_32;
    if (v21 != 8) {
        v7 = v21;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
    } else {
        if (this->f0x4c_32 != 0) {
            v22 = this->f0x50_32;
        } else {
            this->f0x4c_32 = *(uint32_u *)&g_14abbef40;
            sub_14505aa40(((struct s_1400016d0_33 *)(this->f0x8_64)), 0);
            v23 = sub_140376c20(*(uint16_u *)(this->f0x8_64 + 248), 3000, 7000, 0x7c580cb8);
            v24 = (uint32_t)v23 + this->f0x4c_32;
            this->f0x50_32 = v24;
            v22 = v24;
        }
        v25 = this->f0x38_32;
        if (*(uint32_u *)&g_14abbef40 < v22) {
            this->f0x34_32 = v25;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v26 = 0x1ffff;
            } else {
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v28 = (uint32_t)((v3 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            this->f0x3c_32 = v26;
            v29 = v25;
            goto L_b32;
        }
        v7 = this->f0x34_32;
        v8 = v25;
    }
L_b31:
    if (__builtin_expect(!!(v8 != v7), 0)) {
        if (__builtin_expect(!!(v8 < 6), 0)) {
            switch ((uint64_t)v8) {
            case 0: case 1:
                sub_1403796e0(this);
                break;
            case 2:
                sub_144a62810(this);
                break;
            case 3:
                sub_140379760(this);
                break;
            case 4:
                sub_1456b5530(this);
                break;
            case 5:
                sub_144a628c0(this);
                break;
            default:
                __unreachable();
            }
            v8 = this->f0x38_32;
        }
        if (v8 != 8) {
            v29 = this->f0x34_32;
        } else {
            v30 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
            if (v30 == NULL) {
                v29 = this->f0x34_32;
            } else {
                *(uint128_u *)&local_b0[80] = 0;
                *(uint64_u *)&local_b0[96] = 0;
                sub_14006be10(v30, ((void *)(&g_146700b80)), 5, 1, 0, 0, ((uint64_t)(local_b0)));
                v29 = this->f0x34_32;
            }
        }
    } else {
        v29 = v7;
    }
L_b32:
    if (__builtin_expect(!!(v29 > 8), 0)) {
        return;
    }
    switch ((uint64_t)v29) {
    case 0: case 1:
        sub_140376da0(this);
        return;
    case 2:
        sub_144a628d0(this);
        return;
    case 3:
        sub_140376d20(this);
        return;
    case 4:
        sub_1456b5570(this);
        return;
    case 5:
        sub_144a628e0(this);
        return;
    case 6: case 7:
        return;
    case 8:
        sub_140376b00(((void *)(this->f0x10_64)));
        v31 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
        if (v31 == NULL) {
            return;
        }
        *(uint128_u *)&local_118[80] = 0;
        *(uint64_u *)&local_118[96] = 0;
        sub_14006be10(v31, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_118)));
        return;
    default:
        __unreachable();
    }
}

void sub_140376b00(void *a1)
{
    sub_144dc1d10(a1, 7); return;
}

void sub_140376b10(struct class_1466cd2f0 *a1)
{
    struct s_140376b10_33 *v1;
    uint8_t v2;
    int32_t v3;

    v1 = (struct s_140376b10_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_32;
    if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0) {
        sub_140376b80(a1); return;
    }
    v3 = a1->f0x34_32;
    if ((v3 <= 1 || v3 == 3) && (v2 & 6) == 0) {
        sub_140376c70(a1); return;
    }
    sub_140376b80(a1); return;
}

void sub_140376b80(struct class_1466cd2f0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x63_8 == 1), 0)) {
        v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (v1 != 0) {
            v2 = v1 + 0x3d38;
            sub_14000a670(((void *)(v2)), 5, 3);
            sub_14000a670(((void *)(v2)), 1, 3);
            sub_14000a670(((void *)(v2)), 0, 3);
            sub_14000a670(((void *)(v2)), 11, 3);
            sub_14000a670(((void *)(v2)), 10, 3);
        }
        a1->f0x63_8 = 0;
    }
    return;
}

int32_t sub_140376c20(uint16_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    uint64_t v2;

    v1 = (a3 - (uint64_t)a2) * (uint16_t)sub_1451e9ea0(a1, a4);
    v2 = v1 + mulhi_s64((uint64_t)v1, 0x8001000200040009);
    return (uint32_t)(v2 >> 14) + (uint32_t)(v2 >> 63) + a2;
}

void sub_140376c70(struct class_1466cd2f0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x63_8 == 0), 0)) {
        v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (v1 != 0) {
            v2 = v1 + 0x3d38;
            sub_140bca730(((void *)(v2)), 5, 3, 0);
            sub_140bca730(((void *)(v2)), 1, 3, 0);
            sub_140bca730(((void *)(v2)), 0, 3, 0);
            sub_140bca730(((void *)(v2)), 11, 3, 0);
            sub_140bca730(((void *)(v2)), 10, 3, 0);
            a1->f0x63_8 = 1;
        }
    }
    return;
}

void sub_140376d20(struct class_1466cd2f0 *a1)
{
    struct s_140376d20_33 *v1;
    struct s_140376d20_34 *v2;
    uint64_t local_20;
    uint8_t local_14[9];

    a1->f0x48_32 = 0;
    v1 = (struct s_140376d20_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450c9980(((struct s_14019bd30_0 *)(v1->f0x90_64)), 556) == 0), 0)) {
            *(uint64_u *)local_14 = 0x186a000000001;
            *(uint8_t *)&local_14[8] = 0;
            v2 = (struct s_140376d20_34 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_14)), (__clobbered_rdx & 0xffffffffffffff00) | 3);
            local_20 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x280_32 = 0x3f59999a;
                sub_140379840(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_20);
            }
        }
    }
    return;
}

void sub_140376da0(struct class_1466cd2f0 *a1)
{
    uint128_t v1, v2, v12, v13, v14, v17, v18;
    float v3, v4, v16;
    uint32_t v5, v7, v8, v9, v20;
    struct s_140376da0_33 *v6;
    void *v10, *v11;
    struct s_140376da0_32 *v15;
    struct s_140376da0_34 *v19;
    struct s_1402895d0_0 *v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144eb3690(&local_78, *(uint32_u *)(a1->f0x8_64 + 156));
    v1 = local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 0.25f) {
        sub_14505a930(sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156)), 6, 1);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v9 = ~v8 & v6->f0x30_32;
    if (v9 != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
    sub_144eb3690(&local_78, *(uint32_u *)(((char *)(v11)) + 156));
    v12 = local_78;
    v13 = v_fmul32x4(v12, v12);
    local_58 = *(uint128_t *)(((char *)(v11)) + 112);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    sub_144dc3790(&local_58, &local_78);
    v15 = (struct s_140376da0_32 *)a1->f0x8_64;
    local_68 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v16 = as_f32((uint32_t)v14) * 49.0f;
    v17 = v_fsub32x4(local_78, local_48);
    v18 = v_fmul32x4(v17, v17);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v16 < 10000.0f), 0, 32), u128(0x461c4000461c4000, 0x461c4000461c4000), insert128(0x471c4000, as_u32(f32_min_x86(40000.0f, v16)), 0, 32)))) {
        return;
    }
    v19 = (struct s_140376da0_34 *)sub_144e24670(v15->f0x9c_32);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x14_32;
        if (!((v20 >> 11) & 1)) {
            v19->f0x14_32 = v20 | 0x800;
            if ((v19->f0x30_64 | v19->f0x20_64) != 0) {
                ((fn_t)v19->f0x38_64)(((char *)((void *)v19)) + 32, 43, v9, u128(0x461c4000461c4000, 0x461c4000461c4000));
                v15 = (struct s_140376da0_32 *)a1->f0x8_64;
            }
        }
    }
    v21 = (struct s_1402895d0_0 *)sub_144da0df0(v15->f0x9c_32);
    if (v21 != NULL) {
        sub_1402895d0(v21);
    }
    if (__builtin_expect(!!(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0), 0)) {
        sub_1403774a0(a1); return;
    }
    return;
}

int8_t sub_140376fc0(struct s_140376fc0_0 *a1, void *a2)
{
    struct s_140376fc0_32 *v1;
    uint8_t v2, v9;
    void *v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = (struct s_140376fc0_32 *)VCALL(a1, 39)(a1);
    if (v1 == NULL || v1->f0x1438_8 != 1) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x1b4_32 > 0;
    }
    if (__builtin_expect(!!((a1->f0xaca8_8 & 1) == 0), 0)) {
        if ((v2 | (uint8_t)sub_140377170(a1->f0xb240_64)) != 1) {
            return 0;
        }
    }
    sub_140377100(a1, local_88);
    v3 = ((char *)(a2)) + 112;
    local_68 = *(uint128_t *)v3;
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(*(uint128_t *)local_88, local_48);
    v5 = v_fmul32x4(v4, v4);
    ((void (*)(FD_ANYARGS))sub_140377180)(a1,   &v6);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    sub_140377100(a1, local_88);
    v7 = *(float_u *)&local_88[8];
    local_78 = *(uint128_t *)v3;
    sub_144dc3790(&local_78, local_58);
    v8 = v7 - *(float_u *)&local_58[8];
    if (!(3.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    return v9;
}

void *class_146399310::sub_1403770f0()
{
    return ((char *)((void *)this)) + 0x3420;
}

void sub_140377100(struct s_140377100_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (v1 != 0) {
        if ((uint8_t)sub_140377170(a1->f0xb240_64) != 0) {
            local_28 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_28, a2);
            return;
        }
    }
    VCALL(a1, 19)(a1, a2); return;
}

int32_t sub_140377170(uint32_t a1)
{
    return (a1 >> 8) & 1;
}

void sub_140377180(struct s_140377180_0 *a1)
{
    struct s_1403771d0_1 *v1;

    if (__builtin_expect(!!(a1->f0xb25c_32 == 0 && (a1->f0xaca8_8 & 1) == 0), 0)) {
        sub_140f4e1c0(a1); return;
    }
    v1 = (struct s_1403771d0_1 *)sub_1451ad2b0(a1->f0x2a78_32);
    sub_1403771d0(a1->f0xb224_32, v1); return;
}

float sub_1403771d0(uint32_t a1, struct s_1403771d0_1 *a2)
{
    struct s_1403771d0_32 *v1;
    uint32_t v2;
    float v3;
    struct s_1403771d0_33 *v4;

    v1 = (struct s_1403771d0_32 *)sub_140f4bce0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x2b8_f32;
        if (a2 == NULL) {
            v2 = as_u32(v3);
        } else {
            v4 = (struct s_1403771d0_33 *)sub_144dd7510(a2->f0x9c_32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if ((uint8_t)(v4->f0xfa_8 - 5) > 1) {
                    v2 = as_u32(v3);
                } else {
                    v2 = as_u32(v3 * v1->f0x2c0_f32);
                }
            } else {
                v2 = as_u32(v3);
            }
        }
    }
    return as_f32(v2);
}

void sub_140377240(void *a1, struct s_140377240_1 *a2)
{
    uint32_t v1, v11, v12, v16;
    uint32_t v2, v3, v4, v5;
    uint128_t v6, v7, v19;
    void *v8, *v9, *v10, *v18;
    uint64_t v13;
    struct s_140377240_32 *v14;
    uint16_t v15;
    uint8_t v17;

    v1 = a2->f0x15f0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x15f4_32;
    v3 = v1 - 1;
    v4 = v2 + 3;
    v5 = v4 < v3 ? v4 : v3;
    if (__builtin_expect(!!(v2 > v5), 0)) {
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)(((char *)(a1)) + 16);
    } else {
        v8 = ((char *)(a1)) + 16;
        v9 = *(ptr_u *)&g_14a9e88c0;
        v10 = ((char *)((void *)a2)) + (int64_t)v2 * 160 + 104;
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)v8;
        v11 = v5 - v2 + 1;
        do {
            v12 = *(uint32_u *)v10;
            v13 = (uint64_t)v12 & 0xffff;
            if (v13 == 0xffff || (uint32_t)v13 > 4799) goto continue_b10;
            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v13 << 3) + 3120)));
            if (v14 == NULL) goto continue_b10;
            v15 = v14->f0x8_16;
            v16 = v12 >> 16;
            v17 = v14->f0x48_16 != 0;
            if (v16 >= v15 || ((v15 != 0) | v17) == 0) goto continue_b10;
            v18 = (void *)v14->f0x0_64;
            if (v18 != NULL) {
                v19 = *(uint128_u *)(((char *)(v18)) + (uint64_t)v16 * 52);
                v6 = v_fmin_x86_32x4(v19, v6);
                v7 = v_fmax_x86_32x4(v19, v7);
                *(uint128_t *)a1 = v6;
                *(uint128_t *)v8 = v7;
            }
        continue_b10:
            v10 = ((char *)(v10)) + 160;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint128_t *)a1 = v_fadd32x4(v6, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v7, u128(0x41a0000041a00000, 0x41a0000041a00000));
    return;
}

int8_t sub_140377340(struct s_140377340_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3, v4, v5;
    uint64_t v6;
    void *v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    float v9, v19, v22, v23;
    uint32_t v10;

    v1 = a6;
    v2 = a5;
    *(uint32_u *)a4 = 0x7f7fffff;
    v3 = a1->f0x15f0_32;
    if (v3 <= v2) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = v4 >= v1 ? v1 : v4;
    if (v2 + 1 >= v5) {
        return 0;
    }
    v6 = ((int64_t)v2 << 5) + ((int64_t)v2 << 7);
    v7 = ((char *)((void *)a1)) + v6 + 208;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 16 + v6 + 32);
    v9 = 3.4028235e38f;
    v10 = ~v2 + v5;
    do {
        v11 = *(uint128_t *)a2;
        v12 = *(uint128_t *)v7;
        v13 = v_fsub32x4(v12, v8);
        v14 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v11, v8), v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v16) > 0.0f) {
            v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fdiv32x4(v16, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            if (v19 >= 1.0f) {
                v8 = v12;
            } else {
                v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v13, v8);
            }
        }
        v20 = v_fsub32x4(v11, v8);
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (a3 > v22) {
            *(float_u *)a4 = v22;
            return 1;
        }
        v23 = f32_min_x86(v9, v22);
        *(float_u *)a4 = v23;
        v7 = ((char *)(v7)) + 160;
        v8 = v12;
        v9 = v23;
        v10 = v10 - 1;
    } while (v10 != 0);
    return 0;
}

void sub_1403774a0(struct class_1466cd2f0 *a1)
{
    struct s_1403774a0_32 *v1, *v4, *v13, *v25, *v28;
    struct s_1403774a0_34 *v2;
    uint128_t v3, v5, v6, v11, v34, v43, v88, v93, v94, v95, v96, v97, v98, v99, v100, v101, v111, v112,
        v114, v127, v129;
    float v7, v10, v12, v35, v36, v38, v40, v44, v46, v87, v92, v102, v103, v113, v123, v125, v126, v130,
        v131;
    uint8_t v8, v24, v53, v74;
    bool v9, v67, v110, v124;
    uint32_t v14, v16, v18, v19, v20, v21, v29, v32, v33, v45, v52, v59, v60, v62, v66, v69, v73, v79,
        v81, v86, v104, v109, v116, v117, v118;
    uint64_t v15, v27, v57, v63, v70, v82, v84, v85, v90, v105, v121, v122;
    struct s_1403774a0_35 *v17;
    void *v22, *v37, *v39, *v61, *v68, *v75, *v89, *v119, *v120;
    struct s_1403774a0_36 *v23;
    int32_t v26, v50, v51, v54, v55, v56;
    struct s_140271e20_0 *v30;
    struct s_1403774a0_37 *v31;
    int8_t v41, v42;
    v256_t v47, v48, v49;
    int64_t v58, v91, v128;
    struct s_1403774a0_46 *v64;
    uint16_t v65, v72, v108;
    struct s_1403774a0_47 *v71;
    struct s_1403774a0_38 *v76;
    struct s_140378550_0 *v77;
    struct s_144dc2ce0_2 *v78;
    struct s_144dc2c90_1 *v80;
    struct s_1402f4250_0 *v83;
    struct s_1403774a0_44 *v106;
    struct s_1403774a0_43 *v107;
    struct s_1403774a0_45 *v115;
    uint8_t local_308[59];
    uint8_t local_2cd[29];
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint8_t local_2a4[20];
    uint8_t local_28c[20];
    uint8_t local_278[32];
    uint8_t local_258[96];
    uint8_t local_1e8[112];
    uint128_t local_178;

    v1 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(v1->f0x9c_32) + 1792)));
    if (__builtin_expect(!!((int32_t)v2->f0x15f0_32 < 2), 1)) {
        return;
    }
    *(uint32_u *)&local_2cd[1] = 0;
    sub_144fe3470(&local_178, v1, 0);
    v3 = local_178;
    v4 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = (uint8_t)sub_140272630(v4->f0x30_8, v4->f0x9c_32);
    *(uint8_t *)&local_308[58] = v8;
    v9 = v8 != 0;
    if (v9) {
        v10 = 5.0f;
    } else {
        v10 = 2.0f;
    }
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    if (v8 == 0) {
        v12 = 5.0f;
    } else {
        v12 = 12.0f;
    }
    if (__builtin_expect(!!(!v9), 0)) {
        v13 = (struct s_1403774a0_32 *)a1->f0x8_64;
        v14 = v13->f0x9c_32;
        if (sub_144eb3640(v14) == 0) {
            v15 = sub_1403869d0(v14);
            *(uint32_u *)&local_2cd[1] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v15 == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v13, 0x3000a, 0, 1, 5);
            }
        } else {
            *(uint32_u *)&local_2cd[1] = 0;
        }
    }
    if (__builtin_expect(!!(!(5.0f > as_f32((uint32_t)v11))), 0)) {
        v12 = f32_max_x86(v12, as_f32((uint32_t)sub_1451b1200(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0.0, insert128(0x41200000, as_u32(f32_max_x86(10.0f, as_f32((uint32_t)v11))), 0, 32), 0.65f, 0)));
    }
    v16 = a1->f0x3c_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    v20 = ~v19 & v17->f0x30_32;
    if (v20 != 0) {
        return;
    }
    v21 = v19 & 0x7fe0000;
    if (v21 != (v16 & 0xfffe0000)) {
        return;
    }
    v22 = (void *)v17->f0x0_64;
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_1403774a0_36 *)sub_144da0df0(*(uint32_u *)(((char *)(v22)) + v18 * v17->f0x8_32 + 156));
    *(uint8_t *)&local_308[57] = 1;
    if (v23 == NULL) {
        v24 = 1;
    } else {
        v24 = (v23->f0x28_8 & 4) >> 2;
    }
    v25 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v26 = v2->f0x15f4_32;
    v27 = VCALL(v25, 107)(v25, v22, v21, v20);
    *(uint8_t *)local_2cd = 0;
    if (v24 == 0 && (uint8_t)v27 != 0) {
        v28 = (struct s_1403774a0_32 *)a1->f0x8_64;
        v29 = a1->f0x3c_32;
        if (v29 == 0x1ffff) {
            v30 = NULL;
        } else {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v32 = v29 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0) {
                v30 = NULL;
            } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                v30 = NULL;
            } else {
                v30 = (struct s_140271e20_0 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
            }
        }
        *(uint8_t *)&local_308[57] = (uint8_t)sub_140271e20(v30, local_2cd, v28) ^ 1;
    }
    if (v26 < 1) {
        *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 52;
        v34 = 0;
        *(uint32_u *)&local_2cd[9] = 0;
        v35 = f32_max_x86(as_f32((uint32_t)v34 ^ 0x80000000), as_f32((uint32_t)v34));
        v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35) * 10.0f));
    } else {
        v37 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v26 * 160;
        v38 = *(float_u *)(((char *)(v37)) + 164);
        v39 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)(v26 - 1) * 160;
        v40 = *(float_u *)(((char *)(v39)) + 164);
        v41 = (int8_t)(*(uint8_t *)(((char *)(v37)) + 173) << 4) >> 4;
        v42 = (int8_t)(*(uint8_t *)(((char *)(v39)) + 173) << 4) >> 4;
        if (v41 > v42) {
            v43 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v38 + 2.0f)), 0, 32);
        } else if (v41 < v42) {
            v43 = insert128(0xc0000000, as_u32(f32_max_x86(-2.0f, v38 + -2.0f)), 0, 32);
        } else {
            v43 = (uint128_t)as_u32(v38);
        }
        v44 = f32_fma(as_f32((uint32_t)v43) - v40, v2->f0x1690_f32, v40);
        v34 = insert128(v43, as_u32(v44), 0, 32);
        *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 52;
        v45 = a1->f0x34_32;
        *(uint32_u *)&local_2cd[9] = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if (((v44 > 0.0f) & (v45 == 1)) != 0 || ((0.0f > v44) & (v45 == 0)) != 0) {
            v36 = 0.0f;
        } else {
            *(uint32_u *)&local_2cd[9] = 0;
            v46 = f32_max_x86(as_f32((uint32_t)v34 ^ 0x80000000), as_f32((uint32_t)v34));
            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46) * 10.0f));
        }
    }
    v47 = *(v256_u *)(((char *)((void *)v2)) + 5712);
    v48 = *(v256_u *)(((char *)((void *)v2)) + 5744);
    v49 = *(v256_u *)&v2->f0x1690_32;
    *(v256_u *)&local_1e8[80] = *(v256_u *)(((char *)((void *)v2)) + 5792);
    *(v256_u *)&local_1e8[32] = v48;
    *(v256_u *)&local_1e8[64] = v49;
    *(v256_u *)local_1e8 = v47;
    *(float_u *)&local_1e8[44] = v10 + v12 + v36;
    *(uint8_t *)&local_1e8[32] = 1;
    sub_1451bb950(v2, ((struct s_14000bae0_2 *)(local_1e8)));
    v50 = *(uint32_u *)&local_1e8[52];
    if (__builtin_expect(!!(v50 > 33), 0)) {
        return;
    }
    if (v50 > v26) {
        v51 = v50;
    } else {
        v52 = v26 + 1;
        *(uint32_u *)&local_1e8[52] = v52;
        *(uint32_u *)&local_1e8[64] = 0;
        v51 = v52;
    }
    v53 = *(uint8_t *)&local_308[57];
    *(uint32_u *)local_2a4 = 0;
    local_2a8 = 0;
    if (v53 == 0) {
        sub_1402f7d20(v2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_178, insert128(__clobbered_xmm5, as_u32((float)v51 + *(float_u *)&local_1e8[64]), 0, 32), 0, ((uint64_t)(local_2a4)), ((uint64_t)(&local_2a8)));
        v54 = local_2a8;
        v55 = *(uint32_u *)local_2a4;
        v56 = v54 < 33 ? v54 : 33;
        if (__builtin_expect(!!(v55 > v56), 0)) {
            v51 = v55;
            v57 = (uint32_t)v56;
        } else {
            v58 = v55;
            v59 = v56 + 1;
            while (!(0.0f >= *(float_u *)(local_308 + (v58 << 2) + 400))) {
                v60 = v59 - 1;
                if ((uint32_t)v55 == v60) {
                    v51 = v55;
                    v57 = (uint32_t)v56;
                    goto L_b32;
                }
                v58 = v58 + 1;
                v59 = v60;
            }
            if (__builtin_expect(!!(v58 < 1), 1)) {
                return;
            }
            v61 = *(ptr_u *)&g_14a9e88c0;
            v62 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)(v58 - 1) * 160 + 104);
            v63 = (uint64_t)v62 & 0xffff;
            if (v63 != 0xffff && (uint32_t)v63 <= 4799) {
                v64 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v61)) + (v63 << 3) + 3120)));
                if (v64 != NULL) {
                    v65 = v64->f0x8_16;
                    v66 = v62 >> 16;
                    v67 = v64->f0x48_16 != 0;
                    if (v66 < v65 && ((v65 != 0) | v67) != 0) {
                        v68 = (void *)v64->f0x0_64;
                        if (v68 != NULL && (*(uint32_u *)(((char *)(v68)) + (uint64_t)v66 * 52 + 12) & 0x80000010) == 16) {
                            return;
                        }
                    }
                }
            }
            v69 = *(uint32_u *)(((char *)((void *)v2)) + 16 + v58 * 160 + 88);
            v70 = (uint64_t)v69 & 0xffff;
            if (v70 == 0xffff || (uint32_t)v70 > 4799) {
                v51 = v55;
                v57 = (uint32_t)v56;
            } else {
                v71 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v61)) + (v70 << 3) + 3120)));
                if (v71 == NULL) {
                    v51 = v55;
                    v57 = (uint32_t)v56;
                } else {
                    v72 = v71->f0x8_16;
                    v73 = v69 >> 16;
                    v74 = v71->f0x48_16 != 0;
                    if (v73 >= v72 || ((v72 != 0) | v74) == 0) {
                        v51 = v55;
                        v57 = (uint32_t)v56;
                    } else {
                        v75 = (void *)v71->f0x0_64;
                        if (v75 == NULL) {
                            v51 = v55;
                            v57 = (uint32_t)v56;
                        } else {
                            if ((*(uint32_u *)(((char *)(v75)) + (uint64_t)v73 * 52 + 12) & 0x80000010) == 16) {
                                return;
                            }
                            v51 = v55;
                            v57 = (uint32_t)v56;
                        }
                    }
                }
            }
        }
    } else {
        v57 = 33;
    }
L_b32:
    v76 = (struct s_1403774a0_38 *)a1->f0x10_64;
    *(ptr_u *)&local_2cd[21] = v2;
    v77 = (struct s_140378550_0 *)sub_1451af120((uint16_t)v76->f0x0_32, v76->f0x50_64);
    if (v77 != NULL) {
        sub_140378550(v77);
        v76 = (struct s_1403774a0_38 *)a1->f0x10_64;
    }
    v78 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(v76)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_258)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v78);
    v79 = *(uint32_u *)local_258;
    a1->f0x18_32 = v79;
    v80 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_258[8]));
    a1->f0x20_64 = (uint64_t)v80;
    if (sub_144dc2c90(v79, v80) == 0) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v81 = a1->f0x18_32;
        v80 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v81 = v79;
    }
    v82 = ((uint64_t)(sub_144dc2c90(v81, v80)));
    v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
    if (v82 == 0) {
        return;
    }
    *(uint32_u *)v82 = 3;
    *(uint32_u *)&local_2cd[5] = v51;
    *(uint128_t *)&local_28c[4] = v11;
    v84 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v80))) + 211));
    *(uint8_t *)v84 = *(uint8_t *)v84 | 2;
    if (__builtin_expect(!!(*(uint8_t *)&local_308[57] == 0), 0)) {
        v85 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v80))) + 211));
        *(uint8_t *)v85 = *(uint8_t *)v85 | 4;
    }
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v80))) + 212) = 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v80))) + 4) = v26;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v80))) + 6) = v57 + 1;
    sub_144fe3300(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_2ac, local_28c);
    if (v26 > (int32_t)v57) {
        return;
    }
    v86 = *(uint32_u *)&local_2cd[1];
    v87 = (float)(int32_t)(*(uint32_u *)&local_2cd[5] - v26);
    *(uint32_u *)&local_2cd[1] = ((uint64_t)v86 & 0xffffffffffffff00) | ((uint8_t)v86 | *(uint8_t *)&local_308[57]);
    *(uint64_u *)&local_2a4[12] = (int32_t)v57;
    v88 = *(uint128_t *)&local_28c[4];
    *(uint128_t *)&local_278[16] = insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 10.0f), 0, 32);
    v89 = ((char *)((void *)v83)) + (int64_t)v26 * 160 + 140;
    v90 = 0;
    v91 = v26;
    for (;;) {
        v92 = 0.5f * *(float_u *)v89;
        sub_1451bd000(v83, local_278, (uint32_t)((uint32_t)v26 + v90));
        v93 = *(uint128_t *)local_278;
        v94 = (uint32_t)v93;
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        if (*(uint32_u *)*(uint64_u *)&local_2a4[4] != 1) {
            v96 = v_shuffle32x4(v93, v93, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v96 = v_shuffle32x4(v93, v93, 1, 1, 3, 3);
            v95 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v97 = *(uint32_u *)&local_278[8];
        v98 = *(uint128_t *)(((char *)(v89)) - 108);
        sub_1403781b0(((struct s_1403781b0_0 *)(local_258)));
        *(uint128_t *)local_258 = v98;
        *(uint128_t *)&local_258[16] = v_shuffle32x4(v_shuffle32x4(v96, v_shuffle32x4(v97, v97, 0, 0, 0, 0), 0, 4, 1, 5), v95, 0, 4, 1, 5);
        *(uint32_u *)&local_258[32] = 0x41a00000;
        *(uint8_t *)&local_258[44] = 0;
        *(uint32_u *)&local_258[68] = (uint32_t)sub_140378100(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_140378120(((struct s_140378150_1 *)(local_258)));
        if (__builtin_expect(!!(*(uint16_u *)&local_258[72] == 0xffff), 1)) {
            v99 = insert128(0x3f000000, as_u32(v92), 0, 32);
        } else {
            v100 = v_fsub32x4(*(uint128_t *)&local_258[80], v98);
            v101 = v_fmul32x4(v100, v100);
            v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
            v103 = as_f32(rsqrtss(as_u32(v102)));
            v99 = insert128(0x3f000000, as_u32(f32_max_x86(v92, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v102) & as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102)))), 0, 32);
        }
        v104 = *(uint32_u *)(((char *)(v89)) - 36);
        v105 = (uint64_t)v104 & 0xffff;
        if (v105 == 0xffff) {
            v106 = NULL;
        } else if ((uint32_t)v105 > 4799) {
            v106 = NULL;
        } else {
            v107 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v105 << 3) + 3120)));
            if (v107 == NULL) {
                v106 = NULL;
            } else {
                v108 = v107->f0x8_16;
                v109 = v104 >> 16;
                v110 = v107->f0x48_16 != 0;
                if (v109 >= v108) {
                    v106 = NULL;
                } else if (((v108 != 0) | v110) == 0) {
                    v106 = NULL;
                } else {
                    v106 = (struct s_1403774a0_44 *)((uint64_t)v109 * 52 + v107->f0x0_64);
                }
            }
        }
        if (*(uint8_t *)&local_308[58] != 0) {
            v111 = 0x3fc00000;
        } else if (v106 == NULL || v106->f0x2b_8 != 5) {
            v111 = 0x3f99999a;
        } else {
            v111 = 0x3fc00000;
        }
        if (*(uint8_t *)&local_2cd[1] != 0) {
            v111 = 0x3f800000;
        }
        if (*(uint8_t *)&local_2cd[9] != 0) {
            v112 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            v111 = insert128(v112, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v112), as_f32((uint32_t)v34)), as_f32((uint32_t)v111))), 0, 32);
        }
        v113 = (as_f32((uint32_t)v99) + -0.35f - as_f32(local_2ac)) / v92;
        v114 = ~insert128(v99, (uint32_t)-(int32_t)(v113 < 0.0f), 0, 32) & insert128(v111, as_u32(f32_min_x86(as_f32((uint32_t)v111), v113)), 0, 32);
        if (a1->f0x34_32 == 0) {
            v114 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v115 = (struct s_1403774a0_45 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v116 = v115->f0xc_32;
        if (__builtin_expect(!!(v116 == v115->f0x8_32), 0)) {
            *(ptr_u *)&local_2cd[13] = v115;
            v117 = (v116 < 2 ? 1 : v116 >> 1) + v116;
            if (v117 < 11) {
                v115 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
                v118 = v116;
                v119 = ((char *)((void *)v115)) + 24;
            } else {
                v119 = (void *)sub_144d9c140(4, (uint64_t)v117 << 4);
                v115 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
                v118 = v115->f0xc_32;
            }
            if (v118 != 0) {
                memcpy(v119, ((void *)(v115->f0x10_64)), (uint64_t)v118 << 4);
                v115 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
            }
            v120 = (void *)v115->f0x10_64;
            if (((v120 == NULL) | ((uint64_t)v115 + 24 == (uint64_t)v120)) == 0) {
                sub_144d9c130(((uint64_t)(v120)));
                v115 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
            }
            v115->f0x10_64 = (uint64_t)v119;
            v115->f0x8_32 = v117;
            v121 = v115->f0xc_32;
        } else {
            v121 = v116;
            v119 = (void *)v115->f0x10_64;
        }
        v115->f0xc_32 = v121 + 1;
        v122 = ((uint64_t)(uint32_t)v121 << 4) + (uint64_t)v119;
        if (v119 != NULL) {
            *(uint32_u *)v122 = 0xbf800000;
            *(uint32_u *)(v122 + 8) = 0;
            *(uint16_u *)(v122 + 12) = 0xffff;
        }
        v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
        v123 = 1.0f / v87 * (float)(int32_t)v90;
        v124 = !(v123 > 0.0f);
        if (v124) {
            v125 = as_f32((uint32_t)v34);
        } else {
            v126 = f32_fma(v123, as_f32((uint32_t)v114) - as_f32((uint32_t)v34), as_f32((uint32_t)v34));
            if (!(as_f32((uint32_t)v114) > as_f32((uint32_t)v34))) {
                v125 = as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v126 < as_f32((uint32_t)v114)), 0, 32), v114, insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), v126)), 0, 32)));
            } else {
                v125 = as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v126 < as_f32((uint32_t)v34)), 0, 32), v34, insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), v126)), 0, 32)));
            }
        }
        *(float_u *)(v122 + 4) = v125;
        v127 = sub_140378200(v83);
        if (*(uint8_t *)&local_308[57] != 0) goto continue_b65;
        v128 = *(int32_u *)&local_2cd[5];
        if (v91 < v128) {
            v129 = v_select32x4(*(uint128_t *)&local_278[16], u128(0x4120000041200000, 0x4120000041200000), insert128(v127, as_u32(f32_min_x86(as_f32((uint32_t)v127), *(float_u *)&local_28c[4])), 0, 32));
            if (!v124) {
                v130 = *(float_u *)(local_308 + (v128 << 2) + 400);
                v131 = f32_fma(v130 - as_f32((uint32_t)v129), v123, as_f32((uint32_t)v129));
                if (!(v130 > as_f32((uint32_t)v129))) {
                    v129 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v131 < v130), 0, 32), (uint128_t)as_u32(v130), insert128(v129, as_u32(f32_min_x86(as_f32((uint32_t)v129), v131)), 0, 32));
                    v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
                } else {
                    v129 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v131 < as_f32((uint32_t)v129)), 0, 32), v129, (uint128_t)as_u32(f32_min_x86(v130, v131)));
                    v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
                }
            }
        } else {
            v129 = *(uint32_u *)(local_308 + (v91 << 2) + 400);
        }
        *(uint32_u *)v122 = v129;
    continue_b65:
        if (v91 < *(int64_u *)&local_2a4[12]) {
            v89 = ((char *)(v89)) + 160;
            v90 = (uint32_t)v90 + 1;
            v91 = v91 + 1;
        } else {
            break;
        }
    }
    return;
}

float sub_140378100(struct s_140378240_0 *a1)
{
    float v1;

    v1 = f32_max_x86(as_f32((uint32_t)sub_140378240(a1)) + 1.0f, 3.0f);
    return v1;
}

int32_t sub_140378120(struct s_140378150_1 *a1)
{
    if ((uint8_t)sub_140378170(((struct s_1401fc5c0_126 *)(a1))) == 0) {
        return 0;
    }
    return sub_140378150(*(uint64_u *)&g_14a9e88c0, a1);
}

int8_t sub_140378150(uint64_t a1, struct s_140378150_1 *a2)
{
    if (a2->f0x38_64 == 0) {
        return sub_1403783d0(a1, a2);
    }
    return sub_145222c10(((uint64_t)(a2)));
}

int32_t sub_140378170(struct s_140378170_0 *a1)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0) {
            return (uint32_t)(0.0f != a1->f0x20_f32);
        }
    }
    return 0;
}

struct s_1403781b0_0 *sub_1403781b0(struct s_1403781b0_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x41700000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x1010100000000;
    a1->f0x30_8 = 0;
    a1->f0x38_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    return a1;
}

float sub_140378200(struct s_140378200_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    float v4;

    v1 = a1->f0x15f4_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x15f0_32) {
        v2 = 0x7f7fffff;
    } else {
        v3 = ((char *)((void *)a1)) + (int64_t)v1 * 160;
        v4 = *(float_u *)(((char *)(v3)) + 116);
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 3.4028235e38f), (uint128_t)as_u32(v4), (uint128_t)*(uint32_u *)(((char *)(v3)) + 108));
    }
    return as_f32(v2);
}

float sub_140378240(struct s_140378240_0 *a1)
{
    uint8_t v1;
    struct s_140378240_32 *v2;
    struct s_140378240_33 *v3;
    struct s_140378240_34 *v4;
    struct s_140378240_35 *v5;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11;
    float v12, v13;
    uint32_t v14;
    uint8_t local_28[32];

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            v2 = (struct s_140378240_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_140378240_33 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31();
                if (v3 == NULL) {
                    return as_f32(v2->f0x28_32);
                }
                v4 = (struct s_140378240_34 *)v3->f0x8_64;
                if (v4 != NULL) {
                    v5 = (struct s_140378240_35 *)v4->f0x20_64;
                    if (v5 != NULL) {
                        v6 = *(ptr_u *)v5->f0x70_64;
                        if (v6 != NULL) {
                            v7 = (void *)v5->f0x78_64;
                            v8 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 32), *(uint128_u *)(((char *)(v6)) + 48));
                            v9 = (uint32_t)v8;
                            v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)(v7)) + 16), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)v7, *(uint128_u *)(((char *)(v7)) + 48))));
                            v11 = v_shuffle64x2(v10, v10, 1, 2);
                            v12 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v13 = f32_max_x86(v12, as_f32((uint32_t)v11));
                            return v13 * 0.5f;
                        }
                    }
                }
                return as_f32(v2->f0x28_32);
            }
        }
        if (a1->f0x38_64 == 0) {
            v14 = 0;
        } else {
            *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
            sub_140ea3660(a1, local_28);
            v13 = *(float_u *)&local_28[24] - *(float_u *)&local_28[8];
            v14 = as_u32(v13 * 0.5f);
        }
    } else {
        sub_140378370(a1, local_28);
        v14 = *(uint32_u *)&local_28[8];
    }
    return as_f32(v14);
}

void sub_140378370(struct s_144eb41a0_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_38, 1);
    *(uint128_t *)a2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

int8_t sub_1403783d0(uint64_t a1, struct s_1403783d0_1 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint8_t v3, v7, v8, v9;
    float v4, v5, v6;
    int64_t v10;
    uint8_t local_f8[76];
    uint8_t local_a8[17];
    uint8_t local_88[80];

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a2->f0x48_64 = 0xffffffffffffffff;
    *(v256_u *)&local_88[48] = v2;
    *(v256_u *)&local_88[32] = v2;
    *(v256_u *)local_88 = v2;
    v3 = a2->f0x2e_8;
    *(uint8_t *)&local_a8[16] = v3;
    *(uint128_t *)local_a8 = *(uint128_t *)a2;
    sub_140378510(((struct s_140378510_0 *)(local_f8)));
    *(uint128_t *)local_f8 = *(uint128_t *)a2;
    *(uint32_u *)&local_f8[16] = 20;
    v4 = a2->f0x20_f32;
    *(float_u *)&local_f8[20] = v4;
    v5 = a2->f0x44_f32;
    *(float_u *)&local_f8[48] = v5;
    *(uint64_u *)&local_f8[40] = a2->f0x24_64;
    *(uint64_u *)&local_f8[24] = v3 == a2->f0x2f_8 ? 0 : ((a2->f0x30_8 & 1) != 0 ? 0 : (uint64_t)sub_145222a90);
    *(ptr_u *)&local_f8[32] = local_a8;
    *(ptr_u *)&local_f8[56] = local_88;
    if (v5 > 0.0f) {
        v6 = a2->f0x18_f32;
        *(float_u *)&local_f8[48] = f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6), v4, v5);
    }
    sub_1452222c0(((void *)(a1)), ((struct s_140ec5d00_0 *)(local_f8)));
    a2->f0x38_64 = (uint64_t)local_88;
    a2->f0x40_32 = *(uint32_u *)&local_f8[72];
    v7 = a2->f0x30_8;
    v8 = a2->f0x2e_8;
    v9 = a2->f0x2f_8;
    a2->f0x2e_8 = v7 & v8;
    a2->f0x2f_8 = v7 & v9;
    v10 = sub_145222c10(((uint64_t)(a2)));
    a2->f0x40_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x2e_8 = v8;
    a2->f0x2f_8 = v9;
    return v10;
}

struct s_140378510_0 *sub_140378510(struct s_140378510_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xbf800000;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return a1;
}

uint64_t sub_140378550(struct s_140378550_0 *a1)
{
    struct s_1402f1ec0_0 *v1;

    if (__builtin_expect(!!(a1->f0x30_32 != 4), 1)) {
        a1->f0x5c_32 = 0;
        return VCALL(a1, 4)(a1);
    }
    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        a1->f0x5c_32 = 0;
        return VCALL(a1, 4)(a1);
    }
    if ((a1->f0x34_8 & 4) != 0) {
        sub_140379820(((struct s_140379820_0 *)(v1)));
    } else {
        sub_1402f1ec0(v1);
    }
    a1->f0x5c_32 = 0;
    return VCALL(a1, 4)(a1);
}

void sub_1403785b0(struct s_1403785b0_0 *a1, struct s_1403785b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v7, v9, v14, v15, v16, v17, v28, v42, v47, v63, v74, v81, v88, v95, v97, v98,
        v106, v114, v121, v123, v131, v139, v146, v147, v158, v165, v172, v179, v185, v192, v212, v225,
        v227, v229, v233, v237, v240;
    struct s_1403785b0_1 *v2, *v36, *v73, *v193, *v202, *v213, *v222, *v230;
    int64_t v4, v41, v43, v44, v45, v46, v48, v64;
    void *v6, *v8, *v10, *v18, *v20, *v26, *v27, *v29, *v30, *v34, *v35, *v39, *v49, *v51, *v58, *v60,
        *v61, *v62, *v65, *v66, *v70, *v71, *v72, *v82, *v99, *v100, *v107, *v108, *v124, *v125, *v132,
        *v133, *v148, *v149, *v151, *v152, *v159, *v215, *v223, *v231, *v234, *v235, *v238, *v241, *v250,
        *v255;
    float v11, v19, v21, v31, v40, v50, v52, v67, v75, v76, v83, v89, v90, v96, v101, v109, v115, v116,
        v122, v126, v134, v140, v141, v150, v153, v160, v166, v167, v173, v174, v180, v186, v187, v194,
        v195, v198, v199, v203, v204, v214, v216, v244, v245, v251;
    int32_t v12, v13, v23, v24, v32, v37, v38, v54, v55, v57, v68, v77, v78, v84, v85, v91, v92, v102,
        v103, v110, v111, v117, v118, v127, v128, v135, v136, v142, v143, v154, v155, v161, v162, v168,
        v169, v175, v176, v181, v182, v188, v189, v205, v206, v209, v210, v217, v218, v220, v221, v246,
        v247, v249, v253;
    uint8_t v22, v53;
    bool v25, v33, v56, v69, v79, v86, v93, v104, v112, v119, v129, v137, v144, v156, v163, v170, v177,
        v183, v190, v196, v200, v207, v208, v219, v254;
    uint32_t v59, v80, v87, v94, v105, v113, v120, v130, v138, v145, v157, v164, v171, v178, v184, v191,
        v211, v224, v226, v228, v232, v236, v239;
    struct s_1403785b0_0 *v197, *v201, *v242, *v243, *v248, *v252;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        v2 = a2;
        for (;;) {
            v3 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v3 - 1;
                v6 = ((char *)((void *)a1)) + v5 * 12;
                v7 = v5 >> 1;
                v8 = ((char *)((void *)a1)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 8);
                    v12 = *(uint32_u *)v10;
                    v13 = *(uint32_u *)(((char *)(v10)) + 4);
                    if (__builtin_expect(!!(v4 <= (int64_t)v7), 0)) {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v17 = v15 + 1;
                            v18 = ((char *)((void *)a1)) + v16 * 12;
                            v19 = *(float_u *)(((char *)(v18)) + 8);
                            v20 = ((char *)((void *)a1)) + v17 * 12;
                            v21 = *(float_u *)(((char *)(v20)) + 8);
                            if (v19 != v21) {
                                v22 = v21 > v19;
                            } else {
                                v23 = *(uint32_u *)v20;
                                v24 = *(uint32_u *)v18;
                                if (v24 != v23) {
                                    v25 = v24 < v23;
                                } else {
                                    v25 = *(int32_u *)(((char *)(v18)) + 4) < *(int32_u *)(((char *)(v20)) + 4);
                                }
                                v22 = v25;
                            }
                            if (__builtin_expect(!!(v22 == 0), 0)) {
                                v17 = v16;
                            }
                            v26 = ((char *)((void *)a1)) + v17 * 12;
                            v27 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v27)) + 8) = *(uint32_u *)(((char *)(v26)) + 8);
                            *(uint64_u *)v27 = *(uint64_u *)v26;
                            v14 = v17;
                        } while (v14 < v7);
                    } else {
                        v17 = v9;
                    }
                    if (((uint8_t)v3 & 1) == 0 && v17 == v7) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v6)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v6;
                        v17 = v5;
                    }
                    while ((int64_t)v17 >= v4) {
                        v28 = (int64_t)(v17 - 1) >> 1;
                        v29 = ((char *)((void *)a1)) + v28 * 12;
                        v30 = ((char *)(v29)) + 8;
                        v31 = *(float_u *)v30;
                        if (v31 != v11) {
                            if (!(v11 > v31)) break;
                        } else {
                            v32 = *(uint32_u *)v29;
                            if (v32 != v12) {
                                v33 = v32 < v12;
                            } else {
                                v33 = *(int32_u *)(((char *)(v29)) + 4) < v13;
                            }
                            if (!v33) break;
                        }
                        v34 = ((char *)((void *)a1)) + v17 * 12;
                        *(uint32_u *)(((char *)(v34)) + 8) = *(uint32_u *)v30;
                        *(uint64_u *)v34 = *(uint64_u *)v29;
                        v17 = v28;
                    }
                    v35 = ((char *)((void *)a1)) + v17 * 12;
                    *(uint32_u *)v35 = v12;
                    *(uint32_u *)(((char *)(v35)) + 4) = v13;
                    *(float_u *)(((char *)(v35)) + 8) = v11;
                    if (__builtin_expect(!!(v4 > 1), 0)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v36 = ((struct s_1403785b0_1 *)(((char *)((void *)a2)) - 12));
                    v37 = v36->f0x0_32;
                    v38 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    v39 = ((char *)((void *)a2)) - 4;
                    v40 = *(float_u *)v39;
                    v36->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v39 = a1->f0x8_32;
                    v41 = (uint64_t)v36 - (uint64_t)a1;
                    v42 = (v41 >> 2) * -6148914691236517205;
                    v43 = v42 - 1;
                    v44 = v43 >> 1;
                    if (v44 < 1) {
                        v45 = 0;
                    } else {
                        v46 = 0;
                        do {
                            v47 = v46 << 1;
                            v48 = v47 + 2;
                            v45 = v47 + 1;
                            v49 = ((char *)((void *)a1)) + v48 * 12;
                            v50 = *(float_u *)(((char *)(v49)) + 8);
                            v51 = ((char *)((void *)a1)) + v45 * 12;
                            v52 = *(float_u *)(((char *)(v51)) + 8);
                            if (__builtin_expect(!!(v50 != v52), 1)) {
                                v53 = v52 > v50;
                            } else {
                                v54 = *(uint32_u *)v51;
                                v55 = *(uint32_u *)v49;
                                if (v55 != v54) {
                                    v56 = v55 < v54;
                                } else {
                                    v57 = *(uint32_u *)(((char *)(v49)) + 4);
                                    v56 = v57 < *(int32_u *)(((char *)(v51)) + 4);
                                }
                                v53 = v56;
                            }
                            if (__builtin_expect(!!(v53 == 0), 0)) {
                                v45 = v48;
                            }
                            v58 = ((char *)((void *)a1)) + v45 * 12;
                            v59 = *(uint32_u *)(((char *)(v58)) + 8);
                            v60 = ((char *)((void *)a1)) + v46 * 12;
                            *(uint32_u *)(((char *)(v60)) + 8) = v59;
                            *(uint64_u *)v60 = *(uint64_u *)v58;
                            v46 = v45;
                        } while (v46 < v44);
                    }
                    if (((uint8_t)v42 & 1) == 0 && v45 == v44) {
                        v61 = ((char *)((void *)a1)) + v43 * 12;
                        v62 = ((char *)((void *)a1)) + v44 * 12;
                        *(uint32_u *)(((char *)(v62)) + 8) = *(uint32_u *)(((char *)(v61)) + 8);
                        *(uint64_u *)v62 = *(uint64_u *)v61;
                        v45 = v43;
                    }
                    if (v45 < 1) goto continue_b246;
                    do {
                        v63 = v45 - 1;
                        v64 = v63 >> 1;
                        v65 = ((char *)((void *)a1)) + ((v64 + (v63 & 0xfffffffffffffffe)) << 2);
                        v66 = ((char *)(v65)) + 8;
                        v67 = *(float_u *)v66;
                        if (__builtin_expect(!!(v67 != v40), 1)) {
                            if (v40 > v67) goto continue_14037935e;
                        } else {
                            v68 = *(uint32_u *)v65;
                            if (v68 != v37) {
                                v69 = v68 < v37;
                            } else {
                                v69 = *(int32_u *)(((char *)(v65)) + 4) < v38;
                            }
                            if (v69) goto continue_14037935e;
                        }
                        goto continue_b246;
                    continue_14037935e:
                        v70 = ((char *)((void *)a1)) + v45 * 12;
                        *(uint32_u *)(((char *)(v70)) + 8) = *(uint32_u *)v66;
                        *(uint64_u *)v70 = *(uint64_u *)v65;
                        v45 = v64;
                    } while (v63 > 1);
                    v45 = 0;
                continue_b246:
                    v71 = ((char *)((void *)a1)) + v45 * 12;
                    *(uint32_u *)v71 = v37;
                    *(uint32_u *)(((char *)(v71)) + 4) = v38;
                    *(float_u *)(((char *)(v71)) + 8) = v40;
                    if (v41 <= 12) {
                        return;
                    }
                    a2 = v36;
                }
            }
            v72 = ((char *)((void *)a2)) - 12;
            v73 = ((struct s_1403785b0_1 *)(((char *)((void *)a1)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 2)));
            v74 = (uint64_t)v72 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v74 < 481), 0)) {
                v75 = v73->f0x8_f32;
                v76 = a1->f0x8_f32;
                if (v75 != v76) {
                    if (!(v76 > v75)) goto L_b33;
                } else {
                    v77 = a1->f0x0_32;
                    v78 = v73->f0x0_32;
                    if (v78 == v77) {
                        v79 = (int32_t)v73->f0x4_32 < (int32_t)a1->f0x4_32;
                    } else {
                        v79 = v78 < v77;
                    }
                    if (!v79) goto L_b33;
                }
                v80 = v73->f0x8_32;
                local_70 = v80;
                v81 = v73->f0x0_64;
                local_78 = v81;
                v73->f0x8_32 = a1->f0x8_32;
                v73->f0x0_64 = a1->f0x0_64;
                a1->f0x8_32 = v80;
                a1->f0x0_64 = v81;
                v75 = v73->f0x8_f32;
            L_b33:
                v82 = ((char *)((void *)a2)) - 4;
                v83 = *(float_u *)v82;
                if (v83 != v75) {
                    if (!(v75 > v83)) goto L_b95;
                } else {
                    v84 = v73->f0x0_32;
                    v85 = *(uint32_u *)v72;
                    if (v85 == v84) {
                        v86 = *(int32_u *)(((char *)((void *)a2)) - 8) < (int32_t)v73->f0x4_32;
                    } else {
                        v86 = v85 < v84;
                    }
                    if (!v86) goto L_b95;
                }
                v87 = *(uint32_u *)v82;
                local_70 = v87;
                v88 = *(uint64_u *)v72;
                local_78 = v88;
                *(uint32_u *)v82 = v73->f0x8_32;
                *(uint64_u *)v72 = v73->f0x0_64;
                v73->f0x8_32 = v87;
                v73->f0x0_64 = v88;
                v89 = v73->f0x8_f32;
                v90 = a1->f0x8_f32;
                if (v89 != v90) {
                    if (!(v90 > v89)) goto L_b95;
                } else {
                    v91 = a1->f0x0_32;
                    v92 = v73->f0x0_32;
                    if (v92 != v91) {
                        v93 = v92 < v91;
                    } else {
                        v93 = (int32_t)v73->f0x4_32 < (int32_t)a1->f0x4_32;
                    }
                    if (!v93) goto L_b95;
                }
                v94 = v73->f0x8_32;
                local_70 = v94;
                v95 = v73->f0x0_64;
                local_78 = v95;
                v73->f0x8_32 = a1->f0x8_32;
                v73->f0x0_64 = a1->f0x0_64;
                a1->f0x8_32 = v94;
                a1->f0x0_64 = v95;
            } else {
                v96 = a1->f0x8_f32;
                v97 = ((v74 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v98 = v97 * 12;
                v99 = ((char *)((void *)a1)) + v98;
                v100 = ((char *)(v99)) + 8;
                v101 = *(float_u *)v100;
                if (__builtin_expect(!!(v101 != v96), 1)) {
                    if (!(v96 > v101)) goto L_b23;
                } else {
                    v102 = a1->f0x0_32;
                    v103 = *(uint32_u *)v99;
                    if (v103 == v102) {
                        v104 = *(int32_u *)(((char *)(v99)) + 4) < (int32_t)a1->f0x4_32;
                    } else {
                        v104 = v103 < v102;
                    }
                    if (!v104) goto L_b23;
                }
                v105 = *(uint32_u *)v100;
                local_70 = v105;
                v106 = *(uint64_u *)v99;
                local_78 = v106;
                *(uint32_u *)v100 = a1->f0x8_32;
                *(uint64_u *)v99 = a1->f0x0_64;
                a1->f0x8_32 = v105;
                a1->f0x0_64 = v106;
                v101 = *(float_u *)v100;
            L_b23:
                v107 = ((char *)((void *)a1)) + v97 * 24;
                v108 = ((char *)(v107)) + 8;
                v109 = *(float_u *)v108;
                if (__builtin_expect(!!(v109 != v101), 1)) {
                    if (!(v101 > v109)) goto L_b44;
                } else {
                    v110 = *(uint32_u *)v99;
                    v111 = *(uint32_u *)v107;
                    if (v111 == v110) {
                        v112 = *(int32_u *)(((char *)(v107)) + 4) < *(int32_u *)(((char *)(v99)) + 4);
                    } else {
                        v112 = v111 < v110;
                    }
                    if (!v112) goto L_b44;
                }
                v113 = *(uint32_u *)v108;
                local_70 = v113;
                v114 = *(uint64_u *)v107;
                local_78 = v114;
                *(uint32_u *)v108 = *(uint32_u *)v100;
                *(uint64_u *)v107 = *(uint64_u *)v99;
                *(uint32_u *)v100 = v113;
                *(uint64_u *)v99 = v114;
                v115 = *(float_u *)v100;
                v116 = a1->f0x8_f32;
                if (v115 != v116) {
                    if (!(v116 > v115)) goto L_b44;
                } else {
                    v117 = a1->f0x0_32;
                    v118 = *(uint32_u *)v99;
                    if (v118 != v117) {
                        v119 = v118 < v117;
                    } else {
                        v119 = *(int32_u *)(((char *)(v99)) + 4) < (int32_t)a1->f0x4_32;
                    }
                    if (!v119) goto L_b44;
                }
                v120 = *(uint32_u *)v100;
                local_70 = v120;
                v121 = *(uint64_u *)v99;
                local_78 = v121;
                *(uint32_u *)v100 = a1->f0x8_32;
                *(uint64_u *)v99 = a1->f0x0_64;
                a1->f0x8_32 = v120;
                a1->f0x0_64 = v121;
            L_b44:
                v122 = v73->f0x8_f32;
                v123 = ((-v97 << 1) - v97) << 2;
                v124 = ((char *)((void *)v73)) + v123;
                v125 = ((char *)(v124)) + 8;
                v126 = *(float_u *)v125;
                if (__builtin_expect(!!(v122 != v126), 1)) {
                    if (!(v126 > v122)) goto L_b48;
                } else {
                    v127 = *(uint32_u *)v124;
                    v128 = v73->f0x0_32;
                    if (v128 == v127) {
                        v129 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v124)) + 4);
                    } else {
                        v129 = v128 < v127;
                    }
                    if (!v129) goto L_b48;
                }
                v130 = v73->f0x8_32;
                local_70 = v130;
                v131 = v73->f0x0_64;
                local_78 = v131;
                v73->f0x8_32 = *(uint32_u *)v125;
                v73->f0x0_64 = *(uint64_u *)v124;
                *(uint32_u *)v125 = v130;
                *(uint64_u *)v124 = v131;
                v122 = v73->f0x8_f32;
            L_b48:
                v132 = ((char *)((void *)v73)) + v98;
                v133 = ((char *)(v132)) + 8;
                v134 = *(float_u *)v133;
                if (v134 != v122) {
                    if (!(v122 > v134)) goto L_b65;
                } else {
                    v135 = v73->f0x0_32;
                    v136 = *(uint32_u *)v132;
                    if (v136 == v135) {
                        v137 = *(int32_u *)(((char *)(v132)) + 4) < (int32_t)v73->f0x4_32;
                    } else {
                        v137 = v136 < v135;
                    }
                    if (!v137) goto L_b65;
                }
                v138 = *(uint32_u *)v133;
                local_70 = v138;
                v139 = *(uint64_u *)v132;
                local_78 = v139;
                *(uint32_u *)v133 = v73->f0x8_32;
                *(uint64_u *)v132 = v73->f0x0_64;
                v73->f0x8_32 = v138;
                v73->f0x0_64 = v139;
                v140 = v73->f0x8_f32;
                v141 = *(float_u *)v125;
                if (v140 != v141) {
                    if (!(v141 > v140)) goto L_b65;
                } else {
                    v142 = *(uint32_u *)v124;
                    v143 = v73->f0x0_32;
                    if (v143 != v142) {
                        v144 = v143 < v142;
                    } else {
                        v144 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v124)) + 4);
                    }
                    if (!v144) goto L_b65;
                }
                v145 = v73->f0x8_32;
                local_70 = v145;
                v146 = v73->f0x0_64;
                local_78 = v146;
                v73->f0x8_32 = *(uint32_u *)v125;
                v73->f0x0_64 = *(uint64_u *)v124;
                *(uint32_u *)v125 = v145;
                *(uint64_u *)v124 = v146;
            L_b65:
                v147 = v97 << 1;
                v148 = ((char *)(v72)) + v123;
                v149 = ((char *)(v148)) + 8;
                v150 = *(float_u *)v149;
                v151 = ((char *)(v72)) + (((-v147 << 1) - v147) << 2);
                v152 = ((char *)(v151)) + 8;
                v153 = *(float_u *)v152;
                if (v150 != v153) {
                    if (!(v153 > v150)) goto L_b69;
                } else {
                    v154 = *(uint32_u *)v151;
                    v155 = *(uint32_u *)v148;
                    if (__builtin_expect(!!(v155 == v154), 0)) {
                        v156 = *(int32_u *)(((char *)(v148)) + 4) < *(int32_u *)(((char *)(v151)) + 4);
                    } else {
                        v156 = v155 < v154;
                    }
                    if (!v156) goto L_b69;
                }
                v157 = *(uint32_u *)v149;
                local_70 = v157;
                v158 = *(uint64_u *)v148;
                local_78 = v158;
                *(uint32_u *)v149 = *(uint32_u *)v152;
                *(uint64_u *)v148 = *(uint64_u *)v151;
                *(uint32_u *)v152 = v157;
                *(uint64_u *)v151 = v158;
                v150 = *(float_u *)v149;
            L_b69:
                v159 = ((char *)((void *)a2)) - 4;
                v160 = *(float_u *)v159;
                if (v160 != v150) {
                    if (!(v150 > v160)) goto L_b80;
                } else {
                    v161 = *(uint32_u *)v148;
                    v162 = *(uint32_u *)v72;
                    if (v162 == v161) {
                        v163 = *(int32_u *)(((char *)((void *)a2)) - 8) < *(int32_u *)(((char *)(v148)) + 4);
                    } else {
                        v163 = v162 < v161;
                    }
                    if (!v163) goto L_b80;
                }
                v164 = *(uint32_u *)v159;
                local_70 = v164;
                v165 = *(uint64_u *)v72;
                local_78 = v165;
                *(uint32_u *)v159 = *(uint32_u *)v149;
                *(uint64_u *)v72 = *(uint64_u *)v148;
                *(uint32_u *)v149 = v164;
                *(uint64_u *)v148 = v165;
                v166 = *(float_u *)v149;
                v167 = *(float_u *)v152;
                if (v166 != v167) {
                    if (!(v167 > v166)) goto L_b80;
                } else {
                    v168 = *(uint32_u *)v151;
                    v169 = *(uint32_u *)v148;
                    if (v169 != v168) {
                        v170 = v169 < v168;
                    } else {
                        v170 = *(int32_u *)(((char *)(v148)) + 4) < *(int32_u *)(((char *)(v151)) + 4);
                    }
                    if (!v170) goto L_b80;
                }
                v171 = *(uint32_u *)v149;
                local_70 = v171;
                v172 = *(uint64_u *)v148;
                local_78 = v172;
                *(uint32_u *)v149 = *(uint32_u *)v152;
                *(uint64_u *)v148 = *(uint64_u *)v151;
                *(uint32_u *)v152 = v171;
                *(uint64_u *)v151 = v172;
            L_b80:
                v173 = v73->f0x8_f32;
                v174 = *(float_u *)v100;
                if (v173 != v174) {
                    if (!(v174 > v173)) goto L_b84;
                } else {
                    v175 = *(uint32_u *)v99;
                    v176 = v73->f0x0_32;
                    if (v176 == v175) {
                        v177 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v99)) + 4);
                    } else {
                        v177 = v176 < v175;
                    }
                    if (!v177) goto L_b84;
                }
                v178 = v73->f0x8_32;
                local_70 = v178;
                v179 = v73->f0x0_64;
                local_78 = v179;
                v73->f0x8_32 = *(uint32_u *)v100;
                v73->f0x0_64 = *(uint64_u *)v99;
                *(uint32_u *)v100 = v178;
                *(uint64_u *)v99 = v179;
                v173 = v73->f0x8_f32;
            L_b84:
                v180 = *(float_u *)v149;
                if (v180 != v173) {
                    if (!(v173 > v180)) goto L_b95;
                } else {
                    v181 = v73->f0x0_32;
                    v182 = *(uint32_u *)v148;
                    if (v182 == v181) {
                        v183 = *(int32_u *)(((char *)(v148)) + 4) < (int32_t)v73->f0x4_32;
                    } else {
                        v183 = v182 < v181;
                    }
                    if (!v183) goto L_b95;
                }
                v184 = *(uint32_u *)v149;
                local_70 = v184;
                v185 = *(uint64_u *)v148;
                local_78 = v185;
                *(uint32_u *)v149 = v73->f0x8_32;
                *(uint64_u *)v148 = v73->f0x0_64;
                v73->f0x8_32 = v184;
                v73->f0x0_64 = v185;
                v186 = v73->f0x8_f32;
                v187 = *(float_u *)v100;
                if (v186 != v187) {
                    if (!(v187 > v186)) goto L_b95;
                } else {
                    v188 = *(uint32_u *)v99;
                    v189 = v73->f0x0_32;
                    if (v189 != v188) {
                        v190 = v189 < v188;
                    } else {
                        v190 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v99)) + 4);
                    }
                    if (!v190) goto L_b95;
                }
                v191 = v73->f0x8_32;
                local_70 = v191;
                v192 = v73->f0x0_64;
                local_78 = v192;
                v73->f0x8_32 = *(uint32_u *)v100;
                v73->f0x0_64 = *(uint64_u *)v99;
                *(uint32_u *)v100 = v191;
                *(uint64_u *)v99 = v192;
            }
        L_b95:
            v193 = v73;
            for (;;) {
                v194 = *(float_u *)(((char *)((void *)v193)) - 4);
                v195 = v193->f0x8_f32;
                v196 = !f32_lessgreater(v194, v195);
                if (__builtin_expect(!!(v194 == v195), 0)) {
                    if (*(uint32_u *)(((char *)((void *)v193)) - 12) != v193->f0x0_32) break;
                    v196 = v193->f0x4_32 == *(uint32_u *)(((char *)((void *)v193)) - 8);
                }
                if (!v196) break;
                v193 = ((struct s_1403785b0_1 *)(((char *)((void *)v193)) - 12));
                if ((uint64_t)v193 <= (uint64_t)a1) break;
            }
            v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v73)) + 12));
            if ((uint64_t)v197 < (uint64_t)a2) {
                v198 = v193->f0x8_f32;
                for (;;) {
                    v199 = v197->f0x8_f32;
                    v200 = !f32_lessgreater(v199, v198);
                    if (__builtin_expect(!!(v199 == v198), 0)) {
                        if (v197->f0x0_32 != v193->f0x0_32) break;
                        v200 = v193->f0x4_32 == v197->f0x4_32;
                    }
                    if (!v200) break;
                    if ((uint64_t)&v197->f0xc_32 >= (uint64_t)a2) {
                        v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                        break;
                    }
                    v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                }
            }
            v201 = v197;
            v202 = v193;
            for (;;) {
                if ((uint64_t)v197 < (uint64_t)a2) {
                    v203 = v193->f0x8_f32;
                    v204 = v197->f0x8_f32;
                    if (v203 != v204) {
                        if (v204 > v203) {
                            v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                            continue;
                        }
                        if (v203 > v204) goto L_b126;
                    } else {
                        v205 = v193->f0x0_32;
                        v206 = v197->f0x0_32;
                        if (__builtin_expect(!!(v205 != v206), 1)) {
                            v207 = v205 == v206;
                            v208 = v205 < v206;
                        } else {
                            v209 = v193->f0x4_32;
                            v210 = v197->f0x4_32;
                            v207 = v209 == v210;
                            v208 = v209 < v210;
                        }
                        if (v208) {
                            v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                            continue;
                        }
                        if (!(v207 | v208)) goto L_b126;
                    }
                    if (v197 == v201) {
                        v201 = ((struct s_1403785b0_0 *)(((char *)((void *)v201)) + 12));
                        v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                        continue;
                    }
                    v211 = v201->f0x8_32;
                    local_70 = v211;
                    v212 = v201->f0x0_64;
                    local_78 = v212;
                    v201->f0x8_32 = v197->f0x8_32;
                    v201->f0x0_64 = v197->f0x0_64;
                    v197->f0x8_32 = v211;
                    v197->f0x0_64 = v212;
                    v201 = ((struct s_1403785b0_0 *)(((char *)((void *)v201)) + 12));
                    v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                    continue;
                }
            L_b126:
                if ((uint64_t)v202 <= (uint64_t)a1) {
                    v213 = v202;
                } else {
                    do {
                        v214 = v193->f0x8_f32;
                        v213 = ((struct s_1403785b0_1 *)(((char *)((void *)v202)) - 12));
                        v215 = ((char *)((void *)v202)) - 4;
                        v216 = *(float_u *)v215;
                        if (__builtin_expect(!!(v216 != v214), 1)) {
                            if (v214 > v216) goto continue_b131;
                            if (__builtin_expect(!!(v216 > v214), 1)) {
                                v213 = v202;
                                goto L_b143;
                            }
                        } else {
                            v217 = v213->f0x0_32;
                            v218 = v193->f0x0_32;
                            if (v217 != v218) {
                                if (v217 < v218) goto continue_b131;
                                v219 = v217 <= v218;
                            } else {
                                v220 = *(uint32_u *)(((char *)((void *)v202)) - 8);
                                v221 = v193->f0x4_32;
                                if (v220 < v221) goto continue_b131;
                                v219 = v220 <= v221;
                            }
                            if (!v219) {
                                v213 = v202;
                                goto L_b143;
                            }
                        }
                        v222 = ((struct s_1403785b0_1 *)(((char *)((void *)v193)) - 12));
                        if (v202 == v193) {
                            v193 = v222;
                        } else {
                            v223 = ((char *)((void *)v193)) - 4;
                            v224 = *(uint32_u *)v223;
                            local_70 = v224;
                            v225 = v222->f0x0_64;
                            local_78 = v225;
                            *(uint32_u *)v223 = *(uint32_u *)v215;
                            v222->f0x0_64 = v213->f0x0_64;
                            *(uint32_u *)v215 = v224;
                            v213->f0x0_64 = v225;
                            v193 = v222;
                        }
                    continue_b131:
                        v202 = v213;
                    } while ((uint64_t)v202 > (uint64_t)a1);
                }
            L_b143:
                if ((void *)v197 == a2 && (void *)v213 == a1) break;
                if ((void *)v213 == a1) {
                    if (v201 != v197) {
                        v226 = v193->f0x8_32;
                        v227 = v193->f0x0_64;
                        v193->f0x8_32 = v201->f0x8_32;
                        v193->f0x0_64 = v201->f0x0_64;
                        v201->f0x8_32 = v226;
                        v201->f0x0_64 = v227;
                    }
                    v228 = v193->f0x8_32;
                    local_70 = v228;
                    v229 = v193->f0x0_64;
                    local_78 = v229;
                    v193->f0x8_32 = v197->f0x8_32;
                    v193->f0x0_64 = v197->f0x0_64;
                    v197->f0x8_32 = v228;
                    v197->f0x0_64 = v229;
                    v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                    v193 = ((struct s_1403785b0_1 *)(((char *)((void *)v193)) + 12));
                    v201 = ((struct s_1403785b0_0 *)(((char *)((void *)v201)) + 12));
                    v202 = v213;
                } else {
                    v202 = ((struct s_1403785b0_1 *)(((char *)((void *)v213)) - 12));
                    if ((void *)v197 == a2) {
                        v230 = ((struct s_1403785b0_1 *)(((char *)((void *)v193)) - 12));
                        if (v213 != v193) {
                            v231 = ((char *)((void *)v213)) - 4;
                            v232 = *(uint32_u *)v231;
                            v233 = v202->f0x0_64;
                            v234 = ((char *)((void *)v193)) - 4;
                            *(uint32_u *)v231 = *(uint32_u *)v234;
                            v202->f0x0_64 = v230->f0x0_64;
                            *(uint32_u *)v234 = v232;
                            v230->f0x0_64 = v233;
                        }
                        v235 = ((char *)((void *)v193)) - 4;
                        v236 = *(uint32_u *)v235;
                        local_70 = v236;
                        v237 = v230->f0x0_64;
                        local_78 = v237;
                        v238 = ((char *)((void *)v201)) - 4;
                        *(uint32_u *)v235 = *(uint32_u *)v238;
                        v201 = ((struct s_1403785b0_0 *)(((char *)((void *)v201)) - 12));
                        v230->f0x0_64 = v201->f0x0_64;
                        *(uint32_u *)v238 = v236;
                        v201->f0x0_64 = v237;
                        v193 = v230;
                    } else {
                        v239 = v197->f0x8_32;
                        local_70 = v239;
                        v240 = v197->f0x0_64;
                        local_78 = v240;
                        v241 = ((char *)((void *)v213)) - 4;
                        v197->f0x8_32 = *(uint32_u *)v241;
                        v197->f0x0_64 = v202->f0x0_64;
                        *(uint32_u *)v241 = v239;
                        v202->f0x0_64 = v240;
                        v197 = ((struct s_1403785b0_0 *)(((char *)((void *)v197)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v193 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v201))) {
                sub_1403785b0(a1, v193, a3);
                v2 = a2;
                a1 = v201;
            } else {
                sub_1403785b0(v201, a2, a3);
                v2 = v193;
                a2 = v193;
                v201 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 396) {
                a1 = v201;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v242 = a1;
    v243 = ((struct s_1403785b0_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v244 = v242->f0x14_f32;
        v245 = a1->f0x8_f32;
        v246 = v242->f0xc_32;
        v247 = v242->f0x10_32;
        if (v244 != v245) {
            if (v245 > v244) goto L_140378662;
            v248 = v243;
        } else {
            v249 = a1->f0x0_32;
            if (v246 != v249) {
                if (v246 < v249) goto L_140378662;
                v248 = v243;
            } else {
                if (v247 < (int32_t)a1->f0x4_32) goto L_140378662;
                v248 = v243;
            }
        }
        for (;;) {
            v250 = ((char *)((void *)v248)) - 4;
            v251 = *(float_u *)v250;
            v252 = ((struct s_1403785b0_0 *)(((char *)((void *)v248)) - 12));
            if (__builtin_expect(!!(v244 != v251), 0)) {
                if (!(v251 > v244)) break;
            } else {
                v253 = v252->f0x0_32;
                if (v246 != v253) {
                    v254 = v246 < v253;
                } else {
                    v254 = v247 < *(int32_u *)(((char *)((void *)v248)) - 8);
                }
                if (!v254) break;
            }
            v248->f0x8_32 = *(uint32_u *)v250;
            v248->f0x0_64 = v252->f0x0_64;
            v248 = v252;
        }
        v248->f0x0_32 = v246;
        v248->f0x4_32 = v247;
        v255 = ((char *)((void *)v248)) + 8;
        goto L_b11;
    L_140378662:
        sub_140301860(a1, v243, ((char *)((void *)v242)) + 24);
        a1->f0x0_32 = v246;
        a1->f0x4_32 = v247;
        v255 = ((char *)((void *)a1)) + 8;
    L_b11:
        *(float_u *)v255 = v244;
        if ((void *)&v243->f0xc_32 == a2) {
            return;
        }
        v242 = v243;
        v243 = ((struct s_1403785b0_0 *)(((char *)((void *)v243)) + 12));
    }
}

int32_t sub_1403793d0(struct class_1466cd2f0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v11;
    struct s_1403793d0_32 *v4;
    uint16_t v5;
    uint8_t v7;
    void *v8, *v12;
    uint128_t v9, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t local_a8;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)a4;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (((v5 != 0) | v7) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 != NULL) {
        v9 = *(uint128_t *)a2;
        local_58 = v9;
        sub_144dc3790(&local_58, &local_88);
        v10 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v6 * 52);
        local_68 = v9;
        v11 = sub_140379560(&local_68, a3, a4);
        v12 = (void *)a1->f0x8_64;
        VCALL(v12, 142)(v12, &local_98, 0);
        local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_78, &local_a8);
        if ((uint8_t)v11 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v13 = local_88;
        v14 = local_a8;
        v15 = v_fsub32x4(v13, v10);
        v16 = (uint64_t)v13;
        v17 = local_98;
        v18 = v_fmul32x4(v15, v15);
        v19 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v16, v16, 0, 0), v_shuffle64x2(v14, v14, 0, 0)), v_shuffle64x2(v17, v17, 0, 0));
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v3 = (uint32_t)(v_fcmp_ugt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0x43c80000) | v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_140379560(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    struct s_140379560_32 *v2;
    uint32_t v3, v8, v12, v17;
    uint64_t v4, v13, v20;
    void *v5, *v10, *v11;
    struct s_140379560_33 *v6;
    uint16_t v7, v16;
    bool v9, v18;
    struct s_1409def80_1 *v14, *v19, *v21, *v22;
    struct s_140379560_34 *v15;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[116];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_140379560_32 *)sub_145238d70(a2);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff) {
        return 0;
    }
    if ((v2->f0x74_8 & 0x20) == 0) {
        return 0;
    }
    local_c8 = v1;
    sub_144dc3790(&local_c8, local_b8);
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), local_b8, 20.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&local_a8[112];
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        return 0;
    }
    if (((v7 != 0) | v9) == 0) {
        return 0;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + (uint64_t)v8 * 52;
    v12 = *(uint32_u *)a3;
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff) {
        v14 = NULL;
    } else if ((uint32_t)v13 > 4799) {
        v14 = NULL;
    } else {
        v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v13 << 3) + 3120)));
        if (v15 != NULL) {
            v16 = v15->f0x8_16;
            v17 = v12 >> 16;
            v18 = v15->f0x48_16 != 0;
            if (v17 >= v16) {
                v19 = NULL;
                v20 = sub_1409def80(((struct s_1409def80_0 *)(v11)), v19);
                return v20;
            }
            if (((v16 != 0) | v18) == 0) {
                v21 = NULL;
                v20 = sub_1409def80(((struct s_1409def80_0 *)(v11)), v21);
                return v20;
            }
            v22 = (struct s_1409def80_1 *)((uint64_t)v17 * 52 + v15->f0x0_64);
            v20 = sub_1409def80(((struct s_1409def80_0 *)(v11)), v22);
            return v20;
        }
        v14 = NULL;
    }
    v20 = sub_1409def80(((struct s_1409def80_0 *)(v11)), v14);
    return v20;
}

void sub_1403796e0(struct class_1466cd2f0 *a1)
{
    struct s_1402f1ec0_0 *v1;
    struct s_1403796e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
    }
    v2 = (struct s_1403796e0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if ((v3 >> 11) & 1) {
            v2->f0x14_32 = v3 & 0xfffff7ff;
            if (__builtin_expect(!!((v2->f0x30_64 | v2->f0x20_64) != 0), 0)) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 43); return;
            }
        }
    }
    return;
}

void sub_140379760(struct class_1466cd2f0 *a1)
{
    struct s_140379760_33 *v1;

    a1->f0x48_32 = 0xbf800000;
    v1 = (struct s_140379760_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if (sub_1408a3b20(((struct s_14019bd30_0 *)(v1->f0x90_64)), 556) != 0) {
            sub_1403797b0(v1); return;
        }
    }
    return;
}
