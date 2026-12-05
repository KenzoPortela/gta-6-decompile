#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14007a980.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005980.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006ef0.h"
#include "unsorted/1400087f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14000f250.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140035bb0.h"
#include "unsorted/140035c00.h"
#include "unsorted/14003b570.h"
#include "unsorted/140040760.h"
#include "unsorted/140040860.h"
#include "unsorted/140040870.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140078540.h"
#include "unsorted/140078c40.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1400c6350.h"
#include "unsorted/1401377e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140253860.h"
#include "unsorted/14063af30.h"
#include "unsorted/140835770.h"
#include "unsorted/141077250.h"
#include "unsorted/141633970.h"
#include "unsorted/141f8c250.h"
#include "unsorted/1420cd9e0.h"
#include "unsorted/1420cdde0.h"
#include "unsorted/1420cfaa0.h"
#include "unsorted/1423d1f20.h"
#include "unsorted/1443aaa60.h"
#include "unsorted/1443aac50.h"
#include "unsorted/1443aac60.h"
#include "unsorted/1443aacc0.h"
#include "unsorted/1443ab2a0.h"
#include "unsorted/1443ab750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e400.h"
#include "unsorted/144da4560.h"
#include "unsorted/144da9500.h"
#include "unsorted/144dc9ff0.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dec770.h"
#include "unsorted/144e37e50.h"
#include "unsorted/144e4c8a0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144ee79d0.h"
#include "unsorted/144eed290.h"
#include "unsorted/144ef2f80.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144f5e590.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fffa40.h"
#include "unsorted/145026720.h"
#include "unsorted/1451cca70.h"
#include "unsorted/145365ea0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a3e00.h"

__regs_t sub_14007a980(void *a1, struct s_14007a980_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a2->f0x0_32;
    v2 = (v1 >> 11) & 0x7ff;
    if (v2 > 204) {
        return __regs(  v1,   xmm0);
    }
    v3 = ((char *)(a1)) + (uint64_t)v2 * 1128;
    if (*(uint8_t *)(((char *)(v3)) + 0x3490) != 1) {
        return __regs(  v1,   xmm0);
    }
    v4 = ((char *)(v3)) + 0x3030;
    if (__builtin_expect(!!((uint8_t)(v1 >> 3) == 0), 1)) {
        return __tailcall(sub_14007a9f0(((struct s_14007a9f0_0 *)(v4)), a2->f0x4_32, a2->f0x8_32));
    }
    if (__builtin_expect(!!((uint8_t)(v1 >> 3) == 1), 0)) {
        return __tailcall(sub_14007abd0(((struct s_14007abd0_0 *)(v4)), a2->f0x4_32, a2->f0x8_32));
    }
    if ((uint8_t)(v1 >> 3) == 2) {
        return __tailcall(sub_14007d440(((struct s_14007d440_0 *)(v4)), a2));
    }
    return __regs(  (uint8_t)(v1 >> 3),   xmm0);
}

void sub_14007a9f0(struct s_14007a9f0_0 *a1, uint32_t a2, float a3)
{
    if (a2 == 5) {
        a1->f0x450_32 = as_u32(a3);
    }
    return;
}

void sub_14007aa00(struct s_14007aa00_0 *a1)
{
    uint16_t v1;
    int16_t v2;
    void *v3, *v8, *v13;
    struct s_14007aa00_33 *v4;
    uint32_t v5, v10;
    uint64_t v6, v7, v11, v12;
    v256_t v9;

    a1->f0x5fc_8 = a1->f0x5fc_8 & 0xfe;
    v1 = a1->f0x5f8_16;
    if (v1 == 0xffff) {
        a1->f0x5b0_32 = 3;
        return;
    }
    v2 = a1->f0x5fa_16;
    if (v2 == -1) {
        a1->f0x5b0_32 = 3;
        return;
    }
    v3 = (void *)sub_144da95c0(v1);
    if (v3 == NULL) {
        a1->f0x5b0_32 = 3;
        return;
    }
    VCALL(v3, 4)(v3, (uint32_t)v2);
    a1->f0x5f4_32 = *(uint16_u *)(((char *)(v3)) + ((int64_t)(int16_t)a1->f0x5fa_16 << 1) + 8);
    v4 = ((struct s_14007aa00_33 *)(*(ptr_u *)(g_149ce15a0 + ((uint64_t)(uint16_t)sub_144dcbb80(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40), a1) << 3))));
    if (v4 == NULL || (v4->f0x5b9_8 & 0x20) == 0) {
        v5 = a1->f0x234_32;
        if (v5 != 0) {
            v6 = a1->f0x240_64 + 64;
            v7 = 0;
            do {
                v8 = (void *)(v6 + v7);
                v9 = *(v256_u *)(((char *)(v8)) - 64);
                *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)(((char *)(v8)) - 32);
                *(v256_u *)v8 = v9;
                v7 = v7 + 144;
            } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 7) != v7);
        }
    } else {
        v10 = a1->f0x234_32;
        if (v10 != 0) {
            v11 = a1->f0x240_64 + 64;
            v12 = 0;
            do {
                v13 = (void *)(v11 + v12);
                *(v256_u *)(((char *)(v13)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
                v12 = v12 + 144;
            } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 7) != v12);
        }
    }
    a1->f0x5b0_32 = 1;
    a1->f0x5ec_32 = 0;
    return;
}

void sub_14007ab50(struct class_1465f4e20 *a1, uint64_t a2)
{
    a1->f0xd0_32 = 0xffffffff;
    a1->f0x104_64 = 0;
    a1->f0x10c_32 = 0;
    a1->f0x117_8 = a1->f0x117_8 & 0xcf;
    if (a1->f0x68_16 != 0xffff && a1->f0x6a_16 != 0xffff) {
        sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 104)));
        a2 = (uint32_t)a2;
    }
    sub_144deca10(((char *)((void *)a1)) + 104, a2);
    if (a1->f0x68_16 == 0xffff || a1->f0x6a_16 == 0xffff) {
        return;
    }
    sub_144f12bf0(a1); return;
}

uint64_t sub_14007abd0(struct s_14007abd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint16_t v1;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 == 6) {
            v1 = a1->f0x45e_16;
            if (v1 == a3) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14007ba80)(((struct s_14007ba80_0 *)(a1)))));
            }
            rax = v1;
        }
    } else {
        a1->f0x462_8 = a3 != 0;
    }
    return   rax;
}

void *sub_14007ac00(uint32_t a1, struct s_14007ac00_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = (uint64_t)a1 * 44;
    do {
        if (a2->f0x24_32 == a3 && (a2->f0x28_8 & 1) == 0) {
            return (void *)a2;
        }
        a2 = ((struct s_14007ac00_1 *)(((char *)((void *)a2)) + 44));
        v1 = v1 - 44;
    } while (v1 != 0);
    a2 = NULL;
    return (void *)a2;
}

void sub_14007ac30(struct class_1465f4e20 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0xdc_32 < (uint32_t)a2), 0)) {
        v1 = a1->vt->vf16(a1);
        v2 = a1->f0xdc_32;
        if ((uint8_t)v1 == 0) {
            a2 = v2;
        } else {
            v3 = a1->f0xe4_32;
            if (v3 >= v2) {
                a2 = v2;
            } else {
                a2 = (uint32_t)a2 - v3;
                for (;;) {
                    if ((uint32_t)a2 <= v2) break;
                    a2 = (uint32_t)a2 + (v3 - v2);
                }
            }
        }
    }
    a1->f0xac_32 = a2;
    if ((a1->f0x118_8 & 0x20) == 0) {
        sub_14007acb0(a1, 0, 256);
    }
    sub_144e38a20(a1); return;
}

void sub_14007acb0(struct class_1465f4e20 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1->f0x40_64 == 0), 1)) {
        a1->f0x104_32 = a2;
        a1->f0x108_32 = a3;
    }
    return;
}

void sub_14007acd0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 > 35) {
        return;
    }
    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 3) + 1288;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (a3 != 0) {
        if ((uint8_t)VCALL(v3, 4)(v3)   == 0) {
            sub_141f8c250(((struct s_141f8c250_0 *)(*(uint64_u *)&g_149e50650 + 9376)), *(uint64_u *)v2);
        } else {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 2)(v4);
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    *(uint64_u *)v2 = 0;
    *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 864) = 18;
    return;
}

void sub_14007ad60(struct s_14007ad60_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1a5_8 != a2), 0)) {
        a1->f0x1a5_8 = a2;
    }
    return;
}

void class_1465f5050::vf8(uint32_t a2, double a3)
{
    sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), a2, (float)a3); return;
}

void sub_14007ad90(struct class_1465f6fc0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if ((int32_t)a2 > 17) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x350_32 == (uint32_t)a2), 1)) {
        return;
    }
    v1 = a2 - 1;
    a1->f0x350_32 = a2;
    if (__builtin_expect(!!(v1 > 16), 1)) {
        v2 = (uint32_t)a2 == 15;
    } else {
        v2 = 1;
        if (__builtin_expect(!!(!(((uint32_t)0x19355 >> (v1 & 0x1f)) & 1)), 0)) {
            v2 = (uint32_t)a2 == 15;
        }
    }
    a1->f0x354_8 = v2;
    a1->f0x355_8 = 1;
    return;
}

void sub_14007ade0(struct s_14007ade0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 8) = a2;
    return;
}

void class_1465f5050::vf2()
{
    if (__builtin_expect(!!(this->f0x2e0_32 == -1 && this->f0x26_16 != 0), 0)) {
        this->f0x2e0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    }
    return;
}

void sub_14007ae30(struct s_14007ae30_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1, v5;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = a1->f0x34_f32;
    a1->f0x2c_f32 = v1;
    if (a1->f0x58_8 == 1) {
        v2 = a1->f0x30_32;
        a1->f0x34_32 = v2;
        v3 = v2;
    } else {
        v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        a1->f0x30_32 = v3;
    }
    if (a3 == 0) {
        v4 = 0;
    } else {
        v4 = insert128(v3, as_u32((as_f32((uint32_t)v3) - v1) * a1->f0x44_f32 / ((float)(int64_t)(uint64_t)a3 * 0.001f)), 0, 32);
    }
    a1->f0x38_32 = v4;
    v5 = a1->f0x18_f32;
    a1->f0x3c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & insert128(v4, as_u32(as_f32((uint32_t)v4) / v5), 0, 32);
    a1->f0x40_f32 = as_f32((uint32_t)v4) * 0.0053333333f;
    return;
}

void sub_14007aec0(struct s_14007aec0_0 *a1, float a2)
{
    a1->f0x2c_32 = as_u32(a2);
    a1->f0x34_32 = as_u32(a2);
    a1->f0x30_32 = as_u32(a2);
    return;
}

int32_t sub_14007aed0(struct s_14007aed0_0 *a1, uint32_t a2)
{
    a1->f0x27e_8 = 0;
    if ((uint32_t)sub_144e66270(a2) == 0) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    sub_144e66270(a2);
    return sub_14007b7e0(a1, ((struct s_14007b7e0_1 *)(sub_14007af20(a2))));
}

uint64_t sub_14007af20(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(4);
    sub_144dd3330(((void *)((uint32_t)a1)), &local_1c);
    return ((uint64_t)(sub_144dd3550(v1, local_1c, 3)));
}

struct s_14007af60_0 *sub_14007af60(struct s_14007af60_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0xd4_32 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1ec_32 = 0;
    a1->f0x240_32 = 0;
    a1->f0x25c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 624) = 0;
    a1->f0x280_16 = 0;
    a1->f0x282_8 = 1;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    return a1;
}

int8_t class_1465f5050::sub_14007afc0(uint32_t a2)
{
    this->f0x2dc_32 = (uint8_t)a2;
    this->f0x2d8_32 = a2 >> 8;
    return a2;
}

void sub_14007afe0(struct class_1465f4ad0 *a1, uint128_t a2)
{
    uint16_t v1;
    float v2, v3, v4;

    v1 = a1->f0x28_16;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0x64_f32;
    v3 = f32_fma(a1->f0x68_f32 - v2, as_f32((uint32_t)a2), v2);
    sub_144ee7f50((uint16_t)v1, 0x3dd2c9e3, v3 * a1->f0x70_f32);
    v4 = v3 / a1->f0x68_f32;
    sub_144ee7f50(a1->f0x28_16, 0x6af66575, as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32))) * a1->f0x70_f32);
    sub_144ee7f50(a1->f0x28_16, 0xfb63030f, 0.0f); return;
}

void class_1465f4c40::vf10(int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    if (a2 != 1435381101) {
        if (a2 < 214791161) {
            if (a2 == -1737883968) {
                sub_14007b1d0(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)), (uint16_t)a3); return;
            }
            if (__builtin_expect(!!(a2 == -575201698), 1)) {
                sub_14007b240(((char *)((void *)this)) + 50, (uint16_t)a3); return;
            }
            if (a2 == -771029620) {
                if (a3 == -1) {
                    this->f0x37_8 = 255;
                } else {
                    this->f0x37_8 = a3;
                }
            }
        } else if (a2 > 838802375) {
            if (__builtin_expect(!!(a2 > 1901599722), 0)) {
                if (__builtin_expect(!!(a2 != 1901599723), 0)) {
                    if (a2 == 2077433586) {
                        this->f0x20_32 = a3;
                    }
                } else {
                    this->f0x24_16 = a3;
                }
            } else {
                if (a2 == 1688491802) {
                    v1 = ((char *)((void *)this)) + 52;
                    if (a3 == 0xffff) {
                        sub_1450268f0(v1); return;
                    }
                    sub_14007b4b0(v1, (uint16_t)a3); return;
                }
                if (a2 == 838802376) {
                    this->f0x38_8 = (this->f0x38_8 & 0xfe) | (a3 == 0);
                }
            }
        } else {
            if (a2 == 214791161) {
                this->sub_14007b260(a3); return;
            }
            if (a2 == 609383576) {
                v2 = ((char *)((void *)this)) + 46;
                sub_14007b1d0(((struct s_140005980_1 *)(v2)), (uint16_t)a3);
                sub_14007b2c0(((struct s_140005980_1 *)(v2))); return;
            }
        }
    } else if ((int16_t)this->f0x28_16 < 0) {
        this->sub_14007d1a0(a3); return;
    }
    return;
}

struct s_14007b1f0_0 *sub_14007b1d0(struct s_14007b1f0_0 *a1, uint16_t a2)
{
    sub_14007b1f0(a1, a2);
    return a1;
}

void sub_14007b1f0(struct s_14007b1f0_0 *a1, uint16_t a2)
{
    if (__builtin_expect(!!(a1->f0x0_16 == a2), 0)) {
        return;
    }
    sub_14007b220(a1);
    sub_14007b240(a1, a2); return;
}

void sub_14007b220(struct s_145026b20_0 *a1)
{
    sub_145026b20(a1);
    sub_144ddab30(a1); return;
}

void *sub_14007b240(void *a1, uint16_t a2)
{
    sub_144ddb110(a1, a2);
    return a1;
}

void class_1465f4c40::sub_14007b260(uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        this->f0x14_32 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)this->sub_14007b320(a2) != 0), 0)) {
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)), 0, 0); return;
        }
        if (this->f0x2c_8 == 0) {
            sub_14007b2c0(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
        }
        v1 = this->f0x14_32;
        this->f0x14_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 24) = a2;
    }
    return;
}

void sub_14007b2c0(struct s_14007b2c0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x0_16;
    if ((uint8_t)sub_144ddb170(v1) != 0) {
        if (a1->f0x2_8 == 0) {
            sub_14007b300(sub_144da4590(), v1);
            a1->f0x2_8 = 1;
        }
    }
    return;
}

void sub_14007b300(void *a1, uint16_t a2)
{
    void *v1, *v2;

    if (a2 <= 767) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 1);
        *(uint16_u *)(((char *)(v1)) + 0x2a08) = 0;
        v2 = ((char *)(v1)) + 7688;
        *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
    }
    return;
}

