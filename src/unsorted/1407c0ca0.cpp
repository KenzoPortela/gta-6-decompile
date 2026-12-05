#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c0ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14010f240.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403435f0.h"
#include "unsorted/140348a00.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140486630.h"
#include "unsorted/14053f700.h"
#include "unsorted/140607770.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1412ebfa0.h"
#include "unsorted/1427425d0.h"
#include "unsorted/1435c4b20.h"
#include "unsorted/143c48650.h"
#include "unsorted/1440d78b0.h"
#include "unsorted/144c6eb20.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd4830.h"
#include "unsorted/144e3afb0.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145042d30.h"
#include "unsorted/14509de70.h"
#include "unsorted/14509f460.h"
#include "unsorted/14509f480.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145162130.h"
#include "unsorted/145229600.h"
#include "unsorted/145335d00.h"
#include "unsorted/1453587f0.h"
#include "unsorted/14537c400.h"
#include "unsorted/1453c8060.h"
#include "unsorted/1453d2e90.h"
#include "unsorted/1453d2f00.h"
#include "unsorted/1455db8cc.h"

void class_146704570::vf41(uint64_t a2, uint32_t a3)
{
    struct s_1407c0ca0_32 *v1;
    uint64_t local_18;

    if (a3 != 2) {
        return;
    }
    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_18);
    v1 = (struct s_1407c0ca0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x179_8 & 1) != 0), 0)) {
        this->sub_1407c1880();
    } else {
        sub_1407c0f30(this, ((struct class_1466865e0 *)(v1)));
    }
    if ((~*(uint64_u *)(this->f0x8_64 + 432) & 0x180000000000) == 0) {
        sub_1407c0d90(v1, this->f0x40_32);
    }
    return;
}

uint64_t sub_1407c0d20(struct class_1463cd890 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1407c0d20_32 *v3, *v5;
    uint8_t v4;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 22);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        v3 = (struct s_1407c0d20_32 *)local_20;
        if (v3 != NULL) {
            v4 = ~v3->f0x179_8;
            if ((v4 & 0x14) == 0) {
                v2 = sub_145335db0(v3->f0x10c_32, v3->f0x118_8);
                v5 = (uint8_t)v2 != 0 ? v3 : NULL;
                *(ptr_u *)a2 = v5;
                return v2;
            }
            v2 = (v2 & 0xffffffffffffff00) | v4;
        }
    }
    v5 = NULL;
    *(ptr_u *)a2 = v5;
    return v2;
}

void sub_1407c0d90(struct s_1407c0d90_0 *a1, float a2)
{
    void *v1;
    uint32_t v2;
    struct s_1407c0d90_33 *v3;
    struct s_1407c0d90_35 *v4;

    if ((uint8_t)sub_145335db0(a1->f0x10c_32, a1->f0x118_8) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v1))) != 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_1407c0e30(((struct s_140607850_1 *)(v1))))) + 156);
    v3 = (struct s_1407c0d90_33 *)sub_14509f480(v2);
    if (v3 != NULL && (a1->f0x179_8 & 4) != 0) {
        v4 = (struct s_1407c0d90_35 *)sub_144e9db80(v3->f0x14_32, ((struct s_140348d30_0 *)(v3->f0x18_64)), *(uint32_u *)(a1->f0x128_64 + 160));
        if (v4 != NULL && (v4->f0x27_8 & 8) != 0) {
            v4->f0xc_32 = as_u32(a2);
        }
    }
    return;
}

void *sub_1407c0e30(struct s_1407c0e30_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v9, v11, v12;
    struct s_1407c0e30_32 *v3;
    struct s_1407c0e30_33 *v4;
    uint64_t v6, v13;
    struct s_1407c0e30_35 *v7;
    struct s_1407c0e30_34 *v10;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1407c0e30_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1407c0e30_33 *)sub_140661f40(v2, v1);
        if (v4 == NULL) {
            if ((v1 & 3) != 1) {
                v5 = a1->f0x0_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = v7->f0x30_32;
                        v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        return (void *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
                    }
                }
            } else if (v2 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v11 = v2 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    return (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            v13 = 0;
        } else {
            v13 = v4->f0x100_64;
        }
    } else {
        v13 = v3->f0xe8_64;
    }
    return (void *)v13;
}

void sub_1407c0f30(struct class_146704570 *a1, struct s_1407c0f30_1 *a2)
{
    struct s_1407c0f30_32 *v1;
    struct s_1407c0f30_33 *v2;
    int32_t v3, v5, v6, v7;
    struct s_1407c0f30_34 *v4;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_1407c0f30_32 *)sub_1407c10d0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
    if ((v2->f0x1b0_8 & 4) != 0) {
        v3 = v2->f0x70_32;
        if (v3 != 0) {
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
            sub_140240750(((struct class_1463cd830 *)(local_30)), local_38, v3, 1, 0);
            v4 = ((struct s_1407c0f30_34 *)(*(ptr_u *)local_38));
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
            } else if ((uint32_t)VCALL(v4, 6)(v4)   != 18) {
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
            } else {
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
                v5 = v4->f0x108_32;
                if (__builtin_expect(!!((v2->f0x1b1_8 & 0x10) != 0), 0)) {
                    v6 = *(uint32_u *)(a2->f0x120_64 + 60);
                    v7 = (((((v6 >> 24) * (v5 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v6 >> 16) & 0xff) * ((v5 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v6 & 0xff) * (v5 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v6 >> 8) & 0xff) * ((v5 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
                } else {
                    v7 = v5;
                }
                v1->f0x3c_32 = v7;
            }
        }
    }
    if ((v2->f0x1b5_8 & 8) != 0) {
        sub_1407c1260(a1, local_38);
        v1->f0x68_16 = *(uint16_u *)local_38;
    }
    return;
}

void *sub_1407c10d0(struct s_1407c10d0_0 *a1)
{
    void *v1, *v8;
    uint32_t v2;
    uint8_t v3;
    struct s_1407c10d0_32 *v4;
    struct s_1407c10d0_34 *v5;
    struct s_1407c1470_0 *v6;
    uint64_t v7;

    v1 = ((char *)((void *)a1)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v1))) != 0), 0)) {
        a1->f0x179_8 = a1->f0x179_8 & 0xef;
        return NULL;
    }
    v2 = a1->f0x10c_32;
    v3 = a1->f0x118_8;
    v4 = (struct s_1407c10d0_32 *)sub_145335e90(v2, v3);
    if (v4 != NULL) {
        a1->f0x179_8 = a1->f0x179_8 | 0x10;
        return sub_1407c11b0(((struct s_14061bec0_1 *)(sub_145162130(*(uint32_u *)(v4->f0xe8_64 + 156)))), ((struct s_14006aa70_0 *)(v4)), 1);
    }
    v5 = (struct s_1407c10d0_34 *)sub_140661f40(v2, v3);
    if (v5 != NULL) {
        v6 = (struct s_1407c1470_0 *)sub_145162130(*(uint32_u *)(v5->f0x100_64 + 156));
        v7 = sub_140665150(((struct s_140607850_1 *)(v1)));
        v8 = (void *)sub_1440d78b0(v6, v5, (uint32_t)v7);
        if (v8 != NULL) {
            a1->f0x179_8 = a1->f0x179_8 | 0x10;
            return v8;
        }
    }
    a1->f0x179_8 = a1->f0x179_8 & 0xef;
    return NULL;
}

