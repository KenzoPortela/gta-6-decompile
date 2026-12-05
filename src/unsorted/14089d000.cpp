#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14089d000.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006c10.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140046740.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140075140.h"
#include "unsorted/1400ea610.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140129960.h"
#include "unsorted/140137420.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14043a760.h"
#include "unsorted/140500e50.h"
#include "unsorted/14062aa60.h"
#include "unsorted/140755130.h"
#include "unsorted/1407d2970.h"
#include "unsorted/140844220.h"
#include "unsorted/1408738e0.h"
#include "unsorted/141df72c0.h"
#include "unsorted/141fb57a0.h"
#include "unsorted/142913630.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da1210.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbbf50.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e35310.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f50d60.h"
#include "unsorted/144f54050.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1453e4d70.h"
#include "unsorted/1454a4610.h"
#include "unsorted/145505ef0.h"
#include "unsorted/145505f80.h"
#include "unsorted/145546ec0.h"
#include "unsorted/145569550.h"
#include "unsorted/1455698e0.h"
#include "unsorted/1455b2b20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1463008d0::vf17(uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v17;
    uint64_t v2, v8, v9, v13, v14, v15, v18, v19;
    bool v3;
    struct s_14089d000_35 *v5;
    uint128_t v6, v7;
    float v10, v12;
    struct s_14089d000_39 *v11;
    uint32_t v16;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15e[6];
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[96];

    v1 = (void *)a7;
    v2 = a6;
    local_168 = a5;
    v3 = a2 == 0;
    if (!v3) {
        sub_14089d3b0();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)v4 + 4776)));
        v6 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    }
    v7 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240), v6);
    if (__builtin_expect(!!(v3), 0)) {
        v8 = *(uint32_u *)&g_1476b4204;
        v9 = *(uint64_u *)(g_1476b4220 + (v8 << 3));
        v10 = (float)*(int32_u *)&g_1476b41d8 * *(float_u *)&g_1476b41e0;
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)(g_1476b4250 + (v8 << 5)) + 8)));
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5->f0x121a4_8 = 1;
                *(uint32_u *)local_15e = 0xffffffff;
                *(uint16_u *)&local_15e[4] = 0xffff;
                sub_144dbce00(v5, 0, v11, ((struct s_140037f30_1 *)(local_15e)), 259);
            }
        }
        v12 = 1.0f / v10;
        local_170 = v11->f0x28_64;
        v13 = sub_142918b40();
        if ((uint16_t)v13 != 0) {
            v14 = (uint32_t)(uint16_t)v13 >> 2;
            v15 = (uint64_t)v5 + (v14 << 3) + 64;
            if (*(uint64_u *)v15 != local_170) {
                *(uint64_u *)v15 = local_170;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
                sub_144d9dcb0(v5, (uint16_t)v13, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v14 << 1) + 0x6200) = 0;
            }
        }
    } else {
        v9 = 0;
        v12 = 0.0f;
    }
    *(uint64_u *)local_128 = v7;
    *(uint32_u *)&local_128[8] = v_shuffle64x2(v7, v7, 1, 2);
    *(uint32_u *)&local_128[12] = 0;
    *(uint64_u *)&local_128[16] = v6;
    *(uint32_u *)&local_128[24] = v_shuffle64x2(v6, v6, 1, 2);
    *(uint32_u *)&local_128[28] = 0;
    *(uint64_u *)&local_128[32] = v9;
    *(float_u *)&local_128[40] = v12;
    *(v256_u *)&local_128[44] = v256(0, 0, 0, 0);
    local_158 = 0;
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    sub_14089d7a0(local_128, 0, 0, 0, ((uint64_t)(&local_158)), 0);
    if (a3 != 0) {
        v16 = this->f0x1c_32;
        v17 = *(ptr_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158);
        v18 = sub_14089d3a0(a2);
        sub_14089d570(*(uint8_t *)&g_147b9a274, (uint32_t)v18, ((struct s_140050480_35 *)(((char *)((void *)this)) + 8)), v17, 0, v16, v2);
    }
    if (a4 != 0) {
        *(v256_u *)local_148 = *(v256_u *)v1;
        v19 = sub_14089d3c0(a2);
        this->sub_14089d470(*(uint8_t *)&g_147b9a274, (uint32_t)v19, local_168, ((uint64_t)(local_148)));
    }
    sub_14089d3d0(); return;
}