int8_t class_1465f4c40::sub_14007b320(uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(this->f0x18_32 == a2), 0)) {
            v2 = 1;
        } else {
            v3 = 0;
            for (;;) {
                if ((uint64_t)v1 - 1 == v3) {
                    v4 = v1;
                    break;
                }
                v4 = v3 + 1;
                if (*(uint32_u *)(((char *)((void *)this)) + (v3 << 2) + 28) == a2) break;
                v3 = v4;
            }
            v2 = v4 < v1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_14007b360(struct s_14007b360_0 *a1, void *a2)
{
    uint64_t v1, v4;
    v256_t v2;
    uint128_t v3;

    if (__builtin_expect(!!((a1->f0x1b_8 & 0x38) != 0), 0)) {
        v1 = ((uint64_t)(sub_144e4c9d0((uint32_t)(int16_t)a1->f0x16_16)));
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)v1 = *(v256_u *)a2;
        *(v256_u *)(v1 + 32) = v2;
        v3 = a1->f0x14_32;
        a1->f0x14_32 = v_shuffle16x8(v3, v3, 1, 0, 2, 3, 4, 5, 6, 7);
    } else {
        v4 = ((uint64_t)(sub_144e4c9d0((uint32_t)(int16_t)a1->f0x14_16)));
        *(v256_u *)(v4 + 32) = *(v256_u *)v4;
        *(uint128_t *)v4 = *(uint128_t *)a2;
        *(uint128_t *)(v4 + 16) = *(uint128_t *)(((char *)(a2)) + 16);
    }
    return;
}

void sub_14007b3d0(struct s_144eeebb0_0 *a1, uint64_t a2)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_24;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(4);
    sub_144dd3330(((void *)((uint32_t)a2)), &local_24);
    sub_14007bb30(a1, ((struct s_14007bb30_1 *)(sub_144dd3550(v1, local_24, 1)))); return;
}

void sub_14007b420(struct s_14007b420_0 *a1, uint8_t a2, struct s_14007b420_2 *a3)
{
    if (a2 != 0) {
        a1->f0xa4_32 = a3->f0x10_32;
        *(uint128_u *)(((char *)((void *)a1)) + 148) = *(uint128_u *)a3;
    }
    a1->f0xca_8 = a2;
    return;
}

void sub_14007b450(uint32_t a1, void *a2, uint32_t a3, float a4)
{
    struct s_14007b450_32 *v1;

    v1 = (struct s_14007b450_32 *)sub_14007b480(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0x4c_32 = as_u32(a4);
    }
    return;
}

void *sub_14007b480(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 5) + (v1 << 6);
    do {
        if (*(uint32_u *)(((char *)(a2)) + 8) == a3) {
            return a2;
        }
        a2 = ((char *)(a2)) + 96;
        v2 = v2 - 96;
    } while (v2 != 0);
    return NULL;
}

void *sub_14007b4b0(void *a1, uint16_t a2)
{
    sub_14007c670(a1, a2);
    return a1;
}

void sub_14007b4d0(struct s_14007b4d0_0 *a1, struct s_14007b4d0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    void *v8;

    a1->f0x1a7_8 = (a1->f0x1a7_8 & 0xc0) | (a2->f0x77_8 >> 4);
    a1->f0x1a6_8 = a2->f0x75_8;
    v1 = ((uint64_t)(sub_145366470(a2->f0x70_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (v1 - *(uint64_u *)&g_14a9246e8) / 2152;
    }
    a1->f0x19c_32 = v2;
    a1->f0xe0_32 = a2->f0x5c_32;
    a1->f0xd4_32 = 0;
    v3 = a1->f0xd8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xd8_64 = 0;
    a1->f0xd0_32 = 0;
    v4 = sub_144ef0c60(0);
    sub_14007b620(a1, (uint32_t)v4, 1.0f, 0, 1);
    v5 = sub_144ef0c60(1);
    sub_14007b620(a1, (uint32_t)v5, 1.0f, 0, 1);
    v6 = sub_144ef0c60(2);
    sub_14007b620(a1, (uint32_t)v6, 1.0f, 0, 1);
    if (a2->f0x2c_32 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)((void *)a2)) + (v7 << 3);
            sub_14007b620(a1, *(uint32_u *)(((char *)(v8)) + 52), *(uint32_u *)(((char *)(v8)) + 48), 0, 0);
            v7 = v7 + 1;
        } while (v7 < a2->f0x2c_32);
    }
    return;
}

void sub_14007b620(struct s_14007b620_0 *a1, uint32_t a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v6;
    struct s_14007b7b0_1 *v3;
    uint64_t v4, v7;
    void *v8;

    v1 = a5;
    v2 = a1->f0xd4_32;
    v3 = (struct s_14007b7b0_1 *)a1->f0xd8_64;
    if (sub_14007b7b0(v2, v3, a2, a4) != 0) {
        return;
    }
    if (v2 != a1->f0xd0_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v3 = (struct s_14007b7b0_1 *)sub_144d9c140(4, (uint64_t)v5 * 44);
        v6 = a1->f0xd4_32;
        if (v6 != 0) {
            memcpy(v3, ((void *)(a1->f0xd8_64)), (uint64_t)v6 * 44);
        }
        v7 = a1->f0xd8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xd8_64 = (uint64_t)v3;
        a1->f0xd0_32 = v5;
        v4 = a1->f0xd4_32;
    }
    a1->f0xd4_32 = v4 + 1;
    v8 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v4 * 44;
    if (v3 != NULL) {
        sub_14007b770(((struct s_14007b770_0 *)(v8)));
    }
    *(uint32_u *)(((char *)(v8)) + 28) = 0;
    *(uint32_u *)(((char *)(v8)) + 36) = a2;
    *(float_u *)(((char *)(v8)) + 32) = a3;
    *(uint8_t *)(((char *)(v8)) + 40) = a4;
    sub_14007b780(((struct s_14007b770_0 *)(v8)), 1.0f, 1.0f, 0.0f, 0x3f800000);
    if (v1 != 0) {
        sub_144f5f270(((struct s_14007b770_0 *)(v8)), 0.0); return;
    }
    return;
}

struct s_14007b770_0 *sub_14007b770(struct s_14007b770_0 *a1)
{
    a1->f0x18_8 = a1->f0x18_8 & 0xfe;
    return a1;
}

float sub_14007b780(struct s_14007b780_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a4);
    a1->f0x8_32 = v1;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = a1->f0x18_8 | 7;
    return as_f32(v1);
}

uint64_t sub_14007b7b0(uint32_t a1, struct s_14007b7b0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = (uint64_t)a1 * 44;
    do {
        if (a2->f0x24_32 == a3 && a2->f0x28_8 == a4) {
            return (uint64_t)a2;
        }
        a2 = ((struct s_14007b7b0_1 *)(((char *)((void *)a2)) + 44));
        v1 = v1 - 44;
    } while (v1 != 0);
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_14007b7e0(struct s_14007b7e0_0 *a1, struct s_14007b7e0_1 *a2)
{
    uint32_t v1, v15, v17;
    uint8_t v2, v6, v7, v8, v20;
    uint64_t v3, v9, v10, v14, v18, v22;
    void *v4, *v16, *v23;
    uint16_t v5;
    int32_t v11, v19;
    int64_t v12, v13, v21;

    if (a2 == NULL) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    if (a2->f0x9_32 > 48) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    v1 = a2->f0x5_32;
    if (v1 > 16) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    if (a2->f0xd_32 > 4) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    a1->f0x274_16 = a2->f0x21_16;
    a1->f0x279_8 = v1;
    a1->f0x27c_8 = a2->f0x9_8;
    v2 = a2->f0xd_32;
    a1->f0x27d_8 = v2;
    if (v2 != 0) {
        v3 = 0;
        do {
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 16) = *(uint8_t *)(((char *)((void *)a2)) + v3 + 17);
            v3 = v3 + 1;
        } while (v3 < a1->f0x27d_8);
    }
    v4 = ((char *)((void *)a2)) + 37;
    a1->f0x8_64 = (uint64_t)v4;
    v5 = a2->f0x15_32;
    a1->f0x276_16 = v5;
    v6 = a2->f0x19_8;
    a1->f0x27a_8 = v6;
    if (v6 > 64) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    v7 = a2->f0x1d_8;
    a1->f0x27b_8 = v7;
    if (v7 > 8) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    v8 = *(uint32_u *)(((char *)((void *)a2)) + a2->f0x15_32 + 37);
    a1->f0x278_8 = v8;
    v9 = (uint64_t)v8 << 2;
    v10 = (uint64_t)v4 + v5 + v9 + 4;
    v11 = *(uint32_u *)v10;
    a1->f0xd4_32 = v11;
    a1->f0x198_32 = v11;
    if (v11 < 1) {
        v12 = v11;
    } else {
        v13 = 0;
        do {
            v14 = (uint64_t)a2 + (v5 + v9) + 49 + (v13 << 3);
            v15 = *(uint32_u *)(v14 - 4);
            v16 = ((char *)((void *)a1)) + (v13 << 2);
            *(uint32_u *)(((char *)(v16)) + 20) = v15;
            if (__builtin_expect(!!(v15 == 0x31ff1bc8), 0)) {
                v17 = 0x3f800000;
            } else {
                v17 = *(uint32_u *)v14;
            }
            *(uint32_u *)(((char *)(v16)) + 216) = v17;
            v13 = v13 + 1;
            v12 = (int32_t)a1->f0xd4_32;
        } while (v13 < v12);
    }
    v18 = v12 << 3;
    v19 = *(uint32_u *)(v10 + v18 + 4);
    v20 = 1;
    a1->f0x1ec_32 = v19;
    a1->f0x240_32 = v19;
    if (v19 < 1) {
        return v20;
    }
    v21 = 0;
    do {
        v22 = (uint64_t)a2 + (v9 + v18 + v5) + 53 + (v21 << 3);
        v23 = ((char *)((void *)a1)) + (v21 << 2);
        *(uint32_u *)(((char *)(v23)) + 412) = *(uint32_u *)(v22 - 4);
        *(uint32_u *)(((char *)(v23)) + 496) = *(uint32_u *)v22;
        v21 = v21 + 1;
    } while (v21 < (int32_t)a1->f0x1ec_32);
    return v20;
}

__regs_t sub_14007b980(struct s_14007b980_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1456a3e00_0 *v4;

    if (__builtin_expect(!!(a2 > 9), 0)) {
        return __regs(  rax,   xmm0);
    }
    v1 = a2;
    rax = *(int32_u *)(g_1467671d4 + (v1 << 2)) + (uint64_t)g_1467671d4;
    switch (v1) {
    case 0:
        v2 = a3 ^ 1;
        a1->f0x7f8_32 = v2;
        rax = v2;
        break;
    case 1:
        a1->f0x800_8 = a3;
        break;
    case 2:
        a1->f0x805_8 = a3;
        break;
    case 3:
        a1->f0x806_8 = a3;
        break;
    case 4:
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v3 = a1->f0x7b0_64;
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3,   &xmm0,   &rax);
                a1->f0x7b0_64 = 0;
            }
        } else {
            v4 = (struct s_1456a3e00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0xadd0,   &xmm0);
            if (v4 == NULL) {
                rax = (uint64_t)v4;
            } else {
                ((struct s_1456a3e00_0 * (*)(FD_ANYARGS))sub_1456a3e00)(v4,   &xmm0,   &rax);
            }
            a1->f0x7b0_64 = (uint64_t)v4;
        }
        break;
    case 5:
        a1->f0x808_8 = a3;
        break;
    case 6:
        a1->f0x809_8 = a3;
        break;
    case 7:
        if (a3 != 0) {
            return __tailcall(sub_14083fbb0(((struct s_14007ba70_0 *)(a1))));
        }
        return __tailcall(sub_14007ba70(((struct s_14007ba70_0 *)(a1))));
    case 8:
        a1->f0x80b_8 = a3;
        break;
    case 9:
        a1->f0x80d_8 = a3;
        break;
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_14007ba70(struct s_14007ba70_0 *a1)
{
    a1->f0x7f4_32 = a1->f0x7f4_32 - 1;
    return;
}

void sub_14007ba80(struct s_14007ba80_0 *a1)
{
    if (a1->f0x454_32 != 0) {
        a1->f0x454_32 = a1->f0x454_32 - 1;
    }
    return;
}

void sub_14007baa0(void *a1, int32_t a2, struct s_14007baa0_2 *a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint64_t local_28;

    if (__builtin_expect(!!(a2 > 35 || a3 == NULL), 0)) {
        return;
    }
    if (a5 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_28 = *(uint64_u *)a4;
        VCALL(a3, 1)(a3, *(uint32_u *)(((char *)(a1)) + 2000), &local_28);
    }
    v1 = a2;
    *(ptr_u *)(((char *)(a1)) + (v1 << 3) + 1288) = a3;
    *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 864) = a3->f0x1c_32;
    return;
}

void sub_14007bb30(struct s_144eeebb0_0 *a1, struct s_14007bb30_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    float v4;

    if (a2 != NULL) {
        if (a2->f0x5_8 != 0) {
            v1 = *(uint64_u *)&g_14ab7ef38;
            v2 = ((char *)((void *)a2)) + 14;
            v3 = 0;
            do {
                v4 = *(float_u *)v2;
                v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v1;
                sub_144eeebb0(a1, *(uint32_u *)(((char *)(v2)) - 8), f32_fma((float)(int32_t)((uint32_t)v1 & 0x7fffff), v4 * 2.3841858e-7f, *(float_u *)(((char *)(v2)) - 4) - v4));
                v3 = v3 + 1;
                v2 = ((char *)(v2)) + 12;
            } while (v3 < a2->f0x5_8);
        }
    }
    return;
}

void class_1465f4d30::vf13(struct s_14007bbe0_1 *a2)
{
    uint64_t local_18;

    if (a2 != NULL && a2->f0x4_32 == 0x90544c90) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_18 = a2->f0x8_64;
        sub_14007c7c0(this, a2->f0x14_32, &local_18);
    }
    return;
}

void sub_14007bc40(void *a1, int32_t a2)
{
    *(uint8_t *)(((char *)(a1)) + ((int64_t)a2 << 4) + 1262) = 1;
    return;
}