void *sub_1407c11b0(struct s_1407c1470_0 *a1, struct s_1407c11b0_1 *a2, uint8_t a3)
{
    return (void *)sub_1407c1470(a1, *(uint32_u *)(a2->f0xe0_64 + 160), a3, a2, 0);
}

int32_t sub_1407c11e0(struct s_1407c11e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    struct s_1407c11e0_32 *v3;
    struct s_1407c11e0_33 *v4;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1407c11e0_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (v3->f0xf9_8 >> 7);
    }
    v3 = (struct s_1407c11e0_32 *)sub_1407c17b0(a1, 0);
    if (v3 != NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (v3->f0xf9_8 >> 7);
    }
    v4 = (struct s_1407c11e0_33 *)sub_140661f40(v2, v1);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x100_64 == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, ((void *)(v4->f0xe8_64)), a1->f0x8_32) >> 31;
    return v5;
}

void sub_1407c1260(struct class_146704570 *a1, void *a2)
{
    struct s_1407c1260_32 *v1;
    uint16_t v2;
    uint128_t v3, v4;
    uint64_t local_40;

    sub_145100b40(((struct class_146707380 *)(a1)));
    sub_145100b00(((struct class_146707380 *)(a1)));
    v1 = (struct s_1407c1260_32 *)a1->f0x8_64;
    v2 = v1->f0x188_16;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_40);
    ((__regs_t (*)(FD_ANYARGS))sub_1407c1310)(v1->f0x190_64, local_40, v2,   &v3);
    if ((*(uint8_t *)(a1->f0x8_64 + 437) & 0x20) != 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.033333335f * (float)(int32_t)sub_144dd4830()), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v4);
    *(uint16_u *)a2 = v4;
    return;
}

__regs_t sub_1407c1310(struct s_1407c1310_0 *a1, struct s_140240750_0 *a2, uint32_t a3)
{
    uint128_t xmm3;
    uint64_t rax;
    uint128_t v1, v11, v12;
    struct s_144d9f880_0 *v2;
    void *v3, *v5, *v7;
    struct s_144d9f880_0 *v4;
    struct s_144d9f880_0 *v6;
    struct s_144d9f880_0 *v8;
    struct s_1407c1310_32 *v9;
    uint32_t v10;
    float v13;
    uint64_t local_40;

    __unknown("unlifted vcvtph2ps",   a3,   &v1);
    if (a1 == NULL) {
        return __regs(  rax,   v1);
    }
    v2 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v3 = *(ptr_u *)&g_146deed88;
    rax = sub_144d9f880(v2, v3);
    if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
        v4 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v3);
        v5 = *(ptr_u *)&g_146deeea8;
        rax = sub_144d9f880(v4, v5);
        if ((uint8_t)rax == 0) {
            v6 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v5);
            v7 = *(ptr_u *)&g_146deee58;
            if ((uint8_t)sub_144d9f880(v6, v7) == 0) {
                v8 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v7);
                rax = sub_144d9f880(v8, ((void *)(*(uint64_u *)&g_146deee08)));
                if ((uint8_t)rax == 0) {
                    return __regs(  rax,   v1);
                }
                ((void (*)(FD_ANYARGS))sub_140240750)(a2, &local_40, a1->f0x10_32, 1, 0,   &rax);
                v9 = (struct s_1407c1310_32 *)local_40;
                if (v9 == NULL) {
                    return __regs(  rax,   v1);
                }
                rax = VCALL(v9, 6)(v9);
                if ((uint32_t)rax != 9) {
                    return __regs(  rax,   v1);
                }
                return __regs(  rax,   v9->f0x108_32);
            }
            v10 = a1->f0x8_32;
            v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)xmm3)), 0, 32);
            if (v10 != 0) {
                v12 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v10 / as_f32((uint32_t)xmm3)), 0, 32);
                rax = v10;
            } else {
                v12 = v1;
                rax = v10;
            }
        } else {
            v13 = a1->f0x8_f32;
            v12 = insert128(0x3f800000, as_u32(1.0f / v13), 0, 32);
            v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v13), 0, 32);
        }
        v1 = v_select32x4(v11, v12, v1);
    } else {
        v1 = a1->f0x8_32;
    }
    return __regs(  rax,   v1);
}

struct class_14659e650 *class_14671eb50__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deed88));
}