int32_t sub_14089d3a0(uint64_t a1)
{
    return a1 * 3;
}

void sub_14089d3b0(void)
{
    sub_144dbbf50(1); return;
}

int32_t sub_14089d3c0(uint64_t a1)
{
    return a1 * 3 + 1;
}

void sub_14089d3d0(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_14089d3d0_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b9a2d2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v4 = (uint64_t)v3 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void class_1463008d0::sub_14089d470(uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    v256_t v3, v4;
    uint8_t local_c8[32];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v3 = *(v256_u *)(((char *)(v2)) + 1472);
    *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v2)) + 1504);
    *(v256_u *)local_68 = v3;
    v4 = *(v256_u *)(((char *)(v2)) + 1536);
    *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v2)) + 1568);
    *(v256_u *)local_a8 = v4;
    *(v256_u *)local_c8 = *(v256_u *)v1;
    sub_14089db90(a2, (uint32_t)a3, a3, a4, ((uint64_t)(((char *)((void *)this)) + 248)), 0, 0, ((uint64_t)(local_68)), ((uint64_t)(local_a8)), 0, ((uint64_t)(local_c8)));
    return;
}

void sub_14089d570(uint8_t a1, uint32_t a2, struct s_14089d570_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14089d570_35 *v3;
    void *v4;

    v1 = a7;
    v2 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3->f0x14_32 == 0) {
        return;
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141fb57a0(((struct s_141fb57a0_0 *)(a3)), a4);
    sub_145569550(v3, ((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b9a268)), a1, a2, v1);
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(&a5)), 1, 0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v3)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_144f54050(v3, 4, ((void *)(v2)), 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_1455b2b20(v3, v1); return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        sub_1455b2b20(v3, v1); return;
    }
    v4 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
        sub_140037a50(v4, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg);
    sub_1455b2b20(v3, v1); return;
}

void sub_14089d7a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v13, v14, v15, v17, v18, v19, v20;
    struct s_14089d7a0_35 *v4;
    v256_t v5, v6;
    uint128_t v7, v9;
    uint32_t v8;
    struct s_14089d7a0_37 *v10;
    struct s_14089d7a0_39 *v11;
    uint16_t v12, v16, v21;
    uint8_t local_13e[6];
    uint8_t local_138[16];
    uint8_t local_128[172];
    uint8_t local_78[64];

    v1 = a6;
    v2 = (void *)a5;
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)local_78 = 0;
    v5 = *(v256_u *)a1;
    v6 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)&local_128[48] = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)&local_128[16] = v5;
    *(v256_u *)&local_128[80] = v6;
    *(uint32_u *)&local_128[8] = 0x3f800000;
    *(uint32_u *)&local_138[12] = a3;
    *(uint32_u *)&local_78[32] = a4;
    *(uint32_u *)&local_138[4] = 0x3c800000;
    v7 = *(uint128_t *)v2;
    *(uint64_u *)&local_128[112] = v7;
    *(uint32_u *)&local_128[120] = (uint32_t)(v7 >> 64);
    v8 = *(uint32_u *)(g_14a94c284 + v3);
    *(uint32_u *)local_138 = 0x41000000;
    *(uint64_u *)&local_78[36] = 0x3d8f5c2900000000;
    *(uint32_u *)&local_78[44] = 0x41000000;
    *(uint32_u *)&local_78[48] = v8;
    v9 = *(uint128_u *)(g_14a94bc90 + v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_78[52] = v9;
    *(uint32_u *)&local_78[60] = (uint32_t)(v9 >> 64);
    *(uint64_u *)&local_128[128] = 0x3f0000003dcccccd;
    *(uint32_u *)&local_128[124] = 0x40000000;
    *(uint64_u *)&local_128[136] = 0x4220000043c80000;
    *(uint64_u *)&local_128[144] = 0x3f59999a40c00000;
    *(uint64_u *)&local_128[152] = 0x3f8000003f4ccccd;
    *(uint32_u *)&local_138[8] = (uint8_t)a2;
    *(uint32_u *)&local_128[12] = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b995b8 + 8)));
        if (v10 != NULL) {
            if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4->f0x121a4_8 = 1;
                *(uint32_u *)local_13e = 0xffffffff;
                *(uint16_u *)&local_13e[4] = 0xffff;
                sub_144dbce00(v4, 0, v10, ((struct s_140037f30_1 *)(local_13e)), 257);
            }
        }
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b99480 + 8)));
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4->f0x121a4_8 = 1;
                *(uint32_u *)local_13e = 0xffffffff;
                *(uint16_u *)&local_13e[4] = 0xffff;
                sub_144dbce00(v4, 0, v11, ((struct s_140037f30_1 *)(local_13e)), 257);
            }
        }
        v12 = *(uint16_u *)&g_147b9a2b8;
        if (v12 != 0) {
            v13 = (uint32_t)v12 >> 2;
            v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b995b8 + 8) + 40);
            v15 = (uint64_t)v4 + (v13 << 3) + 64;
            if (*(uint64_u *)v15 != v14) {
                *(uint64_u *)v15 = v14;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
                sub_144d9dcb0(v4, v12, 0);
                *(uint16_u *)(((char *)((void *)v4)) + (v13 << 1) + 0x6200) = 0;
            }
        }
        v16 = *(uint16_u *)&g_147b9a2ba;
        if (v16 != 0) {
            v17 = (uint32_t)v16 >> 2;
            v18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99480 + 8) + 40);
            v19 = (uint64_t)v4 + (v17 << 3) + 64;
            if (*(uint64_u *)v19 != v18) {
                *(uint64_u *)v19 = v18;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                sub_144d9dcb0(v4, v16, 0);
                *(uint16_u *)(((char *)((void *)v4)) + (v17 << 1) + 0x6200) = 0;
            }
        }
    }
    sub_14089db20(((struct s_14089db20_0 *)(local_78)));
    sub_14089db00(local_128);
    sub_140075140();
    *(uint32_u *)&local_128[160] = 2;
    v20 = sub_140075140();
    v21 = *(uint16_u *)&g_147b9a2d2;
    *(uint32_u *)&local_128[164] = (uint32_t)(uint8_t)v20 + 1;
    *(uint32_u *)&local_128[168] = 3;
    if (v21 != 0) {
        sub_144da8e20(v4, v21, sub_144e3d460(v4, v21, local_138, 256));
        *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v21 >> 2) << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_14089db00(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_147b9a790 + 192);
    return;
}