void sub_14007bc50(struct s_14007bc50_0 *a1)
{
    struct s_14007cd70_0 *v1;
    uint32_t v2, v5, v6, v11, v18, v22;
    uint64_t v3, v8, v20, v24;
    void *v4, *v7, *v19;
    uint8_t v9, v10;
    struct s_14007bc50_32 *v12;
    float v13, v14, v15, v16, v17;
    struct s_14007bc50_34 *v21;
    struct s_144ef2f80_0 *v23;

    if (a1->f0x19c_32 == -1) {
        return;
    }
    if ((a1->f0x1a7_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_14007cd70_0 *)sub_14007cd90();
    if (v1 == NULL) {
        return;
    }
    sub_1400c6350(v1, ((struct s_14007c3b0_0 *)(((char *)((void *)a1)) + 40)), 0xffff);
    sub_14007cd70(v1, (a1->f0x1a8_8 & 4) >> 2, a1->f0x1e_8);
    v2 = a1->f0xc4_32;
    if (v2 != a1->f0xc0_32) {
        v3 = v2;
        v4 = (void *)a1->f0xc8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc4_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0xc8_64;
            if (__builtin_expect(!!(v6 != 2), 0)) {
                if (v6 != 1) {
                    memcpy(v4, v7, (uint64_t)v6 << 3);
                } else {
                    *(uint64_u *)v4 = *(uint64_u *)v7;
                }
            } else {
                *(uint128_u *)v4 = *(uint128_u *)v7;
            }
        }
        v8 = a1->f0xc8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xc8_64 = (uint64_t)v4;
        a1->f0xc0_32 = v5;
        v3 = a1->f0xc4_32;
    }
    a1->f0xc4_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_14007beb0(((struct s_14007beb0_0 *)(a1)), a1->f0x1a_32, a1->f0x16_32);
    v9 = a1->f0xb_8;
    v10 = a1->f0xc_8;
    a1->f0x18c_64 = 0x3f80000000000000;
    if (__builtin_expect(!!(v9 == 1 || v10 == 1), 0)) {
        v11 = a1->f0x2c_32;
        if (v11 != 0) {
            v12 = (struct s_14007bc50_32 *)a1->f0x30_64;
            v13 = *(float_u *)(((char *)((void *)v12)) + (uint64_t)(v11 - 1) * 20 + 4);
            v14 = v12->f0x4_f32;
            v15 = f32_min_x86(v14, v13);
            if (v9 != 1) {
                v16 = 0.0f;
            } else {
                v16 = v15 - *(float_u *)(a1->f0x0_64 + 28);
                a1->f0x18c_f32 = v16;
            }
            if (__builtin_expect(!!(v10 != 1), 0)) {
                v17 = 1.0f;
            } else {
                v17 = (*(float_u *)(a1->f0x0_64 + 32) - v15) / (f32_max_x86(v14, v13) - v15);
                a1->f0x190_f32 = v17;
            }
            v18 = a1->f0xc4_32;
            if (v18 != 0) {
                v19 = (void *)a1->f0xc8_64;
                v20 = 0;
                do {
                    v21 = ((struct s_14007bc50_34 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
                    v20 = v20 + 1;
                    v21->f0xe4_f32 = v16;
                    v21->f0xe8_f32 = v17;
                } while (v18 != v20);
            }
        }
    }
    v22 = a1->f0xb4_32;
    if (v22 != 0) {
        v23 = (struct s_144ef2f80_0 *)a1->f0xb8_64;
        v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
        do {
            sub_144ef2f80(v23, a1->f0x18c_32, a1->f0x190_32);
            v23 = ((struct s_14007c3b0_0 *)(((char *)((void *)v23)) + 144));
            v24 = v24 - 144;
        } while (v24 != 0);
    }
    sub_14007c230(a1);
    sub_14007cb40(a1);
    a1->f0x1a7_8 = a1->f0x1a7_8 | 0x40;
    return;
}

void sub_14007beb0(struct s_14007beb0_0 *a1, float a2, float a3)
{
    a1->f0x180_32 = as_u32(a2);
    a1->f0x184_32 = as_u32(a3);
    return;
}

void sub_14007bed0(struct s_14007bed0_0 *a1, struct s_14007bed0_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    a1->f0x48_32 = a2->f0x18_32;
    v1 = (a1->f0x59_8 & 0xfe) | ((a2->f0x25_8 >> 5) & 1);
    a1->f0x59_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x25_8 >> 5) & 2);
    a1->f0x59_8 = v2;
    a1->f0x58_8 = a2->f0x24_8;
    a1->f0x59_8 = (v2 & 0xfb) | ((a2->f0x25_8 >> 5) & 4);
    a1->f0x4c_32 = a2->f0x1c_32;
    a1->f0x54_32 = a2->f0x20_32;
    sub_144ef0c50(((struct s_140082520_32 *)(a1)), 0.0f);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_14007b620(((struct s_14007b4d0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 8))), a1->f0x4c_32, 0.0, 1, 0);
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    }
    return;
}

void sub_14007bf70(struct s_14007bf70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    void *v1, *v7, *v12, *v15, *v16, *v17, *v18, *v19, *v21;
    uint128_t v2, v5;
    uint32_t v3;
    uint8_t v4;
    uint32_t v6, v8, v10;
    uint64_t v9, v13, v14, v22, v23;
    struct s_14007da30_0 *v11;
    struct s_1450267e0_0 *v20;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = ((char *)((void *)a1)) + 8;
    if (__builtin_expect(!!(a1->f0x94_32 == a2), 0)) {
        v2 = *(uint128_u *)a4;
        *(uint128_u *)(((char *)((void *)a1)) + 21) = *(uint128_u *)(((char *)(a4)) + 13);
        *(uint128_u *)v1 = v2;
        a1->f0xa8_32 = a3;
    } else {
        v3 = a1->f0x19c_32;
        if (v3 < 0) {
            return;
        }
        if ((uint8_t)sub_14007c4d0(((struct s_14007c3b0_0 *)(((char *)((void *)a1)) + 40)), (uint32_t)v3, a2) == 0) {
            return;
        }
        a1->f0xa8_32 = a3;
        v4 = a5;
        v5 = *(uint128_u *)a4;
        *(uint128_u *)(((char *)((void *)a1)) + 21) = *(uint128_u *)(((char *)(a4)) + 13);
        *(uint128_u *)v1 = v5;
        a1->f0xac_8 = v4;
        local_5c = 0;
        if (*(uint8_t *)a4 != 1) {
            v6 = 0;
            v7 = NULL;
        } else {
            v7 = (void *)sub_144f13100(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 120)), 217, &local_5c);
            if (v7 == NULL) {
                v6 = 0;
                v7 = NULL;
            } else {
                v6 = *(uint32_u *)v7;
            }
        }
        v8 = v4 + v6;
        if (__builtin_expect(!!(a1->f0xb0_32 < v8), 0)) {
            v9 = sub_144d9c140(8, ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7));
            v10 = a1->f0xb4_32;
            if (v10 != 0) {
                local_68 = v9;
                v11 = (struct s_14007da30_0 *)a1->f0xb8_64;
                v12 = (void *)local_68;
                v13 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 7);
                v14 = 0;
                do {
                    v15 = (void *)(local_68 + v14);
                    if (v15 != NULL) {
                        v16 = ((char *)((void *)v11)) + v14;
                        *(uint128_u *)v15 = 0;
                        sub_1443ab750(((struct s_140253d00_0 *)(v15)), ((struct s_140058f30_0 *)(v16)));
                        v17 = ((char *)(v12)) + v14;
                        v18 = ((char *)(v17)) + 16;
                        *(uint128_u *)v18 = 0;
                        sub_141077250(((struct s_140253d00_0 *)(v18)), ((struct s_140058f30_0 *)(((char *)(v16)) + 16)));
                        v19 = ((char *)(v17)) + 32;
                        *(uint128_u *)v19 = 0;
                        sub_1423d1f20(((struct s_140641050_0 *)(v19)), ((struct s_140058f30_0 *)(((char *)(v16)) + 32)));
                        *(v256_u *)(((char *)(v17)) + 48) = *(v256_u *)(((char *)(v16)) + 48);
                        sub_1443aac50(((char *)(v17)) + 80, ((char *)(v16)) + 80);
                        *(v256_u *)(((char *)(v17)) + 84) = *(v256_u *)(((char *)(v16)) + 84);
                        *(uint64_u *)(((char *)(v17)) + 113) = *(uint64_u *)(((char *)(v16)) + 113);
                        *(uint64_u *)(((char *)(v17)) + 128) = *(uint64_u *)(((char *)(v16)) + 128);
                        *(uint8_t *)(((char *)(v17)) + 136) = *(uint8_t *)(((char *)(v16)) + 136);
                    }
                    v14 = v14 + 144;
                } while (v13 != v14);
                v20 = ((struct s_14006eb50_1 *)(((char *)((void *)v11)) + 80));
                do {
                    sub_1450267e0(v20);
                    *(uint32_u *)(((char *)((void *)v20)) - 44) = 0;
                    v21 = ((char *)((void *)v20)) - 40;
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint64_u *)v21 = 0;
                    *(v256_u *)(((char *)((void *)v20)) - 80) = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)((void *)v20)) - 48) = 0;
                    v9 = local_68;
                    v20 = ((struct s_14006eb50_1 *)(((char *)((void *)v20)) + 144));
                    v13 = v13 - 144;
                } while (v13 != 0);
            }
            v23 = a1->f0xb8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0xb8_64 = v9;
            a1->f0xb0_32 = v8;
        }
        sub_14007c2a0(a1, v7);
        sub_14007c210(a1->f0xb4_32, ((struct s_14007da30_0 *)(a1->f0xb8_64)));
        sub_14007c230(a1);
    }
    return;
}

void sub_14007c210(uint32_t a1, struct s_14007da30_0 *a2)
{
    int64_t v1;

    v1 = a1;
    sub_14007da30(a2, ((struct s_14007da30_0 *)(((char *)((void *)a2)) + v1 * 144)), v1); return;
}

float sub_14007c230(struct s_14007c230_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    float v4, v7, v8;
    uint64_t v5, v6;

    a1->f0x194_64 = 0x7f7fffff;
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = 0x7f7fffff;
    } else {
        v3 = (void *)a1->f0xb8_64;
        v4 = 3.4028235e38f;
        v5 = 0;
        v2 = 0;
        do {
            v6 = (uint64_t)v3 + v5 + 116;
            v7 = f32_min_x86(v4, *(float_u *)v6);
            a1->f0x194_f32 = v7;
            v8 = f32_max_x86(as_f32(v2), *(float_u *)v6);
            v2 = as_u32(v8);
            v5 = v5 + 144;
            a1->f0x198_f32 = v8;
            v4 = v7;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v5);
    }
    return as_f32(v2);
}

void sub_14007c2a0(struct s_14007c2a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_14007c2a0_32 *v2;
    void *v5, *v6, *v8;
    int16_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140005a50_0 *)(((char *)(a2)) + 4));
    v3 = v1;
    do {
        v4 = a1->f0xb4_32;
        v5 = (void *)a1->f0xb8_64;
        a1->f0xb4_32 = v4 + 1;
        v6 = ((char *)(v5)) + (uint64_t)v4 * 144;
        if (v5 != NULL) {
            sub_14007c3b0(((struct s_14007c3b0_0 *)(v6)));
            *(uint64_u *)(((char *)(v6)) + 128) = 0x3f800000;
            *(uint8_t *)(((char *)(v6)) + 136) = 1;
        }
        *(uint32_u *)(((char *)(v6)) + 84) = v2->f0x0_32;
        v7 = v2->f0x4_32;
        v8 = ((char *)((void *)v2)) + 12;
        *(uint32_u *)(((char *)(v6)) + 132) = v2->f0x8_32;
        v9 = a1->f0x78_16;
        if ((uint8_t)sub_14007c4d0(((struct s_14007c3b0_0 *)(v6)), (uint32_t)v9, (uint32_t)sub_144ee85e0((uint16_t)v9, a1->f0x7a_16)) == 0) {
            sub_1443aaa60(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 176)), ((void *)((uint64_t)(a1->f0xb4_32 - 1) * 144 + a1->f0xb8_64)));
        } else {
            sub_14007c400(((struct s_14007c3b0_0 *)(v6)), v8, v7, a1->f0x18c_32, a1->f0x190_32);
        }
        v2 = ((struct s_140005a50_0 *)(((char *)(v8)) + ((uint64_t)v7 << 2)));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

struct s_14007c3b0_0 *sub_14007c3b0(struct s_14007c3b0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0x4ffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0x3f800000;
    return a1;
}

void sub_14007c400(struct s_14007c400_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a5;
    if (a1->f0x24_32 >= a3) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)a3 << 2;
    } else if (a1->f0x20_32 >= a3) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)a3 << 2;
    } else {
        v3 = (uint64_t)a3 << 2;
        v2 = (void *)sub_144d9c140(4, v3);
        v4 = a1->f0x24_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v2, ((void *)(a1->f0x28_64)), (uint64_t)v4 << 2);
        }
        v5 = a1->f0x28_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x28_64 = (uint64_t)v2;
        a1->f0x20_32 = a3;
    }
    a1->f0x24_32 = a3;
    memcpy(v2, a2, v3);
    sub_144ef2f80(a1, a4, v1); return;
}

int8_t sub_14007c4d0(struct s_14007c4d0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v9;
    uint64_t v2, v11;
    struct s_14007c4d0_32 *v3;
    uint32_t v4, v5, v6, v8, v10, v12;
    uint8_t v7;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14007c640(((struct s_14006eb50_1 *)(v1)), a2, a3) == 0) {
        return 0;
    }
    v2 = sub_144f13090(((struct s_14006eb50_1 *)(v1)), local_1c);
    a1->f0x30_64 = v2;
    if (v2 == 0) {
        return 0;
    }
    a1->f0x58_32 = *(uint32_u *)v2;
    a1->f0x38_64 = sub_144f12fc0(((struct s_14006eb50_1 *)(v1)), ((char *)((void *)a1)) + 92);
    local_20 = 0;
    v3 = (struct s_14007c4d0_32 *)sub_144f13100(((struct s_14006eb50_1 *)(v1)), 90, &local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x0_32;
    v5 = v4 != 0xbc614e ? v4 : 1;
    if (__builtin_expect(!!(v5 > 2), 0)) {
        v6 = a1->f0x4_32;
    } else if (v5 == 2) {
        v7 = v3->f0x4_32;
        a1->f0x78_8 = v7;
        a1->f0x70_32 = v3->f0x8_32;
        v8 = v3->f0xc_32;
        v9 = ((char *)((void *)v3)) + 16;
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v9;
        }
        a1->f0x0_32 = v8;
        a1->f0x4_32 = v8;
        v10 = v7 * v8;
        if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
            a1->f0x18_64 = (uint64_t)v9 + (uint64_t)v8 * 20;
        }
        a1->f0x10_32 = v10;
        a1->f0x14_32 = v10;
        v6 = v8;
    } else {
        v6 = ((uint64_t)local_20 - 8) / 20;
        if (a1->f0x8_64 == 0) {
            a1->f0x8_64 = (uint64_t)&v3->f0x4_32;
        }
        a1->f0x0_32 = v6;
        a1->f0x4_32 = v6;
        a1->f0x78_8 = 0;
        if (v6 == 0) {
            return 0;
        }
        a1->f0x70_32 = *(uint32_u *)(((char *)((void *)v3)) + 4 + (uint64_t)v6 * 20);
    }
    if (v6 >= 2) {
        v11 = ((uint64_t)(sub_144f13100(((struct s_14006eb50_1 *)(v1)), 54, ((char *)((void *)a1)) + 100)));
        a1->f0x48_64 = v11;
        if (v11 != 0) {
            v12 = a1->f0x64_32 >> 1;
            a1->f0x68_32 = v12;
            v11 = v12;
        }
        a1->f0x6c_32 = a3;
        return 1;
    }
    return 0;
}

int8_t sub_14007c640(struct s_144fffa90_0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_144fffa90(a1, ((struct s_144fffa90_1 *)(a2 != -1 ? (int32_t)(a2 * 2152) + *(uint64_u *)&g_14a9246e8 : 0)), a3);
}

void sub_14007c670(void *a1, uint16_t a2)
{
    if (__builtin_expect(!!(*(uint16_u *)a1 == a2), 0)) {
        return;
    }
    sub_1450268f0(a1);
    *(uint16_u *)a1 = a2;
    sub_14007cf20(a2); return;
}