uint64_t sub_1407c1470(struct s_1407c1470_0 *a1, uint32_t a2, uint64_t a3, struct s_1407c1470_3 *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1407c1470_32 *v1;
    void *v2, *v15, *v25;
    uint64_t v3, v5, v6, v10, v12, v16, v20, v21, v22, v24;
    uint32_t v4, v14, v17, v18, v27;
    uint8_t v7, v9, v11, v13;
    struct s_1407c1470_33 *v8;
    struct s_1407c1470_37 *v19;
    bool v23;
    struct s_1407c1470_38 *v26;
    uint16_t v28, v32, v33;
    struct s_1407c1470_34 *v29;
    struct s_1407c1470_35 *v30;
    struct s_1407c1470_36 *v31;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1407c1470_32 *)a5;
    local_6c = 0xffffffff;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0xe8_64;
        v3 = (uint32_t)a3;
        v4 = (uint32_t)sub_1453d2f00(v1->f0xe4_32, v2, a2);
        local_6c = v4;
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            if (__builtin_expect(!!(v4 == -1), 1)) {
                return 0;
            }
            v5 = (uint64_t)v4 * 80;
            v6 = v1->f0xf8_64 + v5 + 68;
            v7 = *(uint8_t *)v6;
            if ((v7 & 0x40) != 0) {
                v8 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))));
                v9 = (uint8_t)a3 << 7;
                *(uint8_t *)v6 = (v7 & 0x7f) | v9;
            } else {
                *(uint8_t *)v6 = v7 | 0x40;
                v8 = (struct s_1407c1470_33 *)sub_1403435f0();
                if (v8 != NULL) {
                    sub_1453c8060(v8);
                }
                v10 = (uint64_t)v4 << 3;
                ((uint64_t (*)(FD_ANYARGS))sub_140666ae0)(v8, *(uint64_u *)(v1->f0xe8_64 + v10),   &xmm0);
                v11 = (uint8_t)a3 << 7;
                *(ptr_u *)(v1->f0xe8_64 + v10) = v8;
                v12 = v1->f0xf8_64 + v5 + 68;
                *(uint8_t *)v12 = (*(uint8_t *)v12 & 0x7f) | v11;
            }
            v13 = 1;
            a4 = NULL;
            goto L_b5;
        }
        a3 = v3;
    } else if (a4 == NULL) {
        v14 = a1->f0x2c_32;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            return 0;
        }
        v15 = (void *)a1->f0x30_64;
        v16 = 0;
        for (;;) {
            a4 = ((struct s_14006aa70_0 *)(*(ptr_u *)(((char *)(v15)) + v16)));
            if (*(uint32_u *)(a4->f0xe0_64 + 160) == a2) {
                a3 = (uint32_t)a3;
                break;
            }
            v16 = v16 + 8;
            if ((uint64_t)v14 << 3 == v16) {
                return 0;
            }
        }
    }
    v17 = a4->f0xf8_32;
    v18 = (v17 & 0xfffff7ff) | ((uint32_t)(uint8_t)a3 << 11);
    a4->f0xf8_32 = v18;
    if (__builtin_expect(!!(((uint8_t)v17 & 0x40) == 0), 0)) {
        a4->f0xf8_32 = v18 | 0x40;
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) break;
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = v19->f0x20_64;
            v23 = v20 == v22;
            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
            if (v20 == v22) {
                v19->f0x10_32 = v19->f0x10_32 + 1;
                v24 = v19->f0x28_64 + v21;
                *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
                v25 = (void *)v19->f0x0_64;
                if (v25 == NULL) break;
                v8 = ((struct s_14011d5f0_0 *)(((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20));
                if (v19->f0x18_64 != 0) {
                    sub_14004c030(v19, v8);
                }
                sub_1453c8060(v8);
                ((uint64_t (*)(FD_ANYARGS))sub_140666ae0)(v8, a4->f0xe0_64,   &xmm0);
                a4->f0xe0_64 = (uint64_t)v8;
                v26 = (struct s_1407c1470_38 *)sub_1453d2e90(a1->f0x3c_32, ((void *)(a1->f0x40_64)), a4, &local_6c);
                v27 = local_6c;
                if (v27 == -1) {
                    v13 = 0;
                    goto L_b5;
                }
                *(ptr_u *)(v26->f0xe8_64 + ((uint64_t)v27 << 3)) = v8;
                v13 = 0;
                goto L_b5;
            }
            v20 = v23 ? v20 : v22;
        }
        __trap("bp");
    }
    v8 = (struct s_1407c1470_33 *)a4->f0xe0_64;
    v13 = 0;
L_b5:
    if (v8 == NULL) {
        return 0;
    }
    v28 = v8->f0x68_16;
    if (__builtin_expect(!!((uint8_t)sub_14509f460(insert128(xmm0, v28, 0, 16)) == 0), 1)) {
        return (uint64_t)v8;
    }
    v29 = (struct s_1407c1470_34 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v29 == NULL) {
        return (uint64_t)v8;
    }
    v30 = (struct s_1407c1470_35 *)sub_144e9db80(v29->f0x14_32, ((struct s_140348d30_0 *)(v29->f0x18_64)), a2);
    if (v30 == NULL) {
        return (uint64_t)v8;
    }
    v31 = (struct s_1407c1470_36 *)v30->f0x0_64;
    if (v31->f0x0_16 != v28) {
        sub_1400f2130(v30, ((char *)((void *)v8)) + 104);
    } else {
        v32 = v31->f0x4_16;
        v33 = v8->f0x6c_16;
        sub_1400f2130(v30, ((char *)((void *)v8)) + 104);
        if (v32 == v33) {
            return (uint64_t)v8;
        }
    }
    if (v13 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_58, &local_68);
    } else {
        local_68 = v_fadd32x4(*(uint128_t *)v8->f0x48_64, *(uint128_u *)(((char *)((void *)v8)) + 16));
    }
    sub_140348e70(v30, &local_68, 0);
    return (uint64_t)v8;
}