void sub_14089db20(struct s_14089db20_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14089db80();
    v2 = *(uint64_u *)&g_1476b45d0;
    v3 = *(uint32_u *)&g_1476b45cc;
    a1->f0x0_64 = *(uint64_u *)(g_1476b4530 + (uint64_t)(uint32_t)v1 * 48);
    a1->f0x8_f32 = 1.0f / *(float_u *)&g_1476b45a4;
    a1->f0x10_64 = v2;
    a1->f0x18_32 = v3;
    return;
}

int32_t sub_14089db80(void)
{
    return 1 - *(uint32_u *)&g_1476b44f8;
}

void sub_14089db90(uint8_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t r12;
    struct s_14089db90_33 *v1;
    uint64_t v2, v4, v6, v7, v10, v11, v16, v19, v21, v23, v24, v28, v30, v35, v36, v38, v40, v42, v45,
        v47;
    struct s_14089db90_36 *v3;
    uint32_t v5, v22, v27;
    struct s_14089db90_37 *v8;
    void *v9, *v12, *v15, *v26, *v32, *v43;
    struct s_14089db90_38 *v13;
    struct s_14089db90_39 *v14;
    struct s_1400eb310_0 *v17;
    uint8_t v18, v31;
    struct s_14089db90_40 *v20;
    struct s_14089db90_41 *v25;
    struct s_14089db90_43 *v29;
    struct s_14089db90_44 *v33;
    struct s_14089db90_45 *v34, *v41;
    struct s_1455698e0_0 *v37;
    bool v39;
    uint16_t v44;
    struct s_14089db90_51 *v46;
    uint8_t local_4258[116];
    uint8_t local_41e4[60];
    uint128_t local_41a8;
    uint128_t local_4198;
    uint128_t local_4188;
    uint128_t local_4178;
    uint8_t local_4168[64];
    uint8_t local_4128[64];
    uint8_t local_40e8[64];
    uint8_t local_40a8[16408];

    __chkstk();
    *(uint8_t *)&local_4258[95] = a1;
    *(uint32_u *)&local_4258[112] = a3;
    *(uint32_u *)&local_4258[108] = a2;
    v1 = (struct s_14089db90_33 *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)&local_41e4[12] = v2;
    v4 = ((uint64_t)(sub_141df72c0()));
    v5 = v1->f0x10_32;
    *(uint64_u *)&local_41e4[44] = v4;
    if (v5 != 0) {
        v6 = (r12 & 0xffffffffffffff00) | a6;
        v7 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
        v8 = (struct s_14089db90_37 *)sub_144f50d60();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_41e4[4] = *(uint64_u *)(v7 + (uint64_t)v8->f0xc_32 * 24 + 528);
        v10 = *(uint64_u *)v9;
        *(ptr_u *)&local_41e4[36] = ((char *)((void *)v3)) + 0x12420;
        *(uint64_u *)&local_41e4[28] = a4;
        *(uint64_u *)&local_41e4[20] = v10 + 4792;
        v11 = 0;
        do {
            v12 = (void *)v1->f0x8_64;
            v13 = ((struct s_14089db90_38 *)(*(ptr_u *)&local_41e4[4]));
            *(uint64_u *)&local_4258[96] = v11;
            v14 = ((struct s_14089db90_39 *)(*(ptr_u *)(v13->f0x4a8_64 + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v12)) + (v11 << 2) + 2) << 5) + 8)));
            v15 = (void *)v14->f0x8_64;
            v16 = sub_145546ec0(((struct s_145546ec0_0 *)(((char *)(v15)) + 32)));
            v17 = (struct s_1400eb310_0 *)sub_1453e4d70(v15, (uint32_t)v16);
            if ((uint8_t)v6 != 0) {
                if ((uint8_t)sub_1400eb310(v17) != 0) goto continue_b47;
            }
            if ((uint8_t)((fn_t)a4)(v17)   == 0) goto continue_b47;
            if (a10 == 0) {
                *(uint32_u *)&local_4258[88] = 0;
            } else if ((uint8_t)VCALL(v14, 28)(v14)   == 0) {
                *(uint32_u *)&local_4258[88] = 0;
            } else {
                v18 = v14->f0x138_8;
                *(uint32_u *)&local_4258[88] = 0;
                if (v18 <= 17 && ((uint32_t)0x38410 >> ((uint32_t)v18 & 0x1f)) & 1) {
                    if ((uint8_t)sub_1429223c0(v17) == 0) {
                        *(uint32_u *)&local_4258[88] = 0;
                    } else {
                        v19 = VCALL(v14, 31)(v14)   == 0;
                        v20 = (struct s_14089db90_40 *)((fn_t)*(uint64_u *)(v14->f0x0_64 + (v19 << 3) + 248))(v14, v19);
                        if (v20 == NULL) {
                            *(uint32_u *)&local_4258[88] = 0;
                        } else {
                            v21 = v20->f0x0_64;
                            *(uint32_u *)&local_4258[88] = 0;
                            if (v21 != 0 && v20->f0x8_32 != 0) {
                                if (v20->f0xc_32 == -1) {
                                    *(uint32_u *)&local_4258[88] = 0;
                                } else {
                                    *(uint32_u *)&local_4258[88] = (sub_144e35310(v3, v20, v20) & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
            v22 = *(int16_u *)(v1->f0x8_64 + (*(uint64_u *)&local_4258[96] << 2) + 2);
            v23 = 0;
            do {
                v24 = (uint64_t)local_4258 + v23;
                *(v256_u *)(v24 + 449) = v256(0, 0, 0, 0);
                *(v256_u *)(v24 + 432) = v256(0, 0, 0, 0);
                v23 = v23 + 64;
            } while (v23 != 0x4000);
            v25 = ((struct s_14089db90_38 *)(*(ptr_u *)&local_41e4[4]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v25->f0x4a8_64)), v22, a7, a8, a9, 0);
            v26 = *(ptr_u *)&local_40a8[16400];
            VCALL(v26, 22)(v26, local_40e8);
            VCALL(v26, 23)(v26, local_4128);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_41e4[20])), local_40e8, local_4128);
            v27 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_41e4[52] = v27;
            if (v27 != 0) {
                v6 = 0;
                do {
                    v28 = (uint64_t)local_4258 + (v6 << 6);
                    v29 = ((struct s_14089db90_43 *)(*(ptr_u *)(v28 + 440)));
                    v30 = sub_144d9db40(((void *)(v29->f0x40_64)));
                    if (v3->f0x12638_64 != 0) {
                        v3->f0x12638_64 = 0;
                        v3->f0x12523_8 = v3->f0x12523_8 | 1;
                    }
                    v31 = *(uint8_t *)(v28 + 480) & *(uint8_t *)&local_4258[88];
                    if (v3->f0x12530_32 != 0) {
                        v32 = *(ptr_u *)&local_41e4[36];
                        *(v256_t *)(((char *)(v32)) + 224) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 192) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 160) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 128) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 96) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 64) = v256(0, 0, 0, 0);
                        *(v256_t *)(((char *)(v32)) + 32) = v256(0, 0, 0, 0);
                        *(v256_t *)v32 = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v3)) + 0x12538) = v256(0, 0, 0, 0);
                        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
                    }
                    v3->f0x12530_32 = 0;
                    if (v3->f0x1237d_8 != 4) {
                        v3->f0x1237d_8 = 4;
                        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v33 = (struct s_14089db90_44 *)v29->f0x8_64;
                    sub_145505ef0(local_4168);
                    sub_145505f80(((struct s_145505f80_0 *)(local_4168)), ((struct s_145505f80_1 *)(v33->f0x40_64)));
                    if ((uint8_t)v30 == 0) {
                        v34 = ((struct s_14089db90_45 *)(((char *)((void *)v29)) + 16));
                    } else {
                        v34 = (struct s_14089db90_45 *)v29->f0x40_64;
                    }
                    v35 = v33->f0x28_64;
                    v36 = *(uint64_u *)(v34->f0x0_64 + 40);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v37 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_41e4[12]));
                    local_4198 = u128(0x3f800000, 0x0);
                    local_4188 = 0x3f80000000000000;
                    local_4178 = 0x3f800000;
                    local_41a8 = 0;
                    sub_1455698e0(v37, v35, ((struct s_145505f80_0 *)(local_4168)), v36, (uint8_t)v30, v31, ((uint64_t)(&local_4178)), ((uint64_t)(&local_4188)), ((uint64_t)(&local_4198)), ((uint64_t)(&local_41a8)));
                    v38 = (uint64_t)(uint8_t)v30 << 3;
                    v39 = v31 != 0;
                    v40 = *(uint64_u *)(a11 + (v39 ? v38 + 16 : v38));
                    sub_145569550(v3, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_41e4[44])), *(uint8_t *)&local_4258[95], (v39 ? *(uint32_u *)&local_4258[112] : *(uint32_u *)&local_4258[108]) + (uint8_t)v30, v40);
                    *(uint32_u *)local_41e4 = *(int16_u *)(*(uint64_u *)(a5 + 8) + (*(uint64_u *)&local_4258[96] << 2));
                    sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(local_41e4)), 1, 0);
                    v41 = (struct s_14089db90_45 *)v29->f0x40_64;
                    if (v41 == NULL) {
                        v42 = *(uint32_u *)(v29->f0x10_64 + 8);
                    } else {
                        v42 = (v41->f0xa_32 & 0x7fffff) * 3;
                    }
                    sub_14517acc0(v3, v42, 0);
                    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b40;
                    if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b40;
                    v43 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v43, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                continue_b40:
                    sub_1455b2b20(v3, v40);
                    v6 = v6 + 1;
                } while (v6 != *(uint64_u *)&local_41e4[52]);
            }
            v1 = (struct s_14089db90_33 *)a5;
            v6 = (v6 & 0xffffffffffffff00) | a6;
            a4 = *(uint64_u *)&local_41e4[28];
        continue_b47:
            v11 = *(uint64_u *)&local_4258[96] + 1;
        } while (v11 < v1->f0x10_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_147b9a406;
    if (v44 != 0) {
        v45 = (uint32_t)v44 >> 2;
        v46 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_41e4[12]));
        v47 = (uint64_t)v46 + (v45 << 3) + 0x5540;
        if (*(uint64_u *)v47 != 0) {
            *(uint64_u *)v47 = 0;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v44 & 3));
            sub_144da8e20(v46, v44, 0);
            *(uint16_u *)(((char *)((void *)v46)) + (v45 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