int8_t sub_14007c6a0(struct s_14007c6a0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    struct s_14007cd70_0 *v5;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = (a1->f0x1a8_8 & 0xfb) | (a2 << 2);
        a1->f0x1a8_8 = v2;
        return v2;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = 0;
    do {
        v5 = ((struct s_14007cd70_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 != NULL) {
            sub_14007cd70(v5, a2, a1->f0x1e_8);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    v2 = (a1->f0x1a8_8 & 0xfb) | (a2 << 2);
    a1->f0x1a8_8 = v2;
    return v2;
}

void sub_14007c710(uint32_t a1)
{
    struct s_14007c710_32 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    v1 = ((struct s_14007c710_32 *)(*(ptr_u *)&g_14764fb90));
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x18_32 > (int32_t)a1) {
        if ((*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
            v2 = (void *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = v1->f0x28_64;
                v4 = (int32_t)a1 * v3;
                v5 = v4 / v3;
                sub_144ea5b80(((struct class_14618dfd0 *)(v1)), ((char *)(v2)) + v4);
                v6 = v1->f0x40_64 + ((uint64_t)(v5 >> 5) << 2);
                *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
            }
        }
    }
    return;
}

struct s_14007c780_0 *sub_14007c780(struct s_14007c780_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14617cd40;
    v2 = *(v256_t *)&g_14617cd60;
    *(uint128_u *)a1 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    a1->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v2;
    a1->f0x58_8 = 0;
    return a1;
}

void sub_14007c7c0(struct class_1465f4d30 *a1, uint32_t a2, void *a3)
{
    struct s_14007c7c0_33 *v1;
    int32_t v2, v3, v4;
    uint64_t v5;
    void *v6;
    uint128_t v7;

    v1 = (struct s_14007c7c0_33 *)sub_144dccaf0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x7e4_32;
        v3 = a1->f0x248_32;
        a1->f0x248_32 = v3 > v2 ? v3 : v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = a1->f0x240_32;
        v5 = *(uint64_u *)a3;
        a1->f0x240_32 = v4 + 1;
        v6 = ((char *)((void *)a1)) + ((int64_t)v4 << 4);
        *(uint64_u *)(((char *)(v6)) + 64) = v5;
        __unknown("unlifted vcvtps2ph",   1.0f,   &v7);
        *(uint32_u *)(((char *)(v6)) + 72) = (uint16_t)v7 | (a2 << 16);
    }
    return;
}

struct s_14007c860_0 *sub_14007c860(struct s_14007c860_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    int32_t v5;

    a1->f0x8_32 = 0x10101;
    a1->f0xc_8 = 0;
    a1->f0xd_64 = 0x3f8000003f000000;
    a1->f0x15_8 = 1;
    a1->f0x16_64 = 0x3c23d70a3d4ccccd;
    a1->f0x1e_8 = 4;
    a1->f0x1f_32 = 0xffffffff;
    a1->f0x23_16 = 0;
    sub_14007c3b0(((struct s_14007c3b0_0 *)(((char *)((void *)a1)) + 40)));
    v1 = ((char *)((void *)a1)) + 228;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    sub_14007b770(((struct s_14007b770_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 256;
    sub_14007b770(((struct s_14007b770_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 284;
    sub_14007b770(((struct s_14007b770_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 312;
    sub_14007b770(((struct s_14007b770_0 *)(v4)));
    a1->f0x19c_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x18c_64 = 0x3f80000000000000;
    a1->f0x1a8_8 = a1->f0x1a8_8 & 0xf0;
    a1->f0x180_64 = 0x3e19999a3d4ccccd;
    a1->f0x1a4_32 = 256;
    a1->f0x16c_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 348) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 356) = 0x3f8000003f800000;
    sub_14007b780(((struct s_14007b770_0 *)(v3)), 0.03f, 0.01f, 0.0f, 0x3f800000);
    a1->f0x154_64 = 0x3f8000003f800000;
    a1->f0x174_32 = 0x3f800000;
    v5 = a1->f0x180_32;
    sub_14007b780(((struct s_14007b770_0 *)(v1)), v5, v5, -100.0f, 0x42c80000);
    sub_14007b780(((struct s_14007b770_0 *)(v2)), 0.01f, 0.01f, 0.0f, 0x3f800000);
    sub_14007ca40(((struct s_14007b770_0 *)(v4)), 1.0f, 1.0f);
    sub_144f5f270(((struct s_14007b770_0 *)(v4)), 0.0);
    a1->f0x178_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x194_64 = 0;
    a1->f0x1a8_8 = a1->f0x1a8_8 & 0xef;
    return a1;
}

int8_t sub_14007ca40(struct s_14007ca40_0 *a1, float a2, float a3)
{
    uint8_t v1;

    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    v1 = (a1->f0x18_8 & 0xf8) | 3;
    a1->f0x18_8 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return v1;
}

struct class_1465f4d30 *class_1465f4d30::ctor()
{
    uint128_t v1;
    uint64_t v2;
    void *v3;

    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->ctor(3);
    this->vt = ((struct class_1465f4d30_vtbl *)((void *)&g_1465f4d30));
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = 74;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((char *)((void *)this)) + v2;
        *(uint16_u *)(((char *)(v3)) - 2) = v1;
        *(uint16_u *)v3 = 0;
        *(uint64_u *)(((char *)(v3)) - 10) = 0;
        v2 = v2 + 16;
    } while (v2 != 586);
    this->f0x240_32 = 0;
    this->f0x248_32 = 0xffffffff;
    return this;
}

void sub_14007cb10(uint32_t a1, void *a2, uint32_t a3, float a4)
{
    struct s_14007cb10_32 *v1;

    v1 = (struct s_14007cb10_32 *)sub_14007b480(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x54_32 = as_u32(a4);
    }
    return;
}

void sub_14007cb40(struct s_14007cb40_0 *a1)
{
    struct s_14007cb40_32 *v1;
    uint32_t v2, v5, v6, v10, v13, v14;
    uint64_t v3, v8, v11, v16;
    void *v4, *v7, *v12, *v15;
    struct s_14007cb40_33 *v9;

    if (a1->f0xb4_32 == 0) {
        return;
    }
    if (a1->f0xc4_32 > 1) {
        return;
    }
    v1 = (struct s_14007cb40_32 *)sub_14007cd90();
    if (v1 != NULL) {
        v1->f0x120_32 = 0;
        sub_1400c6350(((struct s_14007cd70_0 *)(v1)), ((struct s_14007c3b0_0 *)(a1->f0xb8_64)), 0);
        sub_14007cd70(((struct s_14007cd70_0 *)(v1)), (a1->f0x1a8_8 & 4) >> 2, a1->f0x1e_8);
        v2 = a1->f0xc4_32;
        if (__builtin_expect(!!(v2 != a1->f0xc0_32), 0)) {
            v3 = v2;
            v4 = (void *)a1->f0xc8_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0xc4_32;
            if (v6 != 0) {
                v7 = (void *)a1->f0xc8_64;
                if (__builtin_expect(!!(v6 != 2), 0)) {
                    if (v6 != 1) {
                        memcpy(v4, v7, (uint64_t)v6 << 3);
                    } else {
                        *(uint64_u *)v4 = *(uint64_u *)v7;
                    }
                } else {
                    *(uint128_u *)v4 = *(uint128_u *)v7;
                }
            }
            v8 = a1->f0xc8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0xc8_64 = (uint64_t)v4;
            a1->f0xc0_32 = v5;
            v3 = a1->f0xc4_32;
        }
        a1->f0xc4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    v9 = (struct s_14007cb40_33 *)sub_14007cd90();
    if (v9 == NULL) {
        return;
    }
    v9->f0x120_32 = 0;
    sub_1400c6350(((struct s_14007cd70_0 *)(v9)), ((struct s_14007c3b0_0 *)(a1->f0xb8_64)), 0);
    sub_14007cd70(((struct s_14007cd70_0 *)(v9)), (a1->f0x1a8_8 & 4) >> 2, a1->f0x1e_8);
    v10 = a1->f0xc4_32;
    if (__builtin_expect(!!(v10 != a1->f0xc0_32), 0)) {
        v11 = v10;
        v12 = (void *)a1->f0xc8_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = a1->f0xc4_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0xc8_64;
            if (v14 != 1) {
                if (__builtin_expect(!!(v14 != 2), 0)) {
                    memcpy(v12, v15, (uint64_t)v14 << 3);
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)v15;
                }
            } else {
                *(uint64_u *)v12 = *(uint64_u *)v15;
            }
        }
        v16 = a1->f0xc8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0xc8_64 = (uint64_t)v12;
        a1->f0xc0_32 = v13;
        v11 = a1->f0xc4_32;
    }
    a1->f0xc4_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    return;
}

void sub_14007cd70(struct s_14007cd70_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x118_32 = a3;
    }
    a1->f0x115_8 = a2;
    return;
}

void *sub_14007cd90(void)
{
    struct s_14007cd90_32 *v1;
    struct s_14007cdd0_0 *v2;

    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea528));
    if (v1->f0x20_64 != 0) {
        v2 = (struct s_14007cdd0_0 *)sub_1401377e0(v1, 328);
        if (v2 != NULL) {
            sub_14007cdd0(v2);
            return (void *)v2;
        }
    }
    return NULL;
}

struct s_14007cdd0_0 *sub_14007cdd0(struct s_14007cdd0_0 *a1)
{
    uint8_t v1;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_64 = 0;
    a1->f0x24_32 = 0;
    v1 = (a1->f0x58_8 & 0xe0) | 8;
    a1->f0x28_8 = (a1->f0x28_8 & 0xe0) | 8;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x48_64 = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_8 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_64 = 0;
    a1->f0x84_32 = 0;
    a1->f0x88_8 = (a1->f0x88_8 & 0xe0) | 8;
    a1->f0x90_32 = 0;
    a1->f0xac_64 = 0;
    a1->f0xb4_64 = 0x3f8000003f800000;
    a1->f0xbc_32 = 0;
    a1->f0xc0_64 = 0x10001020000;
    a1->f0xc8_16 = 256;
    a1->f0xca_8 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xe4_32 = 0;
    a1->f0xdc_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3d0f5c293f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f8000003f800000;
    a1->f0xf8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x50001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x200000000;
    a1->f0x110_16 = 0;
    a1->f0x112_8 = 1;
    a1->f0x11c_64 = 0x100000000;
    a1->f0x113_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 312) = 0;
    a1->f0x134_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 292) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 300) = 0xffffffffffffffff;
    return a1;
}

void sub_14007cf20(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) == 0) {
        return;
    }
    sub_14007cf50(sub_144da4590(), a1); return;
}

uint64_t sub_14007cf50(void *a1, uint16_t a2)
{
    uint64_t rax;
    void *v1;

    if (a2 <= 204) {
        rax = (uint64_t)a2 * 1128;
        v1 = ((char *)(a1)) + rax;
        if (*(uint8_t *)(((char *)(v1)) + 0x3490) == 1) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14007cf80)(((struct s_14007ba80_0 *)(((char *)(v1)) + 0x3030)))));
        }
    }
    return   rax;
}

void sub_14007cf80(struct s_14007cf80_0 *a1)
{
    a1->f0x454_32 = a1->f0x454_32 + 1;
    return;
}

void class_1465f70e0::vf7(struct s_14007cf90_1 *a2)
{
    struct class_1465fa3f0 *v1, *v3;
    uint64_t v2;
    struct s_14007cf90_32 *v4, *v5;

    if (a2->f0x4_32 != 1400) {
        return;
    }
    v1 = (struct class_1465fa3f0 *)this->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140040760(v1) != 0) {
            v2 = a2->f0x10_64;
            v3 = (struct class_1465fa3f0 *)this->f0x20_64;
            if (v2 == 0) {
                v3->vt->vf7__purecall(v3, v2);
                v4 = (struct s_14007cf90_32 *)a2->f0x10_64;
                if (v4 == NULL) {
                    return;
                }
                VCALL(v4, 2)(v4); return;
            }
            if ((uint8_t)v3->vt->vf6__purecall(v3, v2, a2->f0x18_32)   == 0) {
                this->vt->vf2__purecall(this);
            }
            v4 = (struct s_14007cf90_32 *)a2->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 2)(v4); return;
        }
    }
    v5 = (struct s_14007cf90_32 *)a2->f0x10_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!(v5->f0x18_32 == this->f0x11_8), 0)) {
            sub_1420cfaa0(this, v5, a2->f0x18_32);
        }
    }
    v4 = (struct s_14007cf90_32 *)a2->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4); return;
    }
    return;
}

void sub_14007d030(int32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ae88d0)));
    *(uint16_u *)(g_149ae81c0 + ((int64_t)a1 << 1)) = *(uint16_u *)&g_149ae88cc;
    *(uint32_u *)&g_149ae88cc = a1;
    *(uint32_u *)&g_149ae88c4 = *(uint32_u *)&g_149ae88c4 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ae88d0))); return;
}

int32_t sub_14007d080(void)
{
    struct s_14007d080_33 *v1;
    struct s_14007d080_34 *v2;
    bool v3;
    uint32_t v4, v6;
    uint64_t v5;
    struct s_14007d080_36 *v7;

    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_14764fb90));
    if (v1->f0x20_64 == 0) {
        return 0xffffffff;
    }
    v2 = (struct s_14007d080_34 *)sub_1401377e0(v1, 576);
    v3 = v2 == NULL;
    if (!v3) {
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2->f0x90_64 = 0;
        v2->f0x98_8 = 5;
        sub_144d9e5f0(((char *)((void *)v2)) + 160);
        sub_144d9e5f0(((char *)((void *)v2)) + 320);
        *(v256_t *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 512) = v256(0, 0, 0, 0);
        v2->f0x220_8 = v2->f0x220_8 & 0xfe;
        *(uint128_t *)v2 = 0;
    }
    v4 = ((uint64_t)v2 - v1->f0x10_64) / v1->f0x28_64;
    v5 = v1->f0x40_64 + ((uint64_t)(v4 >> 5) << 2);
    *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    if (v3) {
        v6 = 0xffffffff;
    } else {
        v7 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_14764fb90));
        v6 = ((uint64_t)v2 - v7->f0x10_64) / v7->f0x28_64;
    }
    return v6;
}

void class_1465f4c40::sub_14007d1a0(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x28_16 != 0xffff) {
        return;
    }
    v1 = sub_14007d330();
    this->f0x28_16 = v1;
    if ((uint16_t)v1 != 0xffff) {
        if (a2 != 0) {
            sub_14007d3e0(((struct s_140003fc0_0 *)((int16_t)v1 > -1 ? (uint64_t)(uint16_t)v1 * 24 + (uint64_t)g_14a9240e8 : 0)), a2);
            v1 = this->f0x28_16;
        }
        *(uint16_u *)(((int16_t)v1 > -1 ? (int64_t)(int16_t)v1 * 24 + (uint64_t)g_14a9240e8 : 0) + 16) = (uint16_t)this->sub_144f12fd0();
    }
    return;
}

void class_1465f7340::vf5(uint32_t a2, float a3)
{
    int32_t v1;

    v1 = a2 - 1500;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->f0x2ac_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f) & as_u128(exp2f(a3 * 0.1660964f));
        break;
    case 1:
        this->f0x2b0_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f) & as_u128(exp2f(a3 * 0.1660964f));
        break;
    case 2:
        this->f0x2b4_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f) & as_u128(exp2f(a3 * 0.1660964f));
        break;
    case 3:
        this->f0x2a4_f32 = f32_min_x86(a3, this->f0x2b8_f32);
        break;
    case 4:
        this->f0x2a8_f32 = f32_min_x86(a3, this->f0x2b8_f32);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_14007d320(struct class_1465f4e20 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x20_32 == -1), 1)) {
        a1->f0x10c_32 = a2;
    }
    return;
}

int32_t sub_14007d330(void)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v12;
    bool v9;
    uint64_t v10;
    uint16_t v11;

    v1 = *(uint32_u *)&g_149af3f14;
    v2 = *(uint32_u *)&g_149af3f18;
    for (;;) {
        if (v1 == v2) {
            return (rsi & 0xffffffffffff0000) | 0xffff;
        }
        v3 = *(uint32_u *)&g_149af3f10;
        v4 = v3 - 1;
        for (;;) {
            v5 = *(uint32_u *)&g_149af3f14;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_149af3f20 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_14007d3af;
            v8 = *(uint32_u *)&g_149af3f14;
            v9 = v5 == v8;
            *(uint32_u *)&g_149af3f14 = v9 ? v6 : v8;
            if (v5 == v8) {
                v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                v11 = *(uint16_u *)(*(uint64_u *)&g_149af3f28 + (v10 << 1));
                *(uint32_u *)(*(uint64_u *)&g_149af3f20 + (v10 << 2)) = v5 + v3;
                sub_14007d3c0(v11);
                v12 = v11;
                break;
            }
        continue_14007d3af:
            if (v6 > v7) goto continue_14007d3b1;
        }
        return v12;
    continue_14007d3b1:
        v1 = *(uint32_u *)&g_149af3f14;
        v2 = *(uint32_u *)&g_149af3f18;
    }
}