void *sub_1407c17b0(struct s_1407c17b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9;
    struct s_1407c17b0_34 *v3;
    struct s_1407c17b0_32 *v4;
    void *v7, *v10;
    struct s_1407c17b0_33 *v8;
    uint64_t v11;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!((a1->f0x10_8 & 3) == 1), 0)) {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v3 = NULL;
                } else {
                    v8 = (struct s_1407c17b0_33 *)sub_145162130(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                    if (v8 == NULL) {
                        v3 = NULL;
                    } else {
                        v9 = v8->f0x2c_32;
                        if (v9 == 0) {
                            v3 = NULL;
                        } else {
                            v10 = (void *)v8->f0x30_64;
                            v11 = 0;
                            do {
                                v3 = ((struct s_1407c17b0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                                if (*(uint32_u *)(v3->f0xe0_64 + 160) == (a2 == 0 ? v1 : (v1 & 0xffc03fff) | ((uint32_t)(uint8_t)a2 << 14))) {
                                    return (void *)v3;
                                }
                                v11 = v11 + 8;
                            } while ((uint64_t)v9 << 3 != v11);
                            v3 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v3 = NULL;
    }
    return (void *)v3;
}

void class_146704570::sub_1407c1880()
{
    struct s_1407c1880_33 *v1;
    struct s_1407c1880_34 *v2, *v10;
    struct s_1407c1880_35 *v3;
    struct s_1407c1880_36 *v4, *v9, *v11, *v15, *v27, *v42, *v65;
    int32_t v5, v7, v20, v21, v22, v24, v25, v26, v69, v73, v74;
    struct s_1407c1880_37 *v6, *v8;
    void *v12, *v13, *v16, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v62, *v63, *v64;
    struct s_144fcf720_0 *v14;
    uint64_t v17, v28, v43, v50, v51, v53, v60, v66, v67, v68;
    float v18, v23, v72;
    bool v19;
    v256_t v29, v30, v31, v46, v47, v48;
    uint8_t v32, v49;
    uint128_t v33, v35, v37, v39, v41, v44, v71;
    uint16_t v34, v36, v38, v40, v45;
    uint8_t v52;
    struct s_1412ebfa0_0 *v70;
    uint8_t local_b8[8];
    uint64_t local_70;

    sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_70);
    v1 = (struct s_1407c1880_33 *)local_70;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407c1880_34 *)v1->f0x120_64;
    v3 = (struct s_1407c1880_35 *)sub_1407c10d0(v1);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3ee00(this->f0x9c_32) != 0), 0)) {
        sub_143c48650(((uint64_t)(sub_145335e90(v1->f0x10c_32, v1->f0x118_8))), ((char *)((void *)this)) + 156);
    }
    v4 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v4->f0x1b3_8 & 1) != 0), 0)) {
        v5 = v4->f0x118_32;
        v3->f0x114_32 = v5;
        if (v5 != -1) {
            v6 = (struct s_1407c1880_37 *)sub_145335e90(v1->f0x10c_32, v1->f0x118_8);
            if (v6 != NULL) {
                *(uint32_u *)local_b8 = (uint32_t)sub_14509de70(v5, 0xffffffff);
                v7 = (uint32_t)sub_1401df0b0(local_b8);
                if (v7 == -1) {
                    sub_1401df000(v6);
                } else {
                    v6->f0xbc_32 = v7;
                }
            }
        }
    } else {
        v3->f0x114_32 = v2->f0x114_32;
        v8 = (struct s_1407c1880_37 *)sub_145335e90(v1->f0x10c_32, v1->f0x118_8);
        if (v8 != NULL) {
            sub_1401df000(v8);
        }
    }
    v9 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v9->f0x1b0_8 & 1) != 0), 0)) {
        v10 = ((struct s_14011d5f0_0 *)(((char *)((void *)v9)) + 64));
    } else {
        v10 = v2;
    }
    *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)v10, *(uint128_u *)v3, 0, 1, 2, 7);
    v11 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v11->f0x1b0_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_14053f790(v3->f0x11d_8) != 0) {
            v12 = ((char *)((void *)v2)) + 32;
        } else {
            v12 = ((char *)((void *)v11)) + 80;
        }
    } else {
        v12 = ((char *)((void *)v2)) + 32;
    }
    v13 = ((char *)((void *)v3)) + 32;
    *(uint128_t *)v13 = v_shuffle32x4(*(uint128_t *)v12, *(uint128_u *)v13, 0, 1, 2, 7);
    v14 = (struct s_144fcf720_0 *)sub_145335e90(v1->f0x10c_32, v1->f0x118_8);
    if (v14 != NULL) {
        sub_144fcf720(v14, local_b8);
    }
    v15 = (struct s_1407c1880_36 *)this->f0x8_64;
    v16 = ((char *)((void *)v1)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c2580(v15) != 0), 0)) {
        sub_144c6eb20(this, ((struct s_1405cc120_34 *)(local_b8)));
        sub_1435c8310(((struct s_1435c8310_0 *)(v3)), ((struct s_1416e86e0_32 *)(local_b8)));
        sub_1406651f0(((struct s_140607850_1 *)(v16)), 0);
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
    }
    v17 = v15->f0x1b0_64;
    if (((uint8_t)v17 & 8) == 0) {
        v3->f0x2c_32 = v2->f0x2c_32;
    } else {
        if (__builtin_expect(!!((v17 >> 13) & 1), 1)) {
            v18 = v2->f0x2c_f32 * v15->f0x88_f32;
        } else {
            v18 = v15->f0x88_f32;
        }
        v3->f0x2c_f32 = v18;
        v19 = v18 > 0.0f;
        sub_1407c2500(((struct s_140607850_1 *)(v16)), v19);
        if (!v19) {
            return;
        }
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
        v17 = v15->f0x1b0_64;
    }
    if (__builtin_expect(!!(((uint8_t)v17 & 4) == 0), 0)) {
        v3->f0x3c_32 = v2->f0x3c_32;
    } else {
        sub_1407c2620(v15->f0x60_32, v15->f0x70_32, ((struct class_1463cda20 *)(this->f0x48_64)), local_b8);
        if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 433) & 0x10) != 0), 0)) {
            v20 = *(uint32_u *)local_b8;
            v21 = v2->f0x3c_32;
            v22 = (((((v20 >> 24) * (v21 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v20 >> 16) & 0xff) * ((v21 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v20 & 0xff) * (v21 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v20 >> 8) & 0xff) * ((v21 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
        } else {
            v22 = *(uint32_u *)local_b8;
        }
        v3->f0x3c_32 = v22;
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
        v17 = v15->f0x1b0_64;
    }
    if ((v17 >> 21) & 1) {
        if ((v17 >> 22) & 1) {
            v23 = v15->f0x110_f32 * v2->f0xc8_f32;
        } else {
            v23 = v15->f0x110_f32;
        }
    } else {
        v23 = v2->f0xc8_f32;
    }
    v3->f0xc8_32 = as_u32(v23);
    if (__builtin_expect(!!((v17 >> 36) & 1), 0)) {
        v3->f0x3c_32 = v15->f0x150_32;
    }
    v24 = v3->f0x98_32;
    if (__builtin_expect(!!((v17 & 0x40040000000000) != 0), 0)) {
        v25 = v24 | 0x20;
    } else {
        v26 = v24 & 0xffffffdf;
        v3->f0x98_32 = v26;
        v25 = v26 | (v2->f0x98_32 & 0x20);
    }
    v3->f0x98_32 = v25;
    if ((v17 >> 43) & 1) {
        v3->f0x68_64 = v15->f0x188_64;
        sub_1407c1260(this, local_b8);
        v3->f0x68_16 = *(uint16_u *)local_b8;
        sub_1407c2890(v1, ((struct s_1401aded0_32 *)(v3)), (uint8_t)((uint32_t)(*(uint64_u *)(this->f0x8_64 + 432) >> 44) & 1));
    } else {
        v3->f0x68_64 = v2->f0x68_64;
    }
    v27 = (struct s_1407c1880_36 *)this->f0x8_64;
    v28 = v27->f0x1b0_64;
    v3->f0xc_32 = *(uint32_u *)(((uint8_t)v28 & 0x20) == 0 ? (uint64_t)v2 + 12 : (uint64_t)v27 + 208);
    v3->f0xfc_32 = *(uint32_u *)((v28 >> 56) & 1 ? (uint64_t)v27 + 220 : (uint64_t)v2 + 252);
    v3->f0xf4_32 = *(uint32_u *)((v28 >> 16) & 1 ? (uint64_t)v27 + 224 : (uint64_t)v2 + 244);
    v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v29, *(v256_u *)&g_146184ca0), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v29, *(v256_u *)&g_146184c80), v256(0, 0, 0, 0))));
    v31 = v_shuffle64x4(v30, v30, 0, 2, 1, 3);
    v32 = movemask32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3));
    v3->f0xf8_32 = *(uint32_u *)(v32 < 0 ? (uint64_t)v2 + 248 : (uint64_t)v27 + 228);
    v3->f0x11f_8 = *(uint8_t *)((v32 & 0x40) == 0 ? (uint64_t)v27 + 264 : (uint64_t)v2 + 287);
    v3->f0x120_8 = *(uint8_t *)((v32 & 0x20) == 0 ? (uint64_t)v27 + 265 : (uint64_t)v2 + 288);
    v3->f0xe8_32 = *(uint32_u *)((v32 & 0x10) == 0 ? (uint64_t)v27 + 260 : (uint64_t)v2 + 232);
    v3->f0x119_8 = *(uint8_t *)((v32 & 8) == 0 ? (uint64_t)v27 + 266 : (uint64_t)v2 + 281);
    v3->f0x11a_8 = *(uint8_t *)((v32 & 4) == 0 ? (uint64_t)v27 + 267 : (uint64_t)v2 + 282);
    v3->f0xcc_32 = *(uint32_u *)((v32 & 2) == 0 ? (uint64_t)v27 + 276 : (uint64_t)v2 + 204);
    if (__builtin_expect(!!((v32 & 1) == 0), 0)) {
        __unknown("unlifted vcvtps2ph",   v27->f0x120_32,   &v33);
        v34 = (uint32_t)v33;
    } else {
        v34 = v2->f0x7c_16;
    }
    v3->f0x7c_16 = v34;
    if (__builtin_expect(!!((v28 >> 25) & 1), 0)) {
        __unknown("unlifted vcvtps2ph",   v27->f0x11c_32,   &v35);
        v36 = (uint32_t)v35;
    } else {
        v36 = v2->f0x78_16;
    }
    v3->f0x78_16 = v36;
    if ((v28 >> 27) & 1) {
        __unknown("unlifted vcvtps2ph",   v27->f0x124_32,   &v37);
        v38 = (uint32_t)v37;
    } else {
        v38 = v2->f0x80_16;
    }
    v3->f0x80_16 = v38;
    if ((v28 >> 28) & 1) {
        __unknown("unlifted vcvtps2ph",   v27->f0x128_32,   &v39);
        v40 = (uint32_t)v39;
    } else {
        v40 = v2->f0x8c_16;
    }
    v3->f0x8c_16 = v40;
    if ((v28 >> 29) & 1) {
        v41 = v27->f0x12c_32;
    } else {
        v41 = sub_1407c2600(v2->f0x8f_8);
    }
    sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v3)) + 112)), v41);
    v42 = (struct s_1407c1880_36 *)this->f0x8_64;
    v43 = v42->f0x1b0_64;
    v3->f0x70_32 = *(uint32_u *)((int32_t)v43 > -1 ? (uint64_t)v2 + 112 : (uint64_t)v42 + 304);
    v3->f0x74_32 = *(uint32_u *)((v43 >> 32) & 1 ? (uint64_t)v42 + 308 : (uint64_t)v2 + 116);
    if ((v43 >> 53) & 1) {
        __unknown("unlifted vcvtps2ph",   v42->f0x138_32,   &v44);
        v45 = (uint32_t)v44;
    } else {
        v45 = v2->f0x7a_16;
    }
    v3->f0x7a_16 = v45;
    v3->f0x94_32 = *(uint32_u *)((v43 >> 33) & 1 ? (uint64_t)v42 + 316 : (uint64_t)v2 + 148);
    v46 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
    v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v46, *(v256_u *)&g_146184ce0), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v46, *(v256_u *)&g_146184cc0), v256(0, 0, 0, 0))));
    v48 = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
    v49 = movemask32x8(v_shuffle64x4(v48, v48, 0, 2, 1, 3));
    v3->f0xc0_16 = *(uint16_u *)(v49 < 0 ? (uint64_t)v2 + 192 : (uint64_t)v42 + 320);
    v3->f0xc2_16 = *(uint16_u *)((v49 & 0x40) == 0 ? (uint64_t)v42 + 322 : (uint64_t)v2 + 194);
    v3->f0xb0_32 = *(uint32_u *)((v49 & 0x20) == 0 ? (uint64_t)v42 + 340 : (uint64_t)v2 + 176);
    v3->f0xb4_32 = *(uint32_u *)((v49 & 0x10) == 0 ? (uint64_t)v42 + 344 : (uint64_t)v2 + 180);
    v3->f0xa8_32 = *(uint32_u *)((v49 & 8) == 0 ? (uint64_t)v42 + 348 : (uint64_t)v2 + 168);
    v3->f0xb8_32 = *(uint32_u *)((v49 & 4) == 0 ? (uint64_t)v42 + 352 : (uint64_t)v2 + 184);
    v3->f0xec_32 = *(uint32_u *)((v49 & 2) == 0 ? (uint64_t)v42 + 360 : (uint64_t)v2 + 236);
    if (__builtin_expect(!!((v49 & 1) == 0), 0)) {
        sub_140245490(((struct s_140245490_0 *)(v42)), ((struct class_1463cda20 *)(this->f0x48_64)), local_b8);
        v50 = (uint64_t)local_b8;
        v42 = (struct s_1407c1880_36 *)this->f0x8_64;
    } else {
        v50 = (uint64_t)v2 + 88;
    }
    v3->f0x58_64 = *(uint64_u *)v50;
    if (__builtin_expect(!!((v42->f0x1b0_64 >> 54) & 1), 0)) {
        sub_140245470(((struct s_140245470_0 *)(v42)), local_b8);
        v51 = (uint64_t)local_b8;
    } else {
        v51 = (uint64_t)v2 + 96;
    }
    v3->f0x60_64 = *(uint64_u *)v51;
    v52 = v3->f0x11d_8;
    if ((uint8_t)sub_145229600(v52) != 0) {
        v53 = v42->f0x1b0_64;
        if ((v53 >> 8) & 1) {
            v54 = ((char *)((void *)v42)) + 232;
        } else {
            v54 = (void *)(v2->f0x50_64 + 4);
        }
        *(uint32_u *)(v3->f0x50_64 + 4) = *(uint32_u *)v54;
        if ((v53 >> 9) & 1) {
            v55 = ((char *)((void *)v42)) + 236;
        } else {
            v55 = (void *)v2->f0x50_64;
        }
        *(uint32_u *)v3->f0x50_64 = *(uint32_u *)v55;
        if (__builtin_expect(!!((v53 >> 10) & 1), 0)) {
            v56 = ((char *)((void *)v42)) + 256;
        } else {
            v56 = (void *)(v2->f0x50_64 + 12);
        }
        *(uint32_u *)(v3->f0x50_64 + 12) = *(uint32_u *)v56;
        if (__builtin_expect(!!((v53 >> 41) & 1), 0)) {
            v57 = ((char *)((void *)v42)) + 356;
        } else {
            v57 = (void *)(v2->f0x50_64 + 8);
        }
        *(uint32_u *)(v3->f0x50_64 + 8) = *(uint32_u *)v57;
        if ((v53 >> 51) & 1) {
            v58 = ((char *)((void *)v42)) + 364;
        } else {
            v58 = (void *)(v2->f0x50_64 + 16);
        }
        *(uint32_u *)(v3->f0x50_64 + 16) = *(uint32_u *)v58;
        if (__builtin_expect(!!((v53 >> 52) & 1), 0)) {
            v59 = ((char *)((void *)v42)) + 368;
        } else {
            v59 = (void *)(v2->f0x50_64 + 20);
        }
        *(uint32_u *)(v3->f0x50_64 + 20) = *(uint32_u *)v59;
    }
    if ((uint8_t)sub_14537c400(v52) != 0) {
        v60 = v42->f0x1b0_64;
        if (__builtin_expect(!!((v60 >> 46) & 1), 0)) {
            v61 = ((char *)((void *)v42)) + 240;
        } else {
            v61 = (void *)v2->f0x50_64;
        }
        *(uint32_u *)v3->f0x50_64 = *(uint32_u *)v61;
        if ((v60 >> 47) & 1) {
            v62 = ((char *)((void *)v42)) + 244;
        } else {
            v62 = (void *)(v2->f0x50_64 + 4);
        }
        *(uint32_u *)(v3->f0x50_64 + 4) = *(uint32_u *)v62;
        if ((v60 >> 48) & 1) {
            v63 = ((char *)((void *)v42)) + 248;
        } else {
            v63 = (void *)(v2->f0x50_64 + 8);
        }
        *(uint32_u *)(v3->f0x50_64 + 8) = *(uint32_u *)v63;
        if ((v60 >> 49) & 1) {
            v64 = ((char *)((void *)v42)) + 252;
        } else {
            v64 = (void *)(v2->f0x50_64 + 12);
        }
        *(uint32_u *)(v3->f0x50_64 + 12) = *(uint32_u *)v64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_b8 = 0;
    }
    sub_1407c2a70(v2->f0x98_32, v2->f0xf0_32, local_b8);
    v65 = (struct s_1407c1880_36 *)this->f0x8_64;
    v66 = v65->f0x1a8_64;
    v67 = v65->f0x1a0_64;
    v68 = (~v66 | v67) & ((v66 & v67) | *(uint64_u *)local_b8);
    if (__builtin_expect(!!((v68 >> 29) & 1), 0)) {
        v69 = v65->f0x1b0_64;
        if ((v69 >> 27) & 1) {
            v70 = (struct s_1412ebfa0_0 *)v65->f0x198_64;
            if (v70 == NULL) {
                v3->f0x8e_8 = (uint8_t)(v69 >> 30) & 1;
                __unknown("unlifted vcvtps2ph",   v65->f0x124_32,   &v71);
                v3->f0x80_16 = v71;
            } else {
                sub_1412ebfa0(v70, v3);
            }
        }
    }
    v72 = v3->f0xfc_f32;
    v73 = v3->f0x98_32;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000))), v72))), 0)) {
        v74 = v73 | 0x200;
    } else {
        v74 = v73 & 0xfffffdff;
    }
    v3->f0x98_32 = v74;
    sub_1407c2680(v68, ((char *)((void *)v3)) + 152, ((char *)((void *)v3)) + 240);
    v1->f0x179_8 = v1->f0x179_8 & 0xfe;
    return;
}