void sub_14007d3c0(int32_t a1)
{
    uint64_t v1;

    if (a1 >= 0) {
        v1 = ((uint64_t)(uint32_t)a1 << 2) + (uint64_t)g_149af3e10;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void sub_14007d3e0(struct s_140078540_0 *a1, uint32_t a2)
{
    struct s_14007d3e0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14007d3e0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), a2, 7);
    if (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = ((char *)((void *)v1)) + (v2 << 3);
                sub_140078540(a1, *(uint32_u *)(((char *)(v3)) + 12), *(uint32_u *)(((char *)(v3)) + 16));
                v2 = v2 + 1;
            } while (v2 < v1->f0x8_32);
        }
    }
    return;
}

void sub_14007d440(struct s_14007d440_0 *a1, struct s_14007d440_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v17, v21;
    struct s_14007d440_33 *v6, *v8, *v10, *v11, *v18, *v22, *v24, *v29, *v31;
    uint64_t v9, v12, v13, v14, v19, v23, v25, v28, v30, v34, v35, v36;
    void *v15;
    uint16_t v16, v20;
    struct s_14007d440_34 *v26;
    struct s_14007d440_35 *v27, *v32, *v33;
    uint64_t local_48;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((uint8_t)sub_1451cca70(a1->f0x448_16) == 0) {
            v2 = a2->f0x8_32;
            v3 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1096)), v2 >= v3 ? (uint32_t)a2->f0xc_16 : 0, v2 > v3 ? v2 : v3); return;
        }
        break;
    case 1:
        if (a2->f0x10_16 == 0xffff) {
            return;
        }
        v4 = a1->f0x43c_32;
        if (__builtin_expect(!!(v4 == a1->f0x438_32), 0)) {
            v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (struct s_14007d440_33 *)sub_144d9c140(8, (uint64_t)v5 << 4);
            v7 = a1->f0x43c_32;
            if (v7 != 0) {
                v8 = (struct s_14007d440_33 *)a1->f0x440_64;
                local_48 = v5;
                v9 = (uint64_t)v7 << 4;
                v10 = v6;
                v11 = v8;
                v12 = v9;
                do {
                    if (v10 != NULL) {
                        sub_1420cd9e0(v10, v11);
                        v10->f0x8_64 = v11->f0x8_64;
                    }
                    v10 = ((struct s_140005980_1 *)(((char *)((void *)v10)) + 16));
                    v11 = ((struct s_140005980_1 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 16;
                } while (v12 != 0);
                do {
                    sub_145026b00(v8);
                    v8 = ((struct s_140005980_1 *)(((char *)((void *)v8)) + 16));
                    v9 = v9 - 16;
                } while (v9 != 0);
            }
            v13 = a1->f0x440_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x440_64 = (uint64_t)v6;
            a1->f0x438_32 = v5;
            v14 = a1->f0x43c_32;
        } else {
            v14 = v4;
            v6 = (struct s_14007d440_33 *)a1->f0x440_64;
        }
        a1->f0x43c_32 = v14 + 1;
        v15 = ((char *)((void *)v6)) + ((uint64_t)(uint32_t)v14 << 4);
        if (v6 != NULL) {
            sub_144eef500(((struct s_140005980_1 *)(v15)));
        }
        *(uint64_u *)(((char *)(v15)) + 8) = a2->f0x8_64;
        sub_14007b1d0(((struct s_140005980_1 *)(v15)), a2->f0x10_16);
        sub_14007b2c0(((struct s_140005980_1 *)(v15))); return;
    case 2:
        break;
    case 3:
        v16 = a2->f0x10_16;
        if (v16 == 0xffff) {
            return;
        }
        v17 = a1->f0x43c_32;
        if (v17 == 0) {
            return;
        }
        v18 = (struct s_14007d440_33 *)a1->f0x440_64;
        v19 = v17;
        while (v18->f0x0_16 != v16) {
            if (__builtin_expect(!!(v19 == 1), 1)) {
                return;
            }
            v18 = ((struct s_140005980_1 *)(((char *)((void *)v18)) + 16));
            v19 = v19 - 1;
        }
        v18->f0x8_64 = a2->f0x8_64;
        break;
    case 4:
        v20 = a2->f0x8_16;
        if (v20 == 0xffff) {
            return;
        }
        v21 = a1->f0x43c_32;
        v22 = (struct s_14007d440_33 *)a1->f0x440_64;
        v23 = (uint64_t)v21 << 4;
        if (v21 == 0) {
            v24 = v22;
        } else {
            v24 = v22;
            v25 = v23 - 16;
            while (v24->f0x0_16 != v20) {
                if (v25 == 0) {
                    return;
                }
                v24 = ((struct s_140005980_1 *)(((char *)((void *)v24)) + 16));
                v25 = v25 - 16;
            }
            v26 = ((struct s_140005980_1 *)(((char *)((void *)v24)) + 16));
            while (v25 != 0) {
                if (v26->f0x0_16 != a2->f0x8_16) {
                    sub_140005980(v24, v26);
                    v24->f0x8_64 = v26->f0x8_64;
                    v24 = ((struct s_140005980_1 *)(((char *)((void *)v24)) + 16));
                }
                v26 = ((struct s_140005980_1 *)(((char *)((void *)v26)) + 16));
                v25 = v25 - 16;
            }
        }
        v27 = ((struct s_140005980_1 *)(((char *)((void *)v22)) + v23));
        if ((void *)v24 == v27) {
            return;
        }
        v28 = a1->f0x43c_32;
        v29 = (struct s_14007d440_33 *)a1->f0x440_64;
        v30 = (v28 << 4) + (uint64_t)v29;
        if (v30 != (uint64_t)v27) {
            v31 = v24;
            v32 = v27;
            do {
                v33 = ((struct s_140005980_1 *)(((char *)((void *)v32)) + 16));
                sub_140005980(v31, v32);
                v31->f0x8_64 = v32->f0x8_64;
                v31 = ((struct s_140005980_1 *)(((char *)((void *)v31)) + 16));
                v32 = v33;
            } while ((uint64_t)v32 != v30);
            v28 = a1->f0x43c_32;
            v29 = (struct s_14007d440_33 *)a1->f0x440_64;
        }
        v34 = (uint64_t)v27 - (uint64_t)v24;
        v35 = (v34 >> 4) & 0xffffffff;
        if (v35 != 0) {
            v36 = -(v35 << 4);
            do {
                sub_145026b00(((struct s_140005980_1 *)(((char *)((void *)v29)) + (v28 << 4) + v36)));
                v36 = v36 + 16;
            } while (v36 != 0);
            v28 = a1->f0x43c_32;
        }
        a1->f0x43c_32 = (uint32_t)v28 - (uint32_t)(v34 >> 4);
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_14007d780(struct s_14007d780_0 *a1, uint32_t a2)
{
    a1->f0x27e_8 = 0;
    if (a2 == 0) {
        a1->f0x27e_8 = 1;
        return 0;
    }
    return sub_14007b7e0(a1, ((struct s_14007b7e0_1 *)(sub_1408422e0(a2))));
}

struct class_1465f4ad0 *class_1465f4ad0::ctor()
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->ctor(1);
    this->vt = ((struct class_1465f4ad0_vtbl *)((void *)&g_1465f4ad0));
    this->f0x40_64 = 2;
    this->f0x110_64 = (uint64_t)this + 280;
    this->f0x108_64 = 12;
    this->f0x180_64 = (uint64_t)this + 392;
    this->f0x178_64 = 12;
    this->f0x1e8_32 = 0;
    this->f0x1fc_8 = 0;
    this->f0x1ec_64 = 0;
    this->f0x1f4_64 = 0xffffffffffff;
    return this;
}

void sub_14007d850(struct s_14007d850_0 *a1, struct s_14007d850_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v9;
    struct class_14653f778 *v3;
    uint64_t v7, v8, v10, v13, v14;
    v256_t v11, v12;
    uint8_t local_58[40];

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (struct class_14653f778 *)sub_14007b480(v1, v2, a2->f0x0_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
            v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v2 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6));
            v5 = a1->f0x4_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (void *)a1->f0x8_64;
                v7 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 6);
                v8 = 0;
                do {
                    v9 = ((char *)(v2)) + v8;
                    if (v9 != NULL) {
                        *(ptr_u *)v9 = (void *)&g_14653f778;
                        v10 = (uint64_t)v6 + 8 + v8;
                        v11 = *(v256_u *)v10;
                        v12 = *(v256_u *)(v10 + 49);
                        *(v256_u *)(((char *)(v9)) + 40) = *(v256_u *)(v10 + 32);
                        *(v256_u *)(((char *)(v9)) + 8) = v11;
                        *(v256_u *)(((char *)(v9)) + 57) = v12;
                    }
                    v8 = v8 + 96;
                } while (v7 != v8);
                for (;;) {
                    VCALL(v6, 0)(v6, 0);
                    if (v7 == 96) break;
                    v6 = ((char *)(v6)) + 96;
                    v7 = v7 - 96;
                }
            }
            v13 = a1->f0x8_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = v4;
            v14 = a1->f0x4_32;
        } else {
            v14 = v1;
        }
        a1->f0x4_32 = v14 + 1;
        v3 = ((struct class_14653f778 *)(((char *)(v2)) + (uint64_t)(uint32_t)v14 * 96));
        if (v2 != NULL) {
            ((struct class_14653f778 *)(v3))->ctor();
        }
    }
    *(uint64_u *)&local_58[32] = a2->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a2;
    ((struct class_14653f778 *)(v3))->sub_14007d9a0(((struct s_1400095e0_35 *)(local_58)));
    return;
}

void class_14653f778::sub_14007d9a0(struct s_1400095e0_35 *a2)
{
    this->f0x28_64 = a2->f0x20_64;
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)a2;
    if (this->f0x58_8 == 0) {
        this->f0x44_64 = 0;
        this->f0x58_8 = 1;
        this->f0x54_32 = 0x3f800000;
        this->f0x4c_64 = 0x3f8000003f800000;
        sub_14007f070(this); return;
    }
    return;
}

struct class_14653f778 *class_14653f778::ctor()
{
    this->vt = ((struct class_14653f778_vtbl *)((void *)&g_14653f778));
    this->f0x58_8 = 0;
    this->f0x44_64 = 0;
    this->f0x3c_64 = 0x3f8000003f800000;
    this->f0x54_32 = 0x3f800000;
    this->f0x4c_64 = 0x3f8000003f800000;
    return this;
}

void sub_14007da30(struct s_14007da30_0 *a1, struct s_14007da30_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v24, v26, v40, v56, v58, v59, v64, v65, v66, v67, v74, v79, v98, v101, v113,
        v114, v125, v131, v132, v143, v158, v165, v177;
    struct s_14007da30_1 *v2, *v90, *v93, *v96, *v97;
    struct s_14007da30_33 *v5;
    void *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v31, *v35, *v39, *v41, *v42, *v44,
        *v47, *v51, *v57, *v68, *v69, *v72, *v75, *v76, *v78, *v80, *v81, *v83, *v84, *v99, *v105, *v109,
        *v112, *v120, *v122, *v124, *v126, *v128, *v130, *v133, *v136, *v140, *v144, *v146, *v148, *v150,
        *v152, *v154, *v156, *v157, *v159, *v160, *v162, *v164, *v166, *v170, *v172, *v175;
    uint32_t v8, v10, v12, v14, v16, v18, v20, v22, v29, v30, v32, v33, v34, v36, v37, v38, v45, v46,
        v48, v49, v50, v52, v103, v104, v106, v107, v108, v110, v111, v117, v119, v121, v123, v127, v129,
        v134, v135, v137, v138, v139, v141, v145, v147, v149, v151, v153, v155, v161, v163, v168, v169,
        v171, v173, v174, v176;
    uint64_t v27;
    struct s_14007da30_34 *v28;
    struct s_14007da30_35 *v43;
    struct s_1443aac60_1 *v53;
    struct s_14007da30_36 *v54;
    struct s_14007da30_37 *v55;
    float v60, v61, v62, v70, v71, v73, v77, v82, v85, v86, v87, v91, v92, v94, v95, v115;
    struct s_14007da30_0 *v63, *v88, *v89, *v100, *v116, *v118;
    struct s_14007da30_32 *v102, *v142, *v167;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[48];
    uint8_t local_b8[41];
    uint8_t local_88[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 4752) {
        v2 = a2;
        do {
            v3 = v1 / 288;
            if (a3 < 1) {
                v4 = v1 / 144;
                v5 = ((struct s_14007da30_32 *)(((char *)((void *)a1)) + v3 * 144 - 64));
                v6 = v3 + 1;
                do {
                    *(uint128_t *)local_108 = 0;
                    v7 = ((char *)((void *)v5)) - 76;
                    v8 = *(uint32_u *)v7;
                    v9 = ((char *)((void *)v5)) - 80;
                    v10 = *(uint32_u *)v9;
                    if (((v10 != 0) | (v8 == 0)) != 1) {
                        *(uint32_u *)local_108 = v8;
                        v11 = *(ptr_u *)(((char *)((void *)v5)) - 72);
                        memcpy(0, v11, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4));
                        v12 = *(uint32_u *)v9;
                    } else {
                        v12 = v10;
                        v11 = *(ptr_u *)(((char *)((void *)v5)) - 72);
                    }
                    *(uint32_u *)local_108 = v12;
                    *(uint32_u *)&local_108[4] = v8;
                    *(uint32_u *)v7 = 0;
                    *(ptr_u *)&local_108[8] = v11;
                    *(uint32_u *)v9 = 0;
                    *(uint128_u *)&local_108[16] = 0;
                    v13 = ((char *)((void *)v5)) - 60;
                    v14 = *(uint32_u *)v13;
                    v15 = ((char *)((void *)v5)) - 64;
                    v16 = *(uint32_u *)v15;
                    if (((v16 != 0) | (v14 == 0)) != 1) {
                        *(uint32_u *)&local_108[16] = v14;
                        v17 = *(ptr_u *)(((char *)((void *)v5)) - 56);
                        memcpy(0, v17, (uint64_t)v14 << 2);
                        v18 = *(uint32_u *)v15;
                    } else {
                        v18 = v16;
                        v17 = *(ptr_u *)(((char *)((void *)v5)) - 56);
                    }
                    *(uint32_u *)&local_108[16] = v18;
                    *(uint32_u *)&local_108[20] = v14;
                    *(uint32_u *)v13 = 0;
                    *(ptr_u *)&local_108[24] = v17;
                    *(uint32_u *)v15 = 0;
                    *(uint128_u *)local_e8 = 0;
                    v19 = ((char *)((void *)v5)) - 44;
                    v20 = *(uint32_u *)v19;
                    v21 = ((char *)((void *)v5)) - 48;
                    v22 = *(uint32_u *)v21;
                    if (__builtin_expect(!!(((v22 != 0) | (v20 == 0)) != 1), 0)) {
                        v23 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                        *(ptr_u *)&local_e8[8] = v23;
                        if (v23 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_e8 = v20;
                        memcpy(v23, ((void *)(*(uint64_u *)(((char *)((void *)v5)) - 40))), (uint64_t)*(uint32_u *)v19 << 2);
                        v24 = *(uint64_u *)&local_e8[8];
                        *(uint64_u *)local_e8 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = 0;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                    } else {
                        *(uint32_u *)local_e8 = v22;
                        *(uint32_u *)&local_e8[4] = v20;
                        *(uint32_u *)v19 = 0;
                    }
                    *(uint64_u *)&local_e8[8] = 0;
                    v25 = ((char *)((void *)v5)) - 40;
                    *(uint64_u *)&local_e8[8] = *(uint64_u *)v25;
                    *(uint64_u *)v25 = 0;
                    *(uint32_u *)v21 = 0;
                    *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v5)) - 32);
                    sub_1443aac50(local_b8, v5);
                    *(uint64_u *)&local_b8[33] = v5->f0x21_64;
                    *(v256_u *)&local_b8[4] = *(v256_u *)(((char *)((void *)v5)) + 4);
                    *(uint64_u *)local_88 = v5->f0x30_64;
                    *(uint8_t *)&local_88[8] = v5->f0x38_8;
                    sub_1443aacc0(a1, v6 - 2, v4, ((struct s_1443aacc0_3 *)(local_108)));
                    sub_1450267e0(((struct s_14006eb50_1 *)(local_b8)));
                    *(uint32_u *)&local_e8[4] = 0;
                    v26 = *(uint64_u *)&local_e8[8];
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    v6 = v6 - 1;
                    v5 = ((struct s_14007da30_32 *)(((char *)((void *)v5)) - 144));
                } while (v6 > 1);
                v27 = (uint64_t)a2 - (uint64_t)a1;
                if (v27 < 145) {
                    return;
                }
                *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 32;
                *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 48;
                local_118 = (uint64_t)a1 + 80;
                local_110 = (uint64_t)local_88;
                *(ptr_u *)&local_88[40] = ((char *)((void *)a1)) + 84;
                *(ptr_u *)&local_88[32] = ((char *)((void *)a1)) + 128;
                v28 = ((struct s_14007da30_34 *)(((char *)((void *)a2)) - 144));
                do {
                    *(uint128_t *)local_108 = 0;
                    v29 = v28->f0x4_32;
                    v30 = v28->f0x0_32;
                    if (((v30 != 0) | (v29 == 0)) != 1) {
                        *(uint32_u *)local_108 = v29;
                        v31 = (void *)v28->f0x8_64;
                        memcpy(0, v31, ((uint64_t)v29 << 2) + ((uint64_t)v29 << 4));
                        v32 = v28->f0x0_32;
                    } else {
                        v32 = v30;
                        v31 = (void *)v28->f0x8_64;
                    }
                    *(uint32_u *)local_108 = v32;
                    *(uint32_u *)&local_108[4] = v29;
                    v28->f0x4_32 = 0;
                    *(ptr_u *)&local_108[8] = v31;
                    v28->f0x0_32 = 0;
                    *(uint128_u *)&local_108[16] = 0;
                    v33 = v28->f0x14_32;
                    v34 = v28->f0x10_32;
                    if (((v34 != 0) | (v33 == 0)) != 1) {
                        *(uint32_u *)&local_108[16] = v33;
                        v35 = (void *)v28->f0x18_64;
                        memcpy(0, v35, (uint64_t)v33 << 2);
                        v36 = v28->f0x10_32;
                    } else {
                        v36 = v34;
                        v35 = (void *)v28->f0x18_64;
                    }
                    *(uint32_u *)&local_108[16] = v36;
                    *(uint32_u *)&local_108[20] = v33;
                    v28->f0x14_32 = 0;
                    *(ptr_u *)&local_108[24] = v35;
                    v28->f0x10_32 = 0;
                    *(uint128_u *)local_e8 = 0;
                    v37 = v28->f0x24_32;
                    v38 = v28->f0x20_32;
                    if (__builtin_expect(!!(((v38 != 0) | (v37 == 0)) != 1), 0)) {
                        v39 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
                        *(ptr_u *)&local_e8[8] = v39;
                        if (v39 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_e8 = v37;
                        memcpy(v39, ((void *)(v28->f0x28_64)), (uint64_t)v28->f0x24_32 << 2);
                        v40 = *(uint64_u *)&local_e8[8];
                        *(uint64_u *)local_e8 = v28->f0x20_64;
                        v28->f0x20_64 = 0;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                    } else {
                        *(uint32_u *)local_e8 = v38;
                        *(uint32_u *)&local_e8[4] = v37;
                        v28->f0x24_32 = 0;
                    }
                    v41 = ((char *)((void *)v28)) + 80;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint64_u *)&local_e8[8] = v28->f0x28_64;
                    v28->f0x28_64 = 0;
                    v28->f0x20_32 = 0;
                    v42 = ((char *)((void *)v28)) + 48;
                    *(v256_u *)&local_e8[16] = *(v256_u *)v42;
                    sub_1443aac50(local_b8, v41);
                    v43 = (struct s_14007da30_35 *)local_110;
                    *(uint64_u *)&local_b8[33] = v28->f0x71_64;
                    v44 = ((char *)((void *)v28)) + 84;
                    *(v256_u *)&local_b8[4] = *(v256_u *)v44;
                    v43->f0x0_64 = v28->f0x80_64;
                    v43->f0x8_8 = v28->f0x88_8;
                    if (__builtin_expect(!!((void *)v28 != a1), 0)) {
                        *(uint128_u *)v28 = 0;
                        v45 = a1->f0x4_32;
                        v46 = a1->f0x0_32;
                        if (__builtin_expect(!!(((v46 != 0) | (v45 == 0)) != 1), 1)) {
                            v28->f0x0_32 = v45;
                            v47 = (void *)a1->f0x8_64;
                            memcpy(0, v47, ((uint64_t)v45 << 2) + ((uint64_t)v45 << 4));
                            v48 = a1->f0x0_32;
                        } else {
                            v48 = v46;
                            v47 = (void *)a1->f0x8_64;
                        }
                        v28->f0x0_32 = v48;
                        v28->f0x4_32 = v45;
                        a1->f0x4_32 = 0;
                        v28->f0x8_64 = (uint64_t)v47;
                        a1->f0x0_32 = 0;
                        *(uint128_u *)&v28->f0x10_32 = 0;
                        v49 = a1->f0x14_32;
                        v50 = a1->f0x10_32;
                        if (__builtin_expect(!!(((v50 != 0) | (v49 == 0)) != 1), 1)) {
                            v28->f0x10_32 = v49;
                            v51 = (void *)a1->f0x18_64;
                            memcpy(0, v51, (uint64_t)v49 << 2);
                            v52 = a1->f0x10_32;
                        } else {
                            v52 = v50;
                            v51 = (void *)a1->f0x18_64;
                        }
                        v28->f0x10_32 = v52;
                        v28->f0x14_32 = v49;
                        a1->f0x14_32 = 0;
                        v28->f0x18_64 = (uint64_t)v51;
                        a1->f0x10_32 = 0;
                    }
                    sub_140641050(((struct s_140641050_0 *)(((char *)((void *)v28)) + 32)), ((struct s_140058f30_0 *)(*(uint64_u *)&local_88[24])));
                    v53 = (struct s_1443aac60_1 *)local_118;
                    *(v256_u *)v42 = *(v256_u *)*(uint64_u *)&local_88[16];
                    sub_1443aac60(((struct s_14006eb50_1 *)(v41)), v53);
                    v54 = ((struct s_14007da30_36 *)(*(ptr_u *)&local_88[40]));
                    v27 = v27 - 144;
                    v28->f0x71_64 = v54->f0x1d_64;
                    v55 = ((struct s_140004550_1 *)(*(ptr_u *)&local_88[32]));
                    *(v256_u *)v44 = *(v256_u *)v54;
                    v28->f0x80_64 = v55->f0x0_64;
                    v28->f0x88_8 = v55->f0x8_8;
                    sub_1443aacc0(a1, 0, (v27 >> 4) * -8198552921648689607, ((struct s_1443aacc0_3 *)(local_108)));
                    sub_1450267e0(((struct s_14006eb50_1 *)(local_b8)));
                    *(uint32_u *)&local_e8[4] = 0;
                    v56 = *(uint64_u *)&local_e8[8];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    v28 = ((struct s_14007da30_34 *)(((char *)((void *)v28)) - 144));
                } while (v27 > 144);
                return;
            }
            local_110 = a3;
            v57 = ((char *)((void *)a2)) - 144;
            *(ptr_u *)&local_88[24] = v2;
            v58 = v3 * 144;
            v2 = ((struct s_14007da30_0 *)(((char *)((void *)a1)) + v58));
            v59 = (uint64_t)v57 - (uint64_t)a1;
            if (!((int64_t)v59 < 5761)) {
                *(uint64_u *)&local_88[16] = v58;
                v64 = (v59 >> 4) * 0x8e38e38e38e38e39 + 1;
                v65 = v64 >> 3;
                v66 = v65 + (v64 & 0xfffffffffffffff8);
                v67 = v66 << 4;
                v68 = ((char *)((void *)a1)) + v67;
                v69 = ((char *)(v68)) + 116;
                v70 = *(float_u *)v69;
                if (__builtin_expect(!!(!(a1->f0x74_f32 > v70)), 0)) {
                    v71 = v70;
                } else {
                    sub_1443ab2a0(((struct s_14007da30_0 *)(v68)), a1);
                    v71 = *(float_u *)v69;
                }
                v72 = ((char *)((void *)a1)) + (v66 << 5);
                if (v71 > *(float_u *)(((char *)(v72)) + 116)) {
                    sub_1443ab2a0(((struct s_14007da30_0 *)(v72)), ((struct s_14007da30_0 *)(v68)));
                    if (a1->f0x74_f32 > *(float_u *)v69) {
                        sub_1443ab2a0(((struct s_14007da30_0 *)(v68)), a1);
                    }
                }
                local_118 = (uint64_t)v68;
                v73 = v2->f0x74_f32;
                v74 = ((-v65 << 3) - v65) << 4;
                v75 = ((char *)((void *)v2)) + v74;
                v76 = ((char *)(v75)) + 116;
                if (!(*(float_u *)v76 > v73)) {
                    v77 = v73;
                } else {
                    sub_1443ab2a0(v2, ((struct s_14007da30_0 *)(v75)));
                    v77 = v2->f0x74_f32;
                }
                v78 = ((char *)((void *)v2)) + v67;
                if (v77 > *(float_u *)(((char *)(v78)) + 116)) {
                    sub_1443ab2a0(((struct s_14007da30_0 *)(v78)), v2);
                    if (*(float_u *)v76 > v2->f0x74_f32) {
                        sub_1443ab2a0(v2, ((struct s_14007da30_0 *)(v75)));
                    }
                }
                v79 = v65 << 1;
                v80 = ((char *)(v57)) + v74;
                v81 = ((char *)(v80)) + 116;
                v82 = *(float_u *)v81;
                v83 = ((char *)(v57)) + (((-v79 << 3) - v79) << 4);
                v84 = ((char *)(v83)) + 116;
                if (!(*(float_u *)v84 > v82)) {
                    v85 = v82;
                } else {
                    sub_1443ab2a0(((struct s_14007da30_0 *)(v80)), ((struct s_14007da30_0 *)(v83)));
                    v85 = *(float_u *)v81;
                }
                v63 = (struct s_14007da30_0 *)local_118;
                if (v85 > *(float_u *)(((char *)((void *)a2)) - 28)) {
                    sub_1443ab2a0(((struct s_14007da30_0 *)(v57)), ((struct s_14007da30_0 *)(v80)));
                    if (*(float_u *)v84 > *(float_u *)v81) {
                        sub_1443ab2a0(((struct s_14007da30_0 *)(v80)), ((struct s_14007da30_0 *)(v83)));
                    }
                }
                v86 = v2->f0x74_f32;
                if (!(v63->f0x74_f32 > v86)) {
                    v87 = v86;
                } else {
                    sub_1443ab2a0(v2, v63);
                    v87 = v2->f0x74_f32;
                }
                v58 = *(uint64_u *)&local_88[16];
                if (!(v87 > *(float_u *)v81)) goto L_b29;
                sub_1443ab2a0(((struct s_14007da30_0 *)(v80)), v2);
                v62 = v63->f0x74_f32;
            } else {
                v60 = v2->f0x74_f32;
                if (__builtin_expect(!!(!(v63->f0x74_f32 > v86)), 0)) {
                    v61 = v60;
                } else {
                    sub_1443ab2a0(v2, a1);
                    v61 = v2->f0x74_f32;
                }
                if (!(v61 > *(float_u *)(((char *)((void *)a2)) - 28))) goto L_b29;
                sub_1443ab2a0(((struct s_14007da30_0 *)(v57)), v2);
                v62 = a1->f0x74_f32;
                v63 = a1;
            }
            if (v62 > v2->f0x74_f32) {
                sub_1443ab2a0(v2, v63);
            }
        L_b29:
            while ((uint64_t)v2 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v2)) - 28), v2->f0x74_f32)) break;
                v2 = ((struct s_14007da30_0 *)(((char *)((void *)v2)) - 144));
            }
            v88 = ((struct s_14007da30_0 *)(((char *)((void *)a1)) + v58 + 144));
            while ((uint64_t)v88 < (uint64_t)a2) {
                if (f32_lessgreater(v88->f0x74_f32, v2->f0x74_f32)) break;
                v88 = ((struct s_14007da30_0 *)(((char *)((void *)v88)) + 144));
            }
            v89 = v88;
            v90 = v2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v88 < (uint64_t)a2), 1)) {
                    v91 = v2->f0x74_f32;
                    v92 = v88->f0x74_f32;
                    if (!(v92 > v91)) {
                        if (v91 > v92) goto L_b42;
                        if (v88 != v89) {
                            sub_1443ab2a0(v89, v88);
                        }
                        v89 = ((struct s_14007da30_0 *)(((char *)((void *)v89)) + 144));
                    }
                    v88 = ((struct s_14007da30_0 *)(((char *)((void *)v88)) + 144));
                    continue;
                }
            L_b42:
                if ((uint64_t)v90 <= (uint64_t)a1) {
                    v93 = v90;
                } else {
                    do {
                        v94 = v2->f0x74_f32;
                        v93 = ((struct s_14007da30_0 *)(((char *)((void *)v90)) - 144));
                        v95 = *(float_u *)(((char *)((void *)v90)) - 28);
                        if (!(v94 > v95)) {
                            if (v95 > v94) {
                                v93 = v90;
                                goto L_b52;
                            }
                            v96 = ((struct s_14007da30_0 *)(((char *)((void *)v2)) - 144));
                            if (v90 == v2) {
                                v2 = v96;
                            } else {
                                sub_1443ab2a0(v96, v93);
                                v2 = v96;
                            }
                        }
                        v90 = v93;
                    } while ((uint64_t)v90 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v88 == a2 && (void *)v93 == a1) break;
                if ((void *)v93 == a1) {
                    if (v89 != v88) {
                        sub_1443ab2a0(v2, v89);
                    }
                    sub_1443ab2a0(v2, v88);
                    v88 = ((struct s_14007da30_0 *)(((char *)((void *)v88)) + 144));
                    v2 = ((struct s_14007da30_0 *)(((char *)((void *)v2)) + 144));
                    v89 = ((struct s_14007da30_0 *)(((char *)((void *)v89)) + 144));
                    v90 = v93;
                } else {
                    v90 = ((struct s_14007da30_0 *)(((char *)((void *)v93)) - 144));
                    if ((void *)v88 == a2) {
                        v97 = ((struct s_14007da30_0 *)(((char *)((void *)v2)) - 144));
                        if (v93 != v2) {
                            sub_1443ab2a0(v90, v97);
                        }
                        v89 = ((struct s_14007da30_0 *)(((char *)((void *)v89)) - 144));
                        sub_1443ab2a0(v97, v89);
                        v2 = v97;
                    } else {
                        sub_1443ab2a0(v88, v90);
                        v88 = ((struct s_14007da30_0 *)(((char *)((void *)v88)) + 144));
                    }
                }
            }
            v98 = local_110;
            a3 = (v98 >> 2) + (v98 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_88[24] - (uint64_t)v89)), 0)) {
                sub_14007da30(v89, a2, a3);
                a2 = v2;
                v89 = a1;
            } else {
                sub_14007da30(a1, v2, a3);
                v2 = a2;
                a1 = v89;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 4751);
        a1 = v89;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x90_32 == a2) {
        return;
    }
    local_118 = (uint64_t)&a1->f0x10_32;
    *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 32;
    *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 48;
    v99 = ((char *)((void *)a1)) + 144;
    v100 = a1;
    v101 = 0xffffffffffffff70;
    v102 = ((struct s_14007da30_32 *)(((char *)((void *)a1)) + 224));
    do {
        *(uint128_t *)local_108 = 0;
        v103 = v100->f0x94_32;
        v104 = v100->f0x90_32;
        if (((v104 != 0) | (v103 == 0)) != 1) {
            *(uint32_u *)local_108 = v103;
            v105 = (void *)v100->f0x98_64;
            memcpy(0, v105, ((uint64_t)v103 << 2) + ((uint64_t)v103 << 4));
            v106 = *(uint32_u *)v99;
        } else {
            v106 = v104;
            v105 = (void *)v100->f0x98_64;
        }
        *(uint32_u *)local_108 = v106;
        *(uint32_u *)&local_108[4] = v103;
        local_110 = (uint64_t)v99;
        v100->f0x94_32 = 0;
        *(ptr_u *)&local_108[8] = v105;
        *(uint32_u *)v99 = 0;
        *(uint128_u *)&local_108[16] = 0;
        v107 = v100->f0xa4_32;
        v108 = v100->f0xa0_32;
        if (((v108 != 0) | (v107 == 0)) != 1) {
            *(uint32_u *)&local_108[16] = v107;
            v109 = (void *)v100->f0xa8_64;
            memcpy(0, v109, (uint64_t)v107 << 2);
        } else {
            v109 = (void *)v100->f0xa8_64;
        }
        *(uint32_u *)&local_108[16] = v108;
        *(uint32_u *)&local_108[20] = v107;
        v100->f0xa4_32 = 0;
        *(ptr_u *)&local_108[24] = v109;
        v100->f0xa0_32 = 0;
        *(uint128_u *)local_e8 = 0;
        v110 = v100->f0xb4_32;
        v111 = v100->f0xb0_32;
        if (__builtin_expect(!!(((v111 != 0) | (v110 == 0)) != 1), 0)) {
            v112 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
            *(ptr_u *)&local_e8[8] = v112;
            if (v112 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_e8 = v110;
            memcpy(v112, ((void *)(v100->f0xb8_64)), (uint64_t)v100->f0xb4_32 << 2);
            v113 = *(uint64_u *)&local_e8[8];
            v114 = v100->f0xb0_64;
            v100->f0xb0_32 = 0;
            *(uint64_u *)local_e8 = v114;
            v100->f0xb4_32 = 0;
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
        } else {
            *(uint32_u *)local_e8 = v111;
            *(uint32_u *)&local_e8[4] = v110;
            v100->f0xb4_32 = 0;
        }
        *(uint64_u *)&local_e8[8] = v100->f0xb8_64;
        v100->f0xb8_64 = 0;
        v100->f0xb0_32 = 0;
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v100)) + 192);
        sub_1443aac50(local_b8, ((char *)((void *)v100)) + 224);
        *(uint64_u *)&local_b8[33] = v100->f0x101_64;
        *(v256_u *)&local_b8[4] = *(v256_u *)(((char *)((void *)v100)) + 228);
        *(uint8_t *)&local_88[8] = v100->f0x118_8;
        *(uint64_u *)local_88 = v100->f0x110_64;
        v115 = *(float_u *)&local_b8[36];
        if (!(!(a1->f0x74_f32 > v115))) {
            v142 = v102;
            v143 = v101;
            do {
                v144 = ((char *)((void *)v142)) - 80;
                *(uint128_u *)v144 = 0;
                v145 = *(uint32_u *)(((char *)((void *)v142)) - 220);
                v146 = ((char *)((void *)v142)) - 224;
                v147 = *(uint32_u *)v146;
                if (__builtin_expect(!!(((v147 != 0) | (v145 == 0)) != 1), 0)) {
                    *(uint32_u *)v144 = v145;
                    v148 = *(ptr_u *)(((char *)((void *)v142)) - 216);
                    memcpy(0, v148, ((uint64_t)v145 << 2) + ((uint64_t)v145 << 4));
                    v149 = *(uint32_u *)v146;
                } else {
                    v149 = v147;
                    v148 = *(ptr_u *)(((char *)((void *)v142)) - 216);
                }
                *(uint32_u *)v144 = v149;
                *(uint32_u *)(((char *)((void *)v142)) - 76) = v145;
                *(ptr_u *)(((char *)((void *)v142)) - 72) = v148;
                *(uint64_u *)v146 = 0;
                v150 = ((char *)((void *)v142)) - 64;
                *(uint128_u *)v150 = 0;
                v151 = *(uint32_u *)(((char *)((void *)v142)) - 204);
                v152 = ((char *)((void *)v142)) - 208;
                v153 = *(uint32_u *)v152;
                if (__builtin_expect(!!(((v153 != 0) | (v151 == 0)) != 1), 0)) {
                    *(uint32_u *)v150 = v151;
                    v154 = *(ptr_u *)(((char *)((void *)v142)) - 200);
                    memcpy(0, v154, (uint64_t)v151 << 2);
                    v155 = *(uint32_u *)v152;
                } else {
                    v155 = v153;
                    v154 = *(ptr_u *)(((char *)((void *)v142)) - 200);
                }
                *(uint32_u *)v150 = v155;
                *(uint32_u *)(((char *)((void *)v142)) - 60) = v151;
                *(ptr_u *)(((char *)((void *)v142)) - 56) = v154;
                *(uint64_u *)v152 = 0;
                v156 = ((char *)((void *)v142)) - 44;
                *(uint32_u *)v156 = 0;
                v157 = ((char *)((void *)v142)) - 40;
                v158 = *(uint64_u *)v157;
                if (__builtin_expect(!!(v158 != 0), 0)) {
                    sub_144d9c130(v158);
                }
                *(uint64_u *)v157 = 0;
                v159 = ((char *)((void *)v142)) - 48;
                *(uint32_u *)v159 = 0;
                v160 = ((char *)((void *)v142)) - 188;
                v161 = *(uint32_u *)v160;
                v162 = ((char *)((void *)v142)) - 192;
                v163 = *(uint32_u *)v162;
                if (__builtin_expect(!!(((v163 != 0) | (v161 == 0)) != 1), 0)) {
                    v164 = (void *)sub_144d9c140(4, (uint64_t)v161 << 2);
                    *(ptr_u *)v157 = v164;
                    if (v164 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v159 = v161;
                    memcpy(v164, ((void *)(*(uint64_u *)(((char *)((void *)v142)) - 184))), (uint64_t)*(uint32_u *)v160 << 2);
                    v165 = *(uint64_u *)v157;
                    *(uint64_u *)v159 = *(uint64_u *)v162;
                    *(uint64_u *)v162 = 0;
                    if (v165 != 0) {
                        sub_144d9c130(v165);
                    }
                } else {
                    *(uint32_u *)v159 = v163;
                    *(uint32_u *)v156 = v161;
                    *(uint32_u *)v160 = 0;
                }
                v166 = ((char *)((void *)v142)) - 184;
                v167 = ((struct s_14007da30_32 *)(((char *)((void *)v142)) - 144));
                *(uint64_u *)v157 = *(uint64_u *)v166;
                *(uint64_u *)v166 = 0;
                *(uint32_u *)v162 = 0;
                *(v256_u *)(((char *)((void *)v142)) - 32) = *(v256_u *)(((char *)((void *)v142)) - 176);
                sub_1443aac60(((struct s_14006eb50_1 *)(v142)), ((struct s_14025a090_1 *)(v167)));
                *(v256_u *)(((char *)((void *)v142)) + 4) = *(v256_u *)(((char *)((void *)v142)) - 140);
                v142->f0x21_64 = *(uint64_u *)(((char *)((void *)v142)) - 111);
                v142->f0x30_64 = *(uint64_u *)(((char *)((void *)v142)) - 96);
                v142->f0x38_8 = *(uint8_t *)(((char *)((void *)v142)) - 88);
                v142 = v167;
                v143 = v143 + 144;
            } while (v143 != 0);
                if (__builtin_expect(!!(((v135 != 0) | (v134 == 0)) != 1), 1)) {
                *(uint128_u *)a1 = 0;
                v168 = *(uint32_u *)&local_108[4];
                v169 = *(uint32_u *)local_108;
                if (((v169 != 0) | (v168 == 0)) != 1) {
                    a1->f0x0_32 = v168;
                    v170 = *(ptr_u *)&local_108[8];
                    memcpy(0, v170, ((uint64_t)v168 << 2) + ((uint64_t)v168 << 4));
                    v171 = *(uint32_u *)local_108;
                } else {
                    v171 = v169;
                    v170 = *(ptr_u *)&local_108[8];
                }
                v172 = (void *)local_118;
                a1->f0x0_32 = v171;
                a1->f0x4_32 = v168;
                *(uint32_u *)&local_108[4] = 0;
                a1->f0x8_64 = (uint64_t)v170;
                *(uint32_u *)local_108 = 0;
                *(uint128_u *)v172 = 0;
                v173 = *(uint32_u *)&local_108[20];
                v174 = *(uint32_u *)&local_108[16];
                if (((v174 != 0) | (v173 == 0)) != 1) {
                    *(uint32_u *)v172 = v173;
                    v175 = *(ptr_u *)&local_108[24];
                    memcpy(0, v175, (uint64_t)v173 << 2);
                    v176 = *(uint32_u *)&local_108[16];
                } else {
                    v176 = v174;
                    v175 = *(ptr_u *)&local_108[24];
                }
                a1->f0x10_32 = v176;
                a1->f0x14_32 = v173;
                *(uint32_u *)&local_108[20] = 0;
                a1->f0x18_64 = (uint64_t)v175;
                *(uint32_u *)&local_108[16] = 0;
            }
            sub_140641050(((struct s_140641050_0 *)(*(uint64_u *)&local_88[24])), ((struct s_140058f30_0 *)(local_e8)));
            *(v256_u *)*(uint64_u *)&local_88[16] = *(v256_u *)&local_e8[16];
            v116 = a1;
        } else {
            v116 = (struct s_14007da30_0 *)local_110;
            if (*(float_u *)(((char *)((void *)v116)) - 28) > v115) {
                for (;;) {
                    *(uint128_u *)v116 = 0;
                    v117 = *(uint32_u *)(((char *)((void *)v116)) - 140);
                    v118 = ((struct s_14007da30_0 *)(((char *)((void *)v116)) - 144));
                    v119 = v118->f0x0_32;
                    if (__builtin_expect(!!(((v119 != 0) | (v117 == 0)) != 1), 0)) {
                        v116->f0x0_32 = v117;
                        v120 = *(ptr_u *)(((char *)((void *)v116)) - 136);
                        memcpy(0, v120, ((uint64_t)v117 << 2) + ((uint64_t)v117 << 4));
                    } else {
                        v120 = *(ptr_u *)(((char *)((void *)v116)) - 136);
                    }
                    v116->f0x0_32 = v119;
                    v116->f0x4_32 = v117;
                    v116->f0x8_64 = (uint64_t)v120;
                    *(uint64_u *)v118 = 0;
                    *(uint128_u *)&v116->f0x10_32 = 0;
                    v121 = *(uint32_u *)(((char *)((void *)v116)) - 124);
                    v122 = ((char *)((void *)v116)) - 128;
                    v123 = *(uint32_u *)v122;
                    if (__builtin_expect(!!(((v123 != 0) | (v121 == 0)) != 1), 0)) {
                        v116->f0x10_32 = v121;
                        v124 = *(ptr_u *)(((char *)((void *)v116)) - 120);
                        memcpy(0, v124, (uint64_t)v121 << 2);
                    } else {
                        v124 = *(ptr_u *)(((char *)((void *)v116)) - 120);
                    }
                    v116->f0x10_32 = v123;
                    v116->f0x14_32 = v121;
                    v116->f0x18_64 = (uint64_t)v124;
                    *(uint64_u *)v122 = 0;
                    v116->f0x24_32 = 0;
                    v125 = v116->f0x28_64;
                    if (v125 != 0) {
                        sub_144d9c130(v125);
                    }
                    v126 = ((char *)((void *)v116)) - 108;
                    v127 = *(uint32_u *)v126;
                    v128 = ((char *)((void *)v116)) - 112;
                    v129 = *(uint32_u *)v128;
                    if (__builtin_expect(!!(((v129 != 0) | (v127 == 0)) != 1), 0)) {
                        v116->f0x28_64 = 0;
                        v116->f0x20_32 = 0;
                        v130 = (void *)sub_144d9c140(4, (uint64_t)v127 << 2);
                        v116->f0x28_64 = (uint64_t)v130;
                        if (__builtin_expect(!!(v130 == NULL), 0)) {
                            __trap("bp");
                        }
                        v116->f0x20_32 = v127;
                        memcpy(v130, ((void *)(*(uint64_u *)(((char *)((void *)v116)) - 104))), (uint64_t)*(uint32_u *)v126 << 2);
                        v131 = *(uint64_u *)v128;
                        v132 = v116->f0x28_64;
                        *(uint64_u *)v128 = 0;
                        v116->f0x20_64 = v131;
                        if (v132 != 0) {
                            sub_144d9c130(v132);
                        }
                    } else {
                        v116->f0x20_32 = v129;
                        v116->f0x24_32 = v127;
                        *(uint32_u *)v126 = 0;
                    }
                    v133 = ((char *)((void *)v116)) - 104;
                    v116->f0x28_64 = *(uint64_u *)v133;
                    *(uint64_u *)v133 = 0;
                    *(uint32_u *)v128 = 0;
                    *(v256_u *)(((char *)((void *)v116)) + 48) = *(v256_u *)(((char *)((void *)v116)) - 96);
                    sub_1443aac60(((struct s_14006eb50_1 *)(((char *)((void *)v116)) + 80)), ((struct s_14025a090_1 *)(((char *)((void *)v116)) - 64)));
                    *(v256_u *)(((char *)((void *)v116)) + 84) = *(v256_u *)(((char *)((void *)v116)) - 60);
                    v116->f0x71_64 = *(uint64_u *)(((char *)((void *)v116)) - 31);
                    v116->f0x88_8 = *(uint8_t *)(((char *)((void *)v116)) - 8);
                    v116->f0x80_64 = *(uint64_u *)(((char *)((void *)v116)) - 16);
                    if (*(float_u *)(((char *)((void *)v116)) - 172) > *(float_u *)&local_b8[36]) {
                        v116 = v118;
                    } else {
                        break;
                    }
                }
                v116 = v118;
            }
            if ((void *)local_108 != v116) {
                *(uint128_u *)v116 = 0;
                v134 = *(uint32_u *)&local_108[4];
                v135 = *(uint32_u *)local_108;
                if (((v135 != 0) | (v134 == 0)) != 1) {
                    v116->f0x0_32 = v134;
                    v136 = *(ptr_u *)&local_108[8];
                    memcpy(0, v136, ((uint64_t)v134 << 2) + ((uint64_t)v134 << 4));
                    v137 = *(uint32_u *)local_108;
                } else {
                    v137 = v135;
                    v136 = *(ptr_u *)&local_108[8];
                }
                v116->f0x0_32 = v137;
                v116->f0x4_32 = v134;
                *(uint32_u *)&local_108[4] = 0;
                v116->f0x8_64 = (uint64_t)v136;
                *(uint32_u *)local_108 = 0;
                *(uint128_u *)&v116->f0x10_32 = 0;
                v138 = *(uint32_u *)&local_108[20];
                v139 = *(uint32_u *)&local_108[16];
                if (((v139 != 0) | (v138 == 0)) != 1) {
                    v116->f0x10_32 = v138;
                    v140 = *(ptr_u *)&local_108[24];
                    memcpy(0, v140, (uint64_t)v138 << 2);
                    v141 = *(uint32_u *)&local_108[16];
                } else {
                    v141 = v139;
                    v140 = *(ptr_u *)&local_108[24];
                }
                v116->f0x10_32 = v141;
                v116->f0x14_32 = v138;
                *(uint32_u *)&local_108[20] = 0;
                v116->f0x18_64 = (uint64_t)v140;
                *(uint32_u *)&local_108[16] = 0;
            }
            sub_140641050(((struct s_140641050_0 *)(((char *)((void *)v116)) + 32)), ((struct s_140058f30_0 *)(local_e8)));
            *(v256_u *)(((char *)((void *)v116)) + 48) = *(v256_u *)&local_e8[16];
        }
        sub_1443aac60(((struct s_14006eb50_1 *)(((char *)((void *)v116)) + 80)), ((struct s_14025a090_1 *)(local_b8)));
        *(v256_u *)(((char *)((void *)v116)) + 84) = *(v256_u *)&local_b8[4];
        v116->f0x71_64 = *(uint64_u *)&local_b8[33];
        v116->f0x80_64 = *(uint64_u *)local_88;
        v116->f0x88_8 = *(uint8_t *)&local_88[8];
        sub_1450267e0(((struct s_14006eb50_1 *)(local_b8)));
        *(uint32_u *)&local_e8[4] = 0;
        v177 = *(uint64_u *)&local_e8[8];
        if (v177 != 0) {
            sub_144d9c130(v177);
        }
        v100 = (struct s_14007da30_0 *)local_110;
        v99 = ((char *)((void *)v100)) + 144;
        v101 = v101 - 144;
        v102 = ((struct s_14007da30_32 *)(((char *)((void *)v102)) + 144));
    } while ((void *)&v100->f0x90_32 != a2);
    return;
}