void sub_1407c2500(struct s_1407c2500_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1450436f0_0 *v3;
    struct s_145043740_0 *v4;
    struct s_1407c2500_32 *v5;

    v1 = a1->f0x4_32;
    v2 = a1->f0x10_8;
    v3 = (struct s_1450436f0_0 *)sub_145335e90(v1, v2);
    if (v3 != NULL) {
        sub_1450436f0(v3, a2); return;
    }
    v4 = (struct s_145043740_0 *)sub_140661f40(v1, v2);
    if (v4 != NULL) {
        v5 = (struct s_1407c2500_32 *)sub_1406652a0(a1);
        if (v5 != NULL) {
            sub_145043740(v4, v5->f0xa0_32, a2); return;
        }
    }
    return;
}

int8_t sub_1407c2580(struct s_1407c2580_0 *a1)
{
    uint8_t v1;
    float v2;

    if ((a1->f0x1b0_8 & 0x10) != 0) {
        v1 = 1;
        if (a1->f0x8c_32 != 0) {
            return v1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160))) & 7) != 0) {
            return v1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)a1)) + 176))) & 7) == 0) {
            v2 = a1->f0x94_f32;
            if (v2 == 0.0f) {
                v1 = 1.0f != a1->f0x90_f32;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

float sub_1407c2600(uint8_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    if (a1 == 2) {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}

void sub_1407c2620(uint32_t a1, uint32_t a2, struct s_1453588a0_0 *a3, void *a4)
{
    struct s_1407c2620_32 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint32_u *)a4 = a1;
    sub_1453588a0(a3, &local_28);
    sub_140240750(((struct class_1463cd830 *)(local_28)), &local_20, a2, 1, 0);
    v1 = (struct s_1407c2620_32 *)local_20;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 6)(v1)   == 18) {
            *(uint32_u *)a4 = v1->f0x108_32;
        }
    }
    return;
}

void sub_1407c2680(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)a1 << 6;
    v2 = (uint32_t)a1 << 18;
    *(uint32_u *)a2 = (v1 & 0x180) | ((((uint32_t)a1 & 1) << 23) | (*(uint32_u *)a2 & 0xff7ffe7f));
    *(uint32_u *)a3 = (((uint32_t)(a1 >> 43) | v2) & 0x200008) | (*(uint32_u *)a3 & 0xffdffff7);
    v3 = (uint32_t)a1 << 8;
    *(uint32_u *)a2 = (v3 & 0x21000) | (((uint32_t)a1 << 7) & 0xe000) | (v1 & 0x10000) | (((uint32_t)a1 >> 2) & 0x20000000) | ((uint32_t)(a1 >> 9) & 0x4000000) | ((uint32_t)(a1 >> 21) & 0x1000000) | ((uint32_t)(a1 >> 23) & 0x300000) | ((v2 & 0x40000000) | (((uint32_t)(a1 >> 25) & 0x8000000) | ((uint32_t)(a1 >> 32) & 0x80000)) | (*(uint32_u *)a2 & 0x92c40fff));
    v4 = ((uint32_t)((((uint32_t)a1 & 0x40000000) | (((uint32_t)a1 >> 3) & 0x400) | (((uint32_t)a1 >> 18) & 0x40)) + ((uint64_t)((uint32_t)a1 & 0x800000) << 3)) | (((uint32_t)a1 << 4) & 0x20000000) | (((uint32_t)a1 << 11) & 0x2000000) | (((uint32_t)a1 >> 16) & 0x800) | ((v3 & 0x2000) | (((uint32_t)(a1 >> 14) & 0x400000) | (((uint32_t)(a1 >> 16) & 0x40000) | (((uint32_t)(a1 >> 14) & 0x80000) | (((uint32_t)(a1 >> 18) & 0x4000) | ((((uint32_t)a1 >> 22) & 0x80) | (((uint32_t)a1 >> 11) & 0x20000))))))) | ((((uint32_t)a1 << 20) & 0x80000000) | (((uint32_t)(a1 >> 24) & 0x18000) | ((uint32_t)(a1 >> 25) & 0x1000)) | (*(uint32_u *)a3 & 0x19b0033f))) ^ 0x1000;
    *(uint32_u *)a3 = v4;
    return;
}