void sub_14007ee40(struct s_14007ee40_0 *a1, struct s_14007ee40_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7;
    void *v2, *v3;
    uint16_t v5;
    struct s_14007ee40_33 *v6;
    uint8_t v8;
    struct s_14007b360_0 *v9;
    uint64_t v10, v11;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = a1->f0x7cc_32;
    if (v1 > 15) {
        return;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (v1 != 0) {
        v4 = 0;
        do {
            v5 = *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v4 << 1) + 1256);
            if (v5 == 0xffff) goto continue_b11;
            v6 = (struct s_14007ee40_33 *)sub_144dccae0(v5);
            if (v6->f0x1a_8 != a2->f0x7d4_32) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v6->f0x0_64 != *(uint64_u *)v3) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v6->f0x8_64 == *(uint64_u *)v2) {
                return;
            }
        continue_b11:
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < a1->f0x7cc_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_98 = *(uint64_u *)v2;
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        local_98 = *(uint64_u *)v2;
    }
    local_90 = *(uint64_u *)v3;
    v9 = (struct s_14007b360_0 *)sub_141633970(a1, ((struct s_140c40b50_0 *)(a2)), a3, &local_90, ((uint64_t)(&local_98)));
    v10 = sub_144eee0e0(v9);
    if (__builtin_expect(!!((uint8_t)sub_1420cdde0(((struct s_1403cfb60_34 *)(a2)), (uint32_t)v10, a4) == 0), 0)) {
        sub_144eef850(v9); return;
    }
    v11 = (int32_t)a1->f0x7cc_32;
    *(uint16_u *)(((char *)((void *)a1)) + (v11 << 1) + 1256) = v10;
    if (a3 != 0) {
        *(uint64_u *)local_88 = 0x3f8000003f800000;
        *(uint64_u *)&local_88[8] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[56] = 0x3f8000003f800000;
        sub_14007b360(v9, local_88);
        v11 = a1->f0x7cc_32;
    }
    a1->f0x7cc_32 = (uint32_t)v11 + 1;
    return;
}