void sub_1407c2890(struct s_1407c2890_0 *a1, struct s_1407c2890_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_1407c2890_32 *v2;
    struct s_1407c2890_33 *v3;
    uint32_t v4, v5, v7, v11, v12, v18;
    struct s_144e9db80_1 *v6;
    uint8_t v8, v15;
    uint64_t v9, v10;
    struct s_140348a00_2 *v13;
    struct s_1407c2890_34 *v14;
    struct s_1407c2890_36 *v16;
    uint128_t v17;
    struct s_140348e70_2 *v19;
    uint8_t local_95;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_145335db0(a1->f0x10c_32, a1->f0x118_8) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 264;
    v2 = (struct s_1407c2890_32 *)sub_1407c0e30(((struct s_140607850_1 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1407c2890_33 *)sub_14509f480(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1407c2890_33 *)sub_1427425d0(v2);
    }
    v4 = a2->f0xa0_32;
    v5 = v3->f0x14_32;
    v6 = (struct s_144e9db80_1 *)v3->f0x18_64;
    if (__builtin_expect(!!(sub_144e9db80(v5, v6, v4) == 0), 0)) {
        v7 = a1->f0x10c_32;
        v8 = a1->f0x118_8;
        local_94 = v7;
        local_95 = v8;
        v9 = ((uint64_t)(sub_145335e90(v7, v8)));
        local_90 = v9;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = ((uint64_t)(sub_140661f40(local_94, local_95)));
            local_90 = v10;
            if (v10 == 0) {
                v11 = v5;
                v12 = v4;
                goto L_b4;
            }
        }
        v13 = (struct s_140348a00_2 *)sub_1407c10d0(a1);
        sub_140348a00(v3, ((struct class_1462e68f0 *)(local_90)), v13);
        v11 = v3->f0x14_32;
        v6 = (struct s_144e9db80_1 *)v3->f0x18_64;
        v12 = a2->f0xa0_32;
    } else {
        v11 = v5;
        v12 = v4;
    }
L_b4:
    v14 = (struct s_1407c2890_34 *)sub_144e9db80(v11, v6, v12);
    if (v14 == NULL) {
        return;
    }
    sub_1400f2130(v14, ((char *)((void *)a2)) + 104);
    v14->f0x27_8 = (v14->f0x27_8 & 0xf7) | (a3 << 3);
    v15 = a1->f0x118_8;
    if (__builtin_expect(!!((v15 & 3) == 2), 0)) {
        v16 = (struct s_1407c2890_36 *)sub_1406652a0(((struct s_140607850_1 *)(v1)));
        v17 = v_fadd32x4(*(uint128_t *)v16->f0x48_64, *(uint128_u *)(((char *)((void *)v16)) + 16));
    } else {
        local_88 = *(uint128_t *)(((char *)(sub_145335e90(a1->f0x10c_32, v15))) + 112);
        sub_144dc3790(&local_88, &local_68);
        v17 = local_68;
    }
    v18 = *(uint32_u *)(((char *)(sub_1407c0e30(((struct s_140607850_1 *)(v1))))) + 156);
    v19 = (struct s_140348e70_2 *)sub_145162130(v18);
    local_78 = v17;
    sub_140348e70(((struct s_140348e70_0 *)(v14)), &local_78, v19);
    return;
}