void sub_14007f030(struct s_144eeebb0_0 *a1, uint32_t a2)
{
    sub_14007bb30(a1, ((struct s_14007bb30_1 *)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(4))), a2, 1)))); return;
}

void sub_14007f070(struct s_14007f070_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint128_t v2;
    float v6;

    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 24), (uint128_t)a1->f0x20_32, 0, 4, 2, 3);
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    a1->f0x30_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v4, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v2, u128(0x3400000034000000, 0x3400000034000000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2));
    v6 = a1->f0x10_f32;
    *(uint64_u *)&g_14ab7ef38 = v5;
    a1->f0x38_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), v6 * 1.1920929e-7f, 1.0f - v6);
    return;
}

void sub_14007f130(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint128_t v1, v11, v18, v23, v26, v28, v31, v39, v40, v44, v53, v72, v77, v81, v84, v92, v96, v105;
    v256_t v2, v3, v6, v7, v10, v12, v16, v17, v22, v25, v27, v29, v30, v32, v33, v36, v41, v42, v43,
        v46, v47, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71,
        v76, v79, v80, v82, v83, v85, v86, v89, v93, v94, v95, v98, v99, v102, v103, v104, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint64_t v4, v5, v8, v13, v14, v15, v19, v20, v21, v24, v34, v35, v37, v38, v45, v48, v49, v54, v68,
        v69, v70, v73, v74, v75, v78, v87, v88, v90, v91, v97, v100, v101, v106;
    void *v9;
    struct s_14007f130_32 *v119;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (__builtin_expect(!!(a1 == 0), 0)) {
            return;
        }
        v1 = v_eq32x4(xmm10, xmm10);
        v2 = concat256_128(ymm12h, xmm12);
        v3 = v_eq32x8(v2, v2);
        v4 = (uint64_t)a1 * 96 - 96;
        v5 = (v4 / 96 + 32) & 0xffffffffffffffe0;
        v6 = zext256_64(mulhi_u64(v4, 0xaaaaaaaaaaaaaaab));
        v7 = v_lshr64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), 6);
        v8 = 0;
        v9 = ((char *)(a2)) + 3064;
        do {
            v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v11 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
            v12 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v14 = v_truncsats32to16x4(v1 ^ (((uint128_t)v13 << 64) | v13));
            v15 = v_truncsats16to8x8(((uint128_t)v14 << 64) | v14);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2976) = 0;
            }
            if (((uint8_t)(v15 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2880) = 0;
            }
            v16 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v18 = extract32_256(v_shuffle16x16(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v19 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v18, v18, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v19 << 64) | v19) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2784) = 0;
            }
            v20 = v_truncsats32to16x4(extract128_256(v17, 128));
            v21 = v_truncsats32to16x4(v1 ^ (((uint128_t)v20 << 64) | v20));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2688) = 0;
            }
            v22 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
            v23 = v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v24 = v_truncsats32to16x4(v23);
            v25 = zext256_128(v1 ^ (((uint128_t)v24 << 64) | v24));
            v26 = v_truncsats32to16x8(v7);
            v27 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v25, v25, 1, 1, 1, 1)));
            v28 = extract16_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2592) = 0;
            }
            v29 = zext256_128(v1 ^ v_shuffle16x8(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6));
            v30 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
            v31 = extract32_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2496) = 0;
            }
            v32 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v33 = concat256_128(v_truncsats32to16x8(v32), v26);
            v34 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2400) = 0;
            }
            v35 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2304) = 0;
            }
            v36 = or256(v10, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4(v1 ^ (((uint128_t)v37 << 64) | v37));
            v39 = ((uint128_t)v38 << 64) | v38;
            v40 = v_truncsats16to8x16(v7);
            v41 = concat256_128(v40, v_truncsats16to8x16(v_zext16to32x8(v39)));
            if ((extract8_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2208) = 0;
            }
            v42 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v39), zext256_128(v39), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2112) = 0;
            }
            v43 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v45 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v44, v44, 0, 0, 0, 0));
            v46 = zext256_128(((uint128_t)v45 << 64) | v45);
            v47 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 2016) = 0;
            }
            v48 = v_truncsats32to16x4(extract128_256(v43, 128));
            v49 = v_truncsats32to16x4(v1 ^ (((uint128_t)v48 << 64) | v48));
            v50 = zext256_128(((uint128_t)v49 << 64) | v49);
            v51 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1920) = 0;
            }
            v52 = or256(v10, v256(0xf, 0xe, 0xd, 0xc));
            v53 = v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v54 = v_truncsats32to16x4(v53);
            v55 = zext256_128(v1 ^ (((uint128_t)v54 << 64) | v54));
            v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v26);
            v57 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v56, v56, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1824) = 0;
            }
            v58 = zext256_128(v1 ^ v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6));
            v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v26);
            v60 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1728) = 0;
            }
            v61 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v62 = concat256_128(v_truncsats32to16x8(v61), v26);
            v63 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle64x4(v62, v62, 0, 2, 1, 3))), v26);
            v64 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1632) = 0;
            }
            v65 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
            v66 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v65, v65, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1536) = 0;
            }
            v67 = or256(v10, v256(0x13, 0x12, 0x11, 0x10));
            v68 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v67) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v69 = v_truncsats32to16x4(v1 ^ (((uint128_t)v68 << 64) | v68));
            v70 = v_truncsats16to8x8(((uint128_t)v69 << 64) | v69);
            if (((uint8_t)v70 & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1440) = 0;
            }
            if (((uint8_t)(v70 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1344) = 0;
            }
            v71 = v_sgt64x4(xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v72 = extract32_256(v_shuffle16x16(v71, v71, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v73 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v72, v72, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v73 << 64) | v73) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1248) = 0;
            }
            v74 = v_truncsats32to16x4(extract128_256(v71, 128));
            v75 = v_truncsats32to16x4(v1 ^ (((uint128_t)v74 << 64) | v74));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v75 << 64) | v75) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1152) = 0;
            }
            v76 = or256(v10, v256(0x17, 0x16, 0x15, 0x14));
            v77 = v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v78 = v_truncsats32to16x4(v77);
            v79 = zext256_128(v1 ^ (((uint128_t)v78 << 64) | v78));
            v80 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v79, v79, 1, 1, 1, 1)));
            v81 = extract16_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 1056) = 0;
            }
            v82 = zext256_128(v1 ^ v_shuffle16x8(v77, v77, 0, 1, 2, 3, 4, 5, 4, 6));
            v83 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
            v84 = extract32_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 960) = 0;
            }
            v85 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v86 = concat256_128(v_truncsats32to16x8(v85), v26);
            v87 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 864) = 0;
            }
            v88 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 768) = 0;
            }
            v89 = or256(v10, *(v256_u *)&g_145fc3c80);
            v90 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v91 = v_truncsats32to16x4(v1 ^ (((uint128_t)v90 << 64) | v90));
            v92 = ((uint128_t)v91 << 64) | v91;
            v93 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v92)), v40);
            if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 672) = 0;
            }
            v94 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v92), zext256_128(v92), 1, 1, 1, 1)), v40);
            if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 576) = 0;
            }
            v95 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v97 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v96, v96, 0, 0, 0, 0));
            v98 = zext256_128(((uint128_t)v97 << 64) | v97);
            v99 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v98, v98, 1, 1, 1, 1)), v40);
            if ((extract8_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 480) = 0;
            }
            v100 = v_truncsats32to16x4(extract128_256(v95, 128));
            v101 = v_truncsats32to16x4(v1 ^ (((uint128_t)v100 << 64) | v100));
            v102 = zext256_128(((uint128_t)v101 << 64) | v101);
            v103 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v102, v102, 1, 1, 1, 1)), v40);
            if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 384) = 0;
            }
            v104 = or256(v10, *(v256_u *)&g_145fc3c60);
            v105 = v_sgt64x2(trunc128_256(v104) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v106 = v_truncsats32to16x4(v105);
            v107 = zext256_128(v1 ^ (((uint128_t)v106 << 64) | v106));
            v108 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v107, v107, 1, 1, 1, 1)), v26);
            v109 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v108, v108, 0, 2, 1, 3)), v40);
            if ((extract8_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 288) = 0;
            }
            v110 = zext256_128(v1 ^ v_shuffle16x8(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6));
            v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v26);
            v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v40);
            if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 192) = 0;
            }
            v113 = v_sgt64x4(xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v114 = concat256_128(v_truncsats32to16x8(v113), v26);
            v115 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle64x4(v114, v114, 0, 2, 1, 3))), v26);
            v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v40);
            if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v9)) - 96) = 0;
            }
            v117 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
            v118 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v117, v117, 0, 2, 1, 3)), v40);
            if ((extract8_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v9 = 0;
            }
            v8 = v8 + 32;
            v9 = ((char *)(v9)) + 3072;
        } while (v5 != v8);
    } else {
        v119 = (struct s_14007f130_32 *)sub_14007b480(a1, a2, a3);
        if (v119 != NULL) {
            v119->f0x58_8 = 0;
        }
    }
    return;
}

struct class_1465f49e0 *class_1465f49e0::ctor()
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->ctor(5);
    this->vt = ((struct class_1465f49e0_vtbl *)((void *)&g_1465f49e0));
    this->f0x40_32 = 0;
    this->f0x44_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x74_16 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_32 = this->f0x7c_32 & 0xfffe0000;
    this->f0x70_32 = 0;
    this->f0x80_8 = this->f0x80_8 & 0xf2;
    this->f0x60_32 = 0x3f800000;
    return this;
}

void sub_14007fa20(struct s_14007fa20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v4, v9, v10, v12;
    float v2, v3, v16;
    struct s_14007fa20_32 *v5, *v6, *v11;
    uint64_t v7, v8;
    struct s_144f5f380_1 *v13;
    int32_t v14, v15;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = a1->f0xb4_32;
    if (v4 != 0) {
        v5 = (struct s_14007fa20_32 *)a1->f0xb8_64;
        v6 = NULL;
        v7 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        do {
            v6 = v5->f0x6c_32 == a3 ? v5 : v6;
            v5 = ((struct s_14007c3b0_0 *)(((char *)((void *)v5)) + 144));
            v7 = v7 - 144;
        } while (v7 != 0);
        if (v6 != NULL) goto L_b9;
    }
    v8 = ((uint64_t)(sub_145366470(a2)));
    if (v8 == 0) {
        return;
    }
    v9 = (v8 - *(uint64_u *)&g_14a9246e8) / 2152;
    if ((int32_t)v9 < 0) {
        return;
    }
    v10 = a1->f0xb4_32;
    v11 = (struct s_14007fa20_32 *)a1->f0xb8_64;
    a1->f0xb4_32 = v10 + 1;
    v6 = ((struct s_14007c3b0_0 *)(((char *)((void *)v11)) + (uint64_t)v10 * 144));
    if (v11 != NULL) {
        sub_14007c3b0(v6);
        *(uint64_u *)&v6->f0x80_32 = 0x3f800000;
        *(uint8_t *)(((char *)((void *)v6)) + 136) = 1;
    }
    if ((uint8_t)sub_14007c4d0(v6, v9, a3) == 0) {
        sub_1443aaa60(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 176)), ((void *)((uint64_t)(a1->f0xb4_32 - 1) * 144 + a1->f0xb8_64))); return;
    }
L_b9:
    v6->f0x54_32 = v1;
    v6->f0x84_32 = a4;
    sub_144ef2f80(v6, v3 + a1->f0x18c_f32, a1->f0x190_32);
    v12 = a1->f0x2c_32;
    if (v12 != 0) {
        v13 = (struct s_144f5f380_1 *)a1->f0x30_64;
        v14 = v12 - 1;
        v15 = (uint32_t)sub_144f5f380(v12, v13, v6->f0x74_32, 0.0, 0x3f800000);
        v16 = (float)(int32_t)(uint32_t)(uint16_t)sub_144ef17a0(((struct s_14007c3b0_0 *)(((char *)((void *)a1)) + 40)), *(uint32_u *)(((char *)((void *)v13)) + (uint64_t)(uint32_t)(v15 < v14 ? v15 : v14) * 20));
        v6->f0x80_f32 = v16 * as_f32((uint32_t)-(int32_t)(0.0f <= v2 + 99.0f) & as_u32(as_f32((uint32_t)as_u128(exp2f(v2 * 0.1660964f))) * 1.5258789e-5f));
    }
    sub_14007c210(a1->f0xb4_32, ((struct s_14007da30_0 *)(a1->f0xb8_64)));
    sub_14007c230(a1); return;
}