void sub_1407c2a70(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v7, v11, v14, v20, v24;
    uint128_t v2, v3, v6, v10, v13, v15, v16, v19, v23;
    v256_t v4, v5, v8, v9, v12, v17, v18, v21, v22;

    v1 = *(uint64_u *)a3;
    v2 = (uint32_t)a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
    v5 = and256(xor256(v4, v_zext32to64x4(v_ashr32x4(v_shlv32x4(v3, u128(0x1200000013, 0x1700000018)), 31))), *(v256_u *)&g_1461780e0);
    v6 = trunc128_256(v5) | extract128_256(v5, 128);
    v7 = ((uint64_t)v6 | (uint64_t)v_shuffle32x4(v6, v6, 2, 3, 2, 3)) ^ ((v1 & 0xfffffffffffffffe) | (((uint32_t)a1 >> 23) & 1));
    v8 = zext256_128(v_shuffle64x2((uint128_t)v7, trunc128_256(v4), 0, 2));
    v9 = and256(xor256(v_shuffle64x4(v8, v8, 0, 1, 0, 0), v_zext32to64x4(v_ashr32x4(v_shlv32x4(v3, u128(0xf0000000e, 0x1100000010)), 31))), *(v256_u *)&g_146178120);
    v10 = trunc128_256(v9) | extract128_256(v9, 128);
    v11 = ((uint64_t)v10 | (uint64_t)v_shuffle32x4(v10, v10, 2, 3, 2, 3)) ^ v7;
    v12 = and256(xor256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v_sext32to64x4(v_shlv32x4(v3, u128(0xa0000000b, 0x700000005)))), *(v256_u *)&g_146178160);
    v13 = trunc128_256(v12) | extract128_256(v12, 128);
    v14 = ((v11 & 0xffffbfff7fffffff) | ((uint32_t)(a1 << 2) & 0x80000000)) ^ ((((a2 >> 18) ^ (uint32_t)v1) & 8) | (((((uint32_t)a1 >> 18) ^ (uint32_t)v1) & 0x1000) | ((((int32_t)((uint32_t)a1 << 4) ^ v1) & 0x10000000000000) | (((int32_t)((uint32_t)a1 << 12) ^ v1) & 0x8000000000000)))) ^ ((uint64_t)v13 | (uint64_t)v_shuffle32x4(v13, v13, 2, 3, 2, 3));
    v15 = a2;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
    v18 = and256(xor256(v17, v_zext32to64x4(v_ashr32x4(v_shlv32x4(v16, u128(0x200000005, 0x1900000015)), 31))), *(v256_u *)&g_1461781a0);
    v19 = trunc128_256(v18) | extract128_256(v18, 128);
    v20 = ((uint64_t)v19 | (uint64_t)v_shuffle32x4(v19, v19, 2, 3, 2, 3)) ^ (((uint64_t)(int32_t)(a2 << 28) & 0x400000000000) | v14);
    v21 = zext256_128(v_shuffle64x2((uint128_t)v20, trunc128_256(v17), 0, 2));
    v22 = and256(xor256(v_shuffle64x4(v21, v21, 0, 1, 0, 0), v_zext32to64x4(v_ashr32x4(v_shlv32x4(v16, u128(0x180000000e, 0x600000014)), 31))), *(v256_u *)&g_1461781c0);
    v23 = trunc128_256(v22) | extract128_256(v22, 128);
    v24 = ((((a2 >> 8) ^ (uint32_t)v14) & 0x20) | ((((int32_t)(a2 << 9) ^ v14) & 0x1000000000) | ((((int32_t)(a2 << 13) ^ v14) & 0x400000000) | (((int32_t)(a2 << 12) ^ v14) & 0x200000000)))) ^ (((v20 & 0xfffffffeffffffff) ^ (uint64_t)(v23 | v_shuffle32x4(v23, v23, 2, 3, 2, 3))) | ((uint64_t)(int32_t)(a2 << 17) & 0x100000000));
    *(uint64_u *)a3 = ((v24 & 0xfffffffffffff7ff) ^ ((((int32_t)(a2 << 15) ^ v24) & 0x10000000000) | ((((int32_t)(a2 << 16) ^ v24) & 0x8000000000) | ((((int32_t)((uint32_t)((a2 >> 12) & 1) - 1) ^ v24) & 0x2000000000) | (((uint32_t)v14 ^ a2) & 0x40000000))))) | ((a2 >> 20) & 0x800);
    return;
}
