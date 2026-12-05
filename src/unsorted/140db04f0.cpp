#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db04f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140374e20.h"
#include "unsorted/140386b20.h"
#include "unsorted/140591410.h"
#include "unsorted/1406c5220.h"
#include "unsorted/14092c3f0.h"
#include "unsorted/140db5d90.h"
#include "unsorted/140db5dc0.h"
#include "unsorted/141208cd0.h"
#include "unsorted/141a2e8b0.h"
#include "unsorted/141b46600.h"
#include "unsorted/1422b7390.h"
#include "unsorted/1457176e0.h"
#include "unsorted/1458099f0.h"
#include "unsorted/14597f1c0.h"
#include "unsorted/145c9b4f0.h"

void class_1461a3e80::vf25()
{
    this->sub_140db0710();
    this->sub_140db0840(__noarg, __noarg, __noarg);
    this->sub_140db11f0(__noarg, __noarg, __noarg);
    this->sub_140db4ad0();
    this->sub_140db3200();
    this->sub_140db22d0();
    if (this->f0x214_32 == 0 && this->f0x4c0_32 != 2) {
        this->sub_140db0b50(__noarg, __noarg, __noarg);
    }
    if (this->f0x21c_8 != 1) {
        return;
    }
    this->sub_140db5400();
    this->sub_140db1e20(__noarg, __noarg, __noarg);
    this->sub_140db19d0();
    this->sub_140db0630();
    if (this->f0x22a_8 == 1) {
        this->sub_140db15d0();
        this->sub_140db27a0(__noarg, __noarg, __noarg);
    }
    sub_140db05a0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), __noarg, __noarg, __noarg); return;
}

void sub_140db05a0(struct s_140db05a0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_140db09b0(a1, __noarg, __noarg, a4);
    sub_140db37b0(a1);
    sub_140db3df0(a1);
    sub_140db2ca0(a1);
    sub_140db0ea0(a1);
    if (*(uint8_t *)(a1->f0x0_64 + 554) == 1) {
        sub_140db4460(a1);
    }
    if (a1->f0x8_32 == 1) {
        if ((uint8_t)sub_140387cb0(a1->f0x128_32) != 0) {
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf0_32) >= *(int32_u *)(a1->f0x0_64 + 500)) {
                sub_1422b7390(a1); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db0630()
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v5;
    uint128_t v3, v4;
    uint8_t v6;

    v1 = this->f0x4a8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
    v3 = insert128(xmm0, as_u32(v2), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v3,   &v4);
    v5 = this->f0x1d0_f32;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), f32_fma(as_f32((uint32_t)v4), this->f0x1d4_f32 - v5, v5));
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x4a8_32) >= (int32_t)this->f0x1f0_32) {
        this->f0x4a8_32 = 0;
        v6 = this->f0x204_8;
        this->f0x204_8 = v6 - 1;
        if (v6 == 1) {
            sub_1457176e0(this);
        }
        this->f0x1d0_32 = this->f0x1d4_32;
        this->f0x22f_8 = 0;
    }
    return;
}

void class_1461a3e80::sub_140db0710()
{
    uint128_t v1, v2, v7, v8;
    uint32_t v3, v4, v10;
    int32_t v5, v6;
    uint64_t v9;

    if (this->f0x418_32 != 0) {
        v1 = sub_14092c3f0(*(uint32_u *)&g_14abbef40, this->f0x1f8_32);
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v1,   &v2);
        v3 = this->f0x188_32;
        v4 = this->f0x18c_32;
        v5 = v4 >> 24;
        v6 = v4 & 0xff;
        v7 = (uint32_t)v2;
        v8 = v_lshrv32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v9 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v8)), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_sitof32x4(v8))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v10 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v2), (float)(int32_t)((v3 >> 24) - v5), (float)v5)) << 24) | (uint32_t)(v9 >> 32) | ((uint32_t)v9 | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v2), (float)(int32_t)((v3 & 0xff) - v6), (float)v6)) & 0xff));
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v10);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), v10); return;
    }
    return;
}

void class_1461a3e80::sub_140db0840(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6;
    float v2, v7;
    uint128_t v3, v4, v8, v9;
    uint8_t v10;

    v1 = this->f0x41c_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v3,   &v4);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4cccd0, as_u32(f32_fma(as_f32((uint32_t)v4), 0.20000005f, 1.0f)), 0, 32));
            v5 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v5 - this->f0x41c_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x41c_32 = 0;
                this->f0x420_32 = v5 + (v5 == 0);
                a4 = __clobbered_xmm3;
            }
        }
    }
    v6 = this->f0x420_32;
    if (v6 == 0) {
        return;
    }
    v7 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v6) / (float)(int32_t)this->f0x1f0_32;
    v8 = insert128(a4, as_u32(v7), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v8,   &v9);
        sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4cccd0, as_u32(f32_fma(as_f32((uint32_t)v9), -0.20000005f, 1.2f)), 0, 32));
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x420_32) >= (int32_t)this->f0x1f0_32) {
            this->f0x420_32 = 0;
            v10 = this->f0x204_8;
            this->f0x204_8 = v10 - 1;
            if (v10 == 1) {
                sub_1457176e0(this); return;
            }
        }
    }
    return;
}

void sub_140db09b0(struct s_140db09b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v8;
    struct s_140db09b0_32 *v2, *v6, *v9, *v14;
    float v3, v10;
    uint128_t v4, v5, v11, v12;
    uint8_t v7, v13, v15;

    v1 = a1->f0xe0_32;
    if (v1 != 0) {
        v2 = (struct s_140db09b0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f), 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v6 = (struct s_140db09b0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xe0_32) < (int32_t)v6->f0x1f4_32) {
                a4 = __clobbered_xmm3;
            } else {
                a1->f0xe0_32 = 0;
                v7 = v6->f0x204_8;
                v6->f0x204_8 = v7 - 1;
                if (v7 != 1) {
                    a4 = __clobbered_xmm3;
                } else {
                    sub_1457176e0(v6);
                    a4 = __clobbered_xmm3;
                }
            }
        }
    }
    v8 = a1->f0xe4_32;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_140db09b0_32 *)a1->f0x0_64;
    v10 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v8) / (float)(int32_t)v9->f0x1f4_32;
    v11 = insert128(a4, as_u32(v10), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), v10))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(v9->f0x5e8_64, v11,   &v12);
        v13 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v12), 255.0f, 255.0f));
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), v13, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v13 != 0));
        v14 = (struct s_140db09b0_32 *)a1->f0x0_64;
        if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xe4_32) >= (int32_t)v14->f0x1f4_32) {
            a1->f0xe4_32 = 0;
            v15 = v14->f0x204_8;
            v14->f0x204_8 = v15 - 1;
            if (v15 == 1) {
                sub_1457176e0(v14); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db0b50(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v9, v10, v14, v18, v19, v25, v26;
    float v2, v11, v15;
    uint128_t v3, v4, v12, v13, v16, v17, v22, v23;
    int32_t v20, v21;
    uint64_t v24;

    v1 = this->f0x434_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v3,   &v4);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32));
            v5 = *(uint32_u *)&g_14a943768;
            v6 = this->f0x434_32;
            if (this->f0x22d_8 != 0 || (int32_t)(v5 - v6) < (int32_t)this->f0x1ec_32) {
                v7 = v5;
                v8 = v6;
            } else if (this->f0x43c_32 != 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x18c_32);
                v9 = *(uint32_u *)&g_14a943768;
                this->f0x43c_32 = v9 + (v9 == 0);
                v7 = v9;
                v8 = this->f0x434_32;
            }
            if ((int32_t)(v7 - v8) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x434_32 = 0;
                this->f0x438_32 = v7 + (v7 == 0);
                a4 = __clobbered_xmm3;
            }
        }
    }
    v10 = this->f0x438_32;
    if (v10 != 0) {
        v11 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v10) / (float)(int32_t)this->f0x1f0_32;
        v12 = insert128(a4, as_u32(v11), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), v11))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v12,   &v13);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v13), 0.19999999f, 0.8f)), 0, 32));
            v14 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v14 - this->f0x438_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x438_32 = 0;
                this->f0x440_32 = v14 + (v14 == 0);
                a4 = __clobbered_xmm3;
            }
        }
    }
    if (this->f0x43c_32 != 0) {
        this->sub_14597f1c0();
        v15 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - this->f0x43c_32) / (float)(int32_t)this->f0x1f0_32;
        v16 = insert128(a4, as_u32(v15), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v16,   &v17);
            v18 = this->f0x1a4_32;
            v19 = this->f0x18c_32;
            v20 = v19 >> 24;
            v21 = v19 & 0xff;
            v22 = (uint32_t)v17;
            v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v24 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v23)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 >> 24) - v20), (float)v20)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 & 0xff) - v21), (float)v21)) & 0xff))));
            if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x43c_32) >= (int32_t)this->f0x1f0_32) {
                this->f0x43c_32 = 0;
            }
        }
    }
    v25 = this->f0x440_32;
    if (v25 != 0) {
        v26 = *(uint32_u *)&g_14a943768;
        if ((int32_t)(v26 - v25) >= (int32_t)this->f0x200_32) {
            this->f0x434_32 = v26 + (v26 == 0);
            this->f0x440_32 = 0;
        }
    }
    return;
}

void sub_140db0ea0(struct s_140db0ea0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm5;
    uint32_t v1, v6, v7, v15, v20, v21;
    struct s_140db0ea0_32 *v2, *v13, *v16, *v28;
    float v3, v17;
    uint128_t v4, v5, v10, v11, v18, v19, v25, v26;
    int32_t v8, v9, v22, v24;
    uint64_t v12, v27;
    uint8_t v14, v23, v29;

    v1 = a1->f0x110_32;
    if (v1 != 0) {
        v2 = (struct s_140db0ea0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = v2->f0x18c_32;
            v7 = v2->f0x1a4_32;
            v8 = v7 & 0xff;
            v9 = v7 >> 24;
            v10 = (uint32_t)v5;
            v11 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v12 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v11)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_sitof32x4(v11))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x88_64)), ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 128)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f), 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), (uint32_t)(v12 >> 32) | ((uint32_t)v12 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v6 >> 24) - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v6 & 0xff) - v8), (float)v8)) & 0xff))));
            v13 = (struct s_140db0ea0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x110_32) < (int32_t)v13->f0x1f4_32) {
                xmm5 = __clobbered_xmm5;
            } else {
                a1->f0x110_32 = 0;
                v14 = v13->f0x204_8;
                v13->f0x204_8 = v14 - 1;
                if (v14 != 1) {
                    xmm5 = __clobbered_xmm5;
                } else {
                    sub_1457176e0(v13);
                    xmm5 = __clobbered_xmm5;
                }
            }
        }
    }
    v15 = a1->f0x114_32;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_140db0ea0_32 *)a1->f0x0_64;
    v17 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v15) / (float)(int32_t)v16->f0x1f4_32;
    v18 = insert128(xmm5, as_u32(v17), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), v17))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(v16->f0x5e8_64, v18,   &v19);
        v20 = v16->f0x1a4_32;
        v21 = v16->f0x18c_32;
        v22 = v21 & 0xff;
        v23 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v19), 255.0f, 255.0f));
        v24 = v21 >> 24;
        v25 = (uint32_t)v19;
        v26 = v_lshrv32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v27 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v26)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_sitof32x4(v26))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x88_64)), ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | (uint8_t)(v23 != 0));
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 128)), v23, 0);
        sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), (uint32_t)(v27 >> 32) | ((uint32_t)v27 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)((v20 >> 24) - v24), (float)v24)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)((v20 & 0xff) - v22), (float)v22)) & 0xff))));
        v28 = (struct s_140db0ea0_32 *)a1->f0x0_64;
        if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x114_32) >= (int32_t)v28->f0x1f4_32) {
            a1->f0x114_32 = 0;
            v29 = v28->f0x204_8;
            v28->f0x204_8 = v29 - 1;
            if (v29 == 1) {
                sub_1457176e0(v28); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db11f0(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint128_t xmm5;
    uint32_t v1, v5, v6, v7, v8, v9, v10, v14, v18, v19, v25;
    float v2, v11, v15, v26;
    uint128_t v3, v4, v12, v13, v16, v17, v22, v23, v27, v28;
    int32_t v20, v21;
    uint64_t v24;
    uint8_t v29, v30;

    v1 = this->f0x424_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v3,   &v4);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32));
            v5 = *(uint32_u *)&g_14a943768;
            v6 = this->f0x424_32;
            if (this->f0x22d_8 != 0) {
                v7 = v5;
                v8 = v6;
            } else if ((int32_t)(v5 - v6) < (int32_t)this->f0x1ec_32) {
                v7 = v5;
                v8 = v6;
            } else if (this->f0x42c_32 != 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x18c_32);
                v9 = *(uint32_u *)&g_14a943768;
                this->f0x42c_32 = v9 + (v9 == 0);
                v7 = v9;
                v8 = this->f0x424_32;
            }
            if ((int32_t)(v7 - v8) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
                xmm5 = __clobbered_xmm5;
            } else {
                this->f0x424_32 = 0;
                this->f0x428_32 = v7 + (v7 == 0);
                a4 = __clobbered_xmm3;
                xmm5 = __clobbered_xmm5;
            }
        }
    }
    v10 = this->f0x428_32;
    if (v10 != 0) {
        v11 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v10) / (float)(int32_t)this->f0x1f0_32;
        v12 = insert128(a4, as_u32(v11), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), v11))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v12,   &v13);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v13), 0.19999999f, 0.8f)), 0, 32));
            if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x428_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
                xmm5 = __clobbered_xmm5;
            } else {
                this->f0x428_32 = 0;
                a4 = __clobbered_xmm3;
                xmm5 = __clobbered_xmm5;
            }
        }
    }
    v14 = this->f0x42c_32;
    if (v14 != 0) {
        v15 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v14) / (float)(int32_t)this->f0x1f0_32;
        v16 = insert128(a4, as_u32(v15), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v16,   &v17);
            v18 = this->f0x1a4_32;
            v19 = this->f0x18c_32;
            v20 = v19 >> 24;
            v21 = v19 & 0xff;
            v22 = (uint32_t)v17;
            v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v24 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v23)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 >> 24) - v20), (float)v20)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 & 0xff) - v21), (float)v21)) & 0xff))));
            if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x42c_32) < (int32_t)this->f0x1f0_32) {
                xmm5 = __clobbered_xmm5;
            } else {
                this->f0x42c_32 = 0;
                xmm5 = __clobbered_xmm5;
            }
        }
    }
    v25 = this->f0x430_32;
    if (v25 == 0) {
        return;
    }
    v26 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v25) / (float)(int32_t)this->f0x1f8_32;
    v27 = insert128(xmm5, as_u32(v26), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v27,   &v28);
        v29 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v28), 255.0f, 255.0f));
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 824)), v29, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x340_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v29 != 0));
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x430_32) >= (int32_t)this->f0x1f8_32) {
            this->f0x430_32 = 0;
            this->f0x22b_8 = 0;
            v30 = this->f0x204_8;
            this->f0x204_8 = v30 - 1;
            if (v30 == 1) {
                sub_1457176e0(this); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db15d0()
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v9, v11, v19, v33;
    float v2, v25, v26;
    uint128_t v3, v4, v12, v13, v14, v15, v20, v24, v29;
    int32_t v8, v10, v17, v18, v22, v23;
    uint64_t v16, v21, v28, v30;
    uint8_t v27, v31, v32;

    v1 = this->f0x490_32;
    if (v1 == 0) {
        return;
    }
    v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f8_32;
    v3 = insert128(xmm0, as_u32(v2), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v3,   &v4);
    v5 = this->f0x194_32;
    v6 = this->f0x1ac_32;
    v7 = this->f0x1a4_32;
    v8 = v6 >> 24;
    v9 = v5 >> 24;
    v10 = v6 & 0xff;
    v11 = v5 & 0xff;
    v12 = v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v13 = v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v14 = (uint32_t)v4;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v15, v_sitof32x4(v_sub32x4(v13, v12)), v_sitof32x4(v12))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v17 = v7 >> 24;
    v18 = v7 & 0xff;
    v19 = this->f0x1a8_32;
    v20 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v21 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v15, v_sitof32x4(v_sub32x4(v13, v20)), v_sitof32x4(v20))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v22 = v19 >> 24;
    v23 = v19 & 0xff;
    v24 = v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v25 = this->f0x1d0_f32;
    v26 = as_f32((uint32_t)v4) * 255.0f;
    v27 = f32_to_i32_trunc(v26);
    v28 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v15, v_sitof32x4(v_sub32x4(v13, v24)), v_sitof32x4(v24))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v29 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v4), this->f0x1d4_f32 - v25, v25));
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), (uint32_t)(v16 >> 32) | ((uint32_t)v16 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v10), (float)v10)) & 0xff))));
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v21 >> 32) | ((uint32_t)v21 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v17), (float)v17)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v18), (float)v18)) & 0xff))));
    v30 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2b0_64)), v30);
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 680)), v27, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), (uint32_t)(v28 >> 32) | ((uint32_t)v28 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v22), (float)v22)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v23), (float)v23)) & 0xff))));
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v29);
    if (this->f0x230_8 == 0) {
        if (this->f0x21f_8 == 1) {
            v31 = f32_to_i32_trunc(255.0f - v26);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v31 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 1000)), v31, 0);
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), v30);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 616)), v27, 0);
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x490_32) >= (int32_t)this->f0x1f8_32) {
        this->f0x490_32 = 0;
        v32 = this->f0x204_8;
        this->f0x204_8 = v32 - 1;
        if (v32 == 1) {
            sub_1457176e0(this);
        }
        v33 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v33;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
        this->f0x214_32 = 0;
    }
    return;
}

void class_1461a3e80::sub_140db19d0()
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint32_t v1, v5, v6, v7, v9, v11, v21, v22, v26, v27, v36;
    float v2, v23, v30, v32, v34, v35;
    uint128_t v3, v4, v13, v14, v15, v16, v19, v24, v25;
    int32_t v8, v10, v12, v18, v28, v29, v31, v33;
    uint64_t v17, v20;
    uint8_t v37;

    v1 = this->f0x4a0_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f8_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v3,   &v4);
            v5 = this->f0x180_32;
            v6 = this->f0x1a4_32;
            v7 = this->f0x1ac_32;
            v8 = v6 >> 24;
            v9 = v5 >> 24;
            v10 = v6 & 0xff;
            v11 = v5 & 0xff;
            v12 = v7 >> 24;
            v13 = v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v14 = v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v15 = (uint32_t)v4;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v16, v_sitof32x4(v_sub32x4(v14, v13)), v_sitof32x4(v13))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v18 = v7 & 0xff;
            v19 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v20 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v16, v_sitof32x4(v_sub32x4(v14, v19)), v_sitof32x4(v19))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v17 >> 32) | ((uint32_t)v17 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v10), (float)v10)) & 0xff))));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), (uint32_t)(v20 >> 32) | ((uint32_t)v20 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v12), (float)v12)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v18), (float)v18)) & 0xff))));
            v21 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v21 - this->f0x4a0_32) >= (int32_t)this->f0x1f8_32) {
                this->f0x4a0_32 = 0;
                this->f0x4a4_32 = v21 + (v21 == 0);
            }
        }
    }
    v22 = this->f0x4a4_32;
    if (v22 == 0) {
        return;
    }
    v23 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v22) / (float)(int32_t)this->f0x1f8_32;
    v24 = insert128(xmm9, as_u32(v23), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), v23))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v24,   &v25);
        v26 = this->f0x1a4_32;
        v27 = this->f0x180_32;
        v28 = (v27 >> 16) & 0xff;
        v29 = v27 >> 24;
        v30 = (float)v29;
        v31 = v27 & 0xff;
        v32 = (float)v31;
        v33 = (v27 >> 8) & 0xff;
        v34 = (float)v33;
        v35 = (float)v28;
        v36 = this->f0x1ac_32;
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v26 >> 24) - v29), v30)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v26 & 0xff) - v31), v32)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v26 >> 8) & 0xff) - v33), v34)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v26 >> 16) & 0xff) - v28), v35)) & 0xff) << 16));
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v36 >> 24) - v29), v30)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v36 & 0xff) - v31), v32)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v36 >> 8) & 0xff) - v33), v34)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v36 >> 16) & 0xff) - v28), v35)) & 0xff) << 16));
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x4a4_32) >= (int32_t)this->f0x1f8_32) {
            this->f0x4a4_32 = 0;
            v37 = this->f0x204_8;
            this->f0x204_8 = v37 - 1;
            if (v37 == 1) {
                sub_1457176e0(this); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db1e20(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v10, v12, v13, v15, v19, v20, v32;
    float v2, v7, v16, v25, v27, v29;
    uint128_t v3, v4, v8, v9, v17, v18, v23, v24, v28, v30;
    uint8_t v11, v14, v31;
    int32_t v21, v22;
    uint64_t v26;

    v1 = this->f0x484_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v3,   &v4);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32));
            v5 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v5 - this->f0x484_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x484_32 = 0;
                this->f0x488_32 = v5 + (v5 == 0);
                a4 = __clobbered_xmm3;
            }
        }
    }
    v6 = this->f0x488_32;
    if (v6 != 0) {
        v7 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v6) / (float)(int32_t)this->f0x1f0_32;
        v8 = insert128(a4, as_u32(v7), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v8,   &v9);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v9), 0.19999999f, 0.8f)), 0, 32));
            v10 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v10 - this->f0x488_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x488_32 = 0;
                v11 = this->f0x207_8;
                if (v11 == 2) {
                    v12 = v10 + (v10 == 0);
                    this->f0x48c_32 = v12;
                    v13 = v12;
                } else {
                    if (v11 == 3) {
                        this->f0x207_8 = 1;
                        v14 = this->f0x204_8;
                        this->f0x204_8 = v14 - 1;
                        if (v14 != 1) {
                            a4 = __clobbered_xmm3;
                            goto L_b2;
                        }
                        sub_1457176e0(this);
                        a4 = __clobbered_xmm3;
                        goto L_b2;
                    }
                    v13 = v10 + (v10 == 0);
                }
                this->f0x484_32 = v13;
                this->f0x207_8 = v11 + 1;
                a4 = __clobbered_xmm3;
            }
        }
    }
L_b2:
    v15 = this->f0x48c_32;
    if (v15 == 0) {
        return;
    }
    v16 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v15) / (float)(int32_t)this->f0x1f8_32;
    v17 = insert128(a4, as_u32(v16), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v17,   &v18);
    v19 = this->f0x1a0_32;
    v20 = this->f0x184_32;
    v21 = v20 >> 24;
    v22 = v20 & 0xff;
    v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v24 = (uint32_t)v18;
    v25 = this->f0x1c8_f32;
    v26 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v23)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v27 = this->f0x1d0_f32;
    v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), this->f0x1cc_f32 - v25, v25));
    v29 = as_f32((uint32_t)v18) * 255.0f;
    v30 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), this->f0x1d4_f32 - v27, v27));
    v31 = f32_to_i32_trunc(255.0f - v29);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), (uint32_t)(v26 >> 32) | ((uint32_t)v26 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v19 >> 24) - v21), (float)v21)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v19 & 0xff) - v22), (float)v22)) & 0xff))));
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v31 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 616)), v31, 0);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v28);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v30);
    if (this->f0x21f_8 == 1) {
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 1000)), (uint8_t)f32_to_i32_trunc(v29), 0);
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x48c_32) >= (int32_t)this->f0x1f8_32) {
        this->f0x48c_32 = 0;
        v32 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v32;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
        if (this->f0x21e_8 == 1) {
            sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f);
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 984)), 0, 0); return;
    }
    return;
}

void class_1461a3e80::sub_140db22d0()
{
    uint128_t xmm0;
    uint128_t xmm10;
    uint32_t v1, v5, v6, v9, v14, v19, v20, v24, v25, v28, v34;
    float v2, v21;
    uint128_t v3, v4, v10, v11, v12, v17, v22, v23, v30, v31, v32, v36;
    int32_t v7, v8, v15, v16, v26, v27, v29, v35;
    uint64_t v13, v18, v33, v37;
    uint8_t v38;

    v1 = this->f0x4ac_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)this->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v3,   &v4);
            v5 = this->f0x18c_32;
            v6 = this->f0x1a4_32;
            v7 = v6 >> 24;
            v8 = v6 & 0xff;
            v9 = this->f0x188_32;
            v10 = v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v11 = (uint32_t)v4;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v12, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v10)), v_sitof32x4(v10))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v14 = this->f0x180_32;
            v15 = v14 >> 24;
            v16 = v14 & 0xff;
            v17 = v_lshrv32x4(v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v18 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v12, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v17)), v_sitof32x4(v17))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v5 >> 24) - v7), (float)v7)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v5 & 0xff) - v8), (float)v8)) & 0xff))));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v9 >> 24) - v15), (float)v15)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v9 & 0xff) - v16), (float)v16)) & 0xff))));
            v19 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v19 - this->f0x4ac_32) >= (int32_t)this->f0x1f0_32) {
                this->f0x4ac_32 = 0;
                this->f0x4b0_32 = v19 + (v19 == 0);
            }
        }
    }
    v20 = this->f0x4b0_32;
    if (v20 == 0) {
        return;
    }
    v21 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v20) / (float)(int32_t)this->f0x1f0_32;
    v22 = insert128(xmm10, as_u32(v21), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v22,   &v23);
        v24 = this->f0x1a4_32;
        v25 = this->f0x18c_32;
        v26 = v25 >> 24;
        v27 = v25 & 0xff;
        v28 = this->f0x188_32;
        v29 = v28 >> 24;
        v30 = v_lshrv32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v31 = (uint32_t)v23;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v32, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v30)), v_sitof32x4(v30))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v34 = this->f0x180_32;
        v35 = v28 & 0xff;
        v36 = v_lshrv32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v37 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v32, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v36)), v_sitof32x4(v36))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v23), 0.19999999f, 0.8f)), 0, 32));
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v33 >> 32) | ((uint32_t)v33 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v24 >> 24) - v26), (float)v26)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v24 & 0xff) - v27), (float)v27)) & 0xff))));
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), (uint32_t)(v37 >> 32) | ((uint32_t)v37 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v34 >> 24) - v29), (float)v29)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v34 & 0xff) - v35), (float)v35)) & 0xff))));
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x4b0_32) >= (int32_t)this->f0x1f0_32) {
            this->f0x4b0_32 = 0;
            v38 = this->f0x204_8;
            this->f0x204_8 = v38 - 1;
            if (v38 == 1) {
                sub_1457176e0(this); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db27a0(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct class_1461a3e80 *self = this;
    uint128_t xmm0;
    uint32_t v1, v5, v6, v10, v12, v13, v15, v19, v20, v21, v29, v30, v31;
    float v2, v7, v16, v26, v34, v37, v38, v39;
    uint128_t v3, v4, v8, v9, v17, v18;
    uint8_t v11, v14, v27, v40;
    int32_t v22, v23, v24, v25, v32, v33, v35, v36;
    uint64_t v28;

    v1 = self->f0x494_32;
    if (v1 != 0) {
        v2 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)self->f0x1f0_32;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(self->f0x5f0_64, v3,   &v4);
            sub_140db5dc0(((struct s_14052fd70_32 *)(self->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32));
            v5 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v5 - self->f0x494_32) < (int32_t)self->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                self->f0x494_32 = 0;
                self->f0x498_32 = v5 + (v5 == 0);
                a4 = __clobbered_xmm3;
            }
        }
    }
    v6 = self->f0x498_32;
    if (v6 != 0) {
        v7 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v6) / (float)(int32_t)self->f0x1f0_32;
        v8 = insert128(a4, as_u32(v7), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(self->f0x5f0_64, v8,   &v9);
            sub_140db5dc0(((struct s_14052fd70_32 *)(self->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v9), 0.19999999f, 0.8f)), 0, 32));
            v10 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v10 - self->f0x498_32) < (int32_t)self->f0x1f0_32) {
                a4 = __clobbered_xmm3;
            } else {
                self->f0x498_32 = 0;
                v11 = self->f0x208_8;
                if (v11 == 2) {
                    v12 = v10 + (v10 == 0);
                    self->f0x49c_32 = v12;
                    v13 = v12;
                } else {
                    if (v11 == 3) {
                        self->f0x208_8 = 1;
                        v14 = self->f0x204_8;
                        self->f0x204_8 = v14 - 1;
                        if (v14 != 1) {
                            a4 = __clobbered_xmm3;
                            goto L_b14;
                        }
                        sub_1457176e0(self);
                        a4 = __clobbered_xmm3;
                        goto L_b14;
                    }
                    v13 = v10 + (v10 == 0);
                }
                self->f0x494_32 = v13;
                self->f0x208_8 = v11 + 1;
                a4 = __clobbered_xmm3;
            }
        }
    }
L_b14:
    v15 = self->f0x49c_32;
    if (v15 == 0) {
        return;
    }
    v16 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v15) / (float)(int32_t)self->f0x1f8_32;
    v17 = insert128(a4, as_u32(v16), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(self->f0x5e8_64, v17,   &v18);
    v19 = self->f0x4c0_32;
    v20 = self->f0x1a8_32;
    v21 = *(uint32_u *)(v19 == 0 ? (uint64_t)&self->f0x194_32 : (uint64_t)self + 384);
    v22 = v21 >> 24;
    v23 = (v21 >> 8) & 0xff;
    v24 = (v21 >> 16) & 0xff;
    v25 = v21 & 0xff;
    v26 = as_f32((uint32_t)v18) * 255.0f;
    v27 = f32_to_i32_trunc(255.0f - v26);
    if (v19 == 4) {
        v28 = v19;
    } else {
        v29 = self->f0x1ac_32;
        v30 = self->f0x194_32;
        v31 = self->f0x1a4_32;
        v32 = (v30 >> 16) & 0xff;
        v33 = v30 >> 24;
        v34 = (float)v33;
        v35 = v30 & 0xff;
        v36 = (v30 >> 8) & 0xff;
        v37 = (float)v32;
        v38 = (float)v36;
        v39 = (float)v35;
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 904)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v29 >> 24) - v33), v34)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v29 & 0xff) - v35), v39)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v29 >> 8) & 0xff) - v36), v38)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v29 >> 16) & 0xff) - v32), v37)) & 0xff) << 16));
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v31 >> 24) - v33), v34)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v31 & 0xff) - v35), v39)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v31 >> 8) & 0xff) - v36), v38)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v31 >> 16) & 0xff) - v32), v37)) & 0xff) << 16));
        v28 = __clobbered_rdx;
    }
    v40 = v27 != 0;
    sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x2b0_64)), (v28 & 0xffffffffffffff00) | v40);
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 680)), v27, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 600)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v20 >> 24) - v22), (float)v22)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v20 & 0xff) - v25), (float)v25)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v20 >> 8) & 0xff) - v23), (float)v23)) << 8) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v20 >> 16) & 0xff) - v24), (float)v24)) & 0xff) << 16));
    if (self->f0x230_8 == 0 && self->f0x4c0_32 != 1) {
        if (self->f0x21f_8 == 1) {
            sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 1000)), (uint8_t)f32_to_i32_trunc(v26), 0);
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | v40);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 616)), v27, 0);
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - self->f0x49c_32) >= (int32_t)self->f0x1f8_32) {
        self->f0x49c_32 = 0;
        self->f0x214_32 = 0;
    }
    return;
}

void sub_140db2ca0(struct s_140db2ca0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v6, v7, v16, v17, v25, v30, v31, v37, v40, v41;
    struct s_140db2ca0_32 *v2, *v15, *v23, *v26, *v39, *v47;
    float v3, v27;
    uint128_t v4, v5, v20, v21, v28, v29, v44, v45;
    int32_t v8, v9, v11, v12, v18, v19, v32, v33, v35, v36, v42, v43;
    uint8_t v10, v24, v34, v48;
    uint16_t v13;
    uint64_t v14, v22, v38, v46;

    v1 = a1->f0x108_32;
    if (v1 != 0) {
        v2 = (struct s_140db2ca0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = v2->f0x1a4_32;
            v7 = v2->f0x18c_32;
            v8 = v6 >> 24;
            v9 = (v6 >> 8) & 0xff;
            v10 = f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f);
            v11 = (v6 >> 16) & 0xff;
            v12 = v6 & 0xff;
            v13 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(((v7 >> 8) & 0xff) - v9), (float)v9)) << 8;
            if (v2->f0x230_8 != 1) {
                v14 = v13;
            } else {
                sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), ((uint64_t)v13 & 0xffffffffffffff00) | 1);
                sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 112)), v10, 0);
                v15 = (struct s_140db2ca0_32 *)a1->f0x0_64;
                v16 = v15->f0x1a8_32;
                v17 = v15->f0x18c_32;
                v18 = v16 >> 24;
                v19 = v16 & 0xff;
                v20 = v_lshrv32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v21 = (uint32_t)v5;
                v22 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v20)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_sitof32x4(v20))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v15)) + 600)), (uint32_t)(v22 >> 32) | ((uint32_t)v22 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v17 >> 24) - v18), (float)v18)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v17 & 0xff) - v19), (float)v19)) & 0xff))));
                v14 = __clobbered_rdx;
            }
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), (v14 & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 176)), v10, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v7 >> 24) - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v7 & 0xff) - v12), (float)v12)) & 0xff) | v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(((v7 >> 16) & 0xff) - v11), (float)v11)) & 0xff) << 16));
            v23 = (struct s_140db2ca0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x108_32) < (int32_t)v23->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0x108_32 = 0;
                v24 = v23->f0x204_8;
                v23->f0x204_8 = v24 - 1;
                if (v24 != 1) {
                    xmm4 = __clobbered_xmm4;
                } else {
                    sub_1457176e0(v23);
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
    }
    v25 = a1->f0x10c_32;
    if (v25 == 0) {
        return;
    }
    v26 = (struct s_140db2ca0_32 *)a1->f0x0_64;
    v27 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v25) / (float)(int32_t)v26->f0x1f4_32;
    v28 = insert128(xmm4, as_u32(v27), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), v27)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v26->f0x5e8_64, v28,   &v29);
    v30 = v26->f0x18c_32;
    v31 = v26->f0x1a4_32;
    v32 = v30 >> 24;
    v33 = (v30 >> 8) & 0xff;
    v34 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v29), 255.0f, 255.0f));
    v35 = (v30 >> 16) & 0xff;
    v36 = v30 & 0xff;
    v37 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)(((v31 >> 16) & 0xff) - v35), (float)v35)) & 0xff) << 16;
    if (v26->f0x230_8 != 1) {
        v38 = v37;
    } else {
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), ((uint64_t)v37 & 0xffffffffffffff00) | (uint8_t)(v34 != 0));
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 112)), v34, 0);
        v39 = (struct s_140db2ca0_32 *)a1->f0x0_64;
        v40 = v39->f0x18c_32;
        v41 = v39->f0x1a8_32;
        v42 = v40 >> 24;
        v43 = v40 & 0xff;
        v44 = v_lshrv32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v45 = (uint32_t)v29;
        v46 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v44)), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_sitof32x4(v44))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v39)) + 600)), (uint32_t)(v46 >> 32) | ((uint32_t)v46 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)((v41 >> 24) - v42), (float)v42)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)((v41 & 0xff) - v43), (float)v43)) & 0xff))));
        v38 = __clobbered_rdx;
    }
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), (v38 & 0xffffffffffffff00) | (uint8_t)(v34 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 176)), v34, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)((v31 >> 24) - v32), (float)v32)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)((v31 & 0xff) - v36), (float)v36)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v29), (float)(int32_t)(((v31 >> 8) & 0xff) - v33), (float)v33)) << 8) | v37);
    v47 = (struct s_140db2ca0_32 *)a1->f0x0_64;
    if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x10c_32) >= (int32_t)v47->f0x1f4_32) {
        a1->f0x10c_32 = 0;
        v48 = v47->f0x204_8;
        v47->f0x204_8 = v48 - 1;
        if (v48 == 1) {
            sub_1457176e0(v47); return;
        }
    }
    return;
}

void class_1461a3e80::sub_140db3200()
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint8_t v1, v31;
    uint32_t v2, v7, v8, v14, v15, v16, v17, v18, v23, v24, v30, v32, v42;
    int32_t v3, v9, v10, v19, v25, v26;
    float v4, v20, v33, v36, v37, v40, v41;
    uint128_t v5, v6, v11, v12, v21, v22, v27, v28, v34, v35, v38, v39;
    uint64_t v13, v29;

    v1 = this->f0x205_8;
    v2 = this->f0x464_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 3) << 3) + 496);
        v4 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v2) / (float)v3;
        v5 = insert128(xmm0, as_u32(v4), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v5,   &v6);
            v7 = this->f0x18c_32;
            v8 = this->f0x1a4_32;
            v9 = v8 >> 24;
            v10 = v8 & 0xff;
            v11 = (uint32_t)v6;
            v12 = v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v13 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v12)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_sitof32x4(v12))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v6), -0.19999999f, 1.0f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v10), (float)v10)) & 0xff))));
            if (v1 != 3) {
                v14 = *(uint32_u *)&g_14a943768;
                v15 = this->f0x464_32;
            } else {
                v16 = *(uint32_u *)&g_14a943768;
                v17 = this->f0x464_32;
                if (this->f0x468_32 != 0 || (int32_t)(v16 - v17) < (int32_t)this->f0x1ec_32) {
                    v14 = v16;
                    v15 = v17;
                } else {
                    this->f0x468_32 = v16 + (v16 == 0);
                    v14 = v16;
                    v15 = v17;
                }
            }
            if ((int32_t)(v14 - v15) >= v3) {
                this->f0x464_32 = 0;
                this->f0x460_32 = v14 + (v14 == 0);
            }
        }
    }
    v18 = this->f0x460_32;
    if (v18 != 0) {
        v19 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 3) << 2) + 496);
        v20 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v18) / (float)v19;
        v21 = insert128(xmm9, as_u32(v20), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), v20))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v21,   &v22);
            v23 = this->f0x1a4_32;
            v24 = this->f0x18c_32;
            v25 = v24 >> 24;
            v26 = v24 & 0xff;
            v27 = (uint32_t)v22;
            v28 = v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v29 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v28)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_sitof32x4(v28))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v22), 0.19999999f, 0.8f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v29 >> 32) | ((uint32_t)v29 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v22), (float)(int32_t)((v23 >> 24) - v25), (float)v25)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v22), (float)(int32_t)((v23 & 0xff) - v26), (float)v26)) & 0xff))));
            v30 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v30 - this->f0x460_32) >= v19) {
                this->f0x460_32 = 0;
                if (v1 != 3) {
                    this->f0x464_32 = v30 + (v30 == 0);
                    this->f0x205_8 = this->f0x205_8 + 1;
                } else {
                    this->f0x205_8 = 1;
                    v31 = this->f0x204_8;
                    this->f0x204_8 = v31 - 1;
                    if (v31 == 1) {
                        sub_1457176e0(this);
                    }
                }
            }
        }
    }
    v32 = this->f0x468_32;
    if (v32 == 0) {
        return;
    }
    v33 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v32) / (float)(int32_t)this->f0x1f4_32;
    v34 = insert128(xmm9, as_u32(v33), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), v33)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v34,   &v35);
    v36 = this->f0x1c8_f32;
    v37 = this->f0x1d0_f32;
    v38 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v35), this->f0x1cc_f32 - v36, v36));
    v39 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v35), this->f0x1d4_f32 - v37, v37));
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v38);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v39);
    if (this->f0x21c_8 == 1) {
        v40 = this->f0x1e4_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), f32_fma(as_f32((uint32_t)v35), this->f0x1e8_f32 - v40, v40));
        if (this->f0x22a_8 == 1) {
            sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), v38);
        }
    }
    if (this->f0x21f_8 == 1) {
        v41 = this->f0x1d8_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), insert128(v35, as_u32(f32_fma(this->f0x1dc_f32 - v41, as_f32((uint32_t)v35), v41)), 0, 32));
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x468_32) >= (int32_t)this->f0x1f4_32) {
        this->f0x468_32 = 0;
        v42 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v42;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), 0); return;
    }
    return;
}

uint64_t sub_140db37b0(struct s_140db37b0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm10;
    uint32_t v1, v6, v7, v8, v12, v15, v23, v24, v30, v35, v36, v45, v47, v48;
    struct s_140db37b0_32 *v2, *v22, *v31, *v46;
    float v3, v32, v39, v41, v42, v44;
    uint128_t v4, v5, v9, v10, v14, v17, v20, v27, v33, v34, v51, v52;
    int32_t v11, v13, v16, v19, v25, v26, v37, v38, v40, v43, v49, v50, v54;
    uint64_t v18, v21, v28, v53;
    uint8_t v29, v55;

    v1 = a1->f0xe8_32;
    if (v1 != 0) {
        v2 = (struct s_140db37b0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = v2->f0x1a4_32;
            v7 = v2->f0x180_32;
            v8 = v2->f0x1ac_32;
            v9 = (uint32_t)v5;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v6 >> 24;
            v12 = v7 >> 24;
            v13 = v6 & 0xff;
            v14 = v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v15 = v7 & 0xff;
            v16 = v8 >> 24;
            v17 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v18 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v17, v14)), v_sitof32x4(v14))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v19 = v8 & 0xff;
            v20 = v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v21 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v17, v20)), v_sitof32x4(v20))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 664)), (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v15 - v13), (float)v13)) & 0xff))));
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), (uint32_t)(v21 >> 32) | ((uint32_t)v21 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v16), (float)v16)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v15 - v19), (float)v19)) & 0xff))));
            v22 = (struct s_140db37b0_32 *)a1->f0x0_64;
            if (v22->f0x230_8 != 0 || v22->f0x231_8 == 1) {
                v23 = v22->f0x1a8_32;
                v24 = v22->f0x180_32;
                v25 = v23 >> 24;
                v26 = v23 & 0xff;
                v27 = v_lshrv32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v28 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v27)), v_sitof32x4(v27))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v22)) + 600)), (uint32_t)(v28 >> 32) | ((uint32_t)v28 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v24 >> 24) - v25), (float)v25)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v24 & 0xff) - v26), (float)v26)) & 0xff))));
                v22 = (struct s_140db37b0_32 *)a1->f0x0_64;
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xe8_32) >= (int32_t)v22->f0x1f4_32) {
                a1->f0xe8_32 = 0;
                v29 = v22->f0x204_8;
                v22->f0x204_8 = v29 - 1;
                if (v29 == 1) {
                    sub_1457176e0(v22);
                }
            }
        }
    }
    v30 = a1->f0xec_32;
    if (v30 == 0) {
        return (uint64_t)a1;
    }
    v31 = (struct s_140db37b0_32 *)a1->f0x0_64;
    v32 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v30) / (float)(int32_t)v31->f0x1f4_32;
    v33 = insert128(xmm10, as_u32(v32), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), v32)) {
        return (uint64_t)a1;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v31->f0x5e8_64, v33,   &v34);
    v35 = v31->f0x180_32;
    v36 = v31->f0x1a4_32;
    v37 = (v35 >> 16) & 0xff;
    v38 = v35 >> 24;
    v39 = (float)v38;
    v40 = v35 & 0xff;
    v41 = (float)v37;
    v42 = (float)v40;
    v43 = (v35 >> 8) & 0xff;
    v44 = (float)v43;
    v45 = v31->f0x1ac_32;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v31)) + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v36 >> 24) - v38), v39)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v36 & 0xff) - v40), v42)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v36 >> 8) & 0xff) - v43), v44)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v36 >> 16) & 0xff) - v37), v41)) & 0xff) << 16));
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v45 >> 24) - v38), v39)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v45 & 0xff) - v40), v42)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v45 >> 8) & 0xff) - v43), v44)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v45 >> 16) & 0xff) - v37), v41)) & 0xff) << 16));
    v46 = (struct s_140db37b0_32 *)a1->f0x0_64;
    if (v46->f0x230_8 != 0 || v46->f0x231_8 == 1) {
        v47 = v46->f0x180_32;
        v48 = v46->f0x1a8_32;
        v49 = v47 >> 24;
        v50 = v47 & 0xff;
        v51 = v_lshrv32x4(v_shuffle32x4((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v52 = (uint32_t)v34;
        v53 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v51)), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_sitof32x4(v51))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v46)) + 600)), (uint32_t)(v53 >> 32) | ((uint32_t)v53 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v48 >> 24) - v49), (float)v49)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v48 & 0xff) - v50), (float)v50)) & 0xff))));
        v46 = (struct s_140db37b0_32 *)a1->f0x0_64;
    }
    v54 = *(uint32_u *)&g_14a943768 - a1->f0xec_32;
    if (v54 < (int32_t)v46->f0x1f4_32) {
        a1 = (struct s_140db37b0_0 *)(uint64_t)(uint32_t)v54;
    } else {
        a1->f0xec_32 = 0;
        v55 = v46->f0x204_8;
        v46->f0x204_8 = v55 - 1;
        if (v55 == 1) {
            return sub_1457176e0(v46);
        }
        a1 = (struct s_140db37b0_0 *)(uint64_t)(uint32_t)v54;
    }
    return (uint64_t)a1;
}

void sub_140db3df0(struct s_140db3df0_0 *a1)
{
    struct s_140db3df0_0 *rbx;
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v10, v11, v18, v19, v26, v28, v29, v35, v36, v41, v42;
    struct s_140db3df0_32 *v2, *v9, *v20, *v27, *v37, *v43;
    float v3, v6, v21, v24, v38, v44;
    uint128_t v4, v5, v14, v15, v22, v23, v32, v33, v39, v40, v45, v46;
    uint64_t v7, v16, v34;
    uint8_t v8, v17, v25;
    int32_t v12, v13, v30, v31;

    v1 = a1->f0xf0_32;
    if (v1 != 0) {
        v2 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = as_f32((uint32_t)v5) * 255.0f;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v8 = f32_to_i32_trunc(v6);
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), v7);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), v8, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 992))), v7);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 984)), v8, 0);
            v9 = (struct s_140db3df0_32 *)a1->f0x0_64;
            if (v9->f0x231_8 == 0) {
                v10 = v9->f0x1a0_32;
                v11 = v9->f0x184_32;
                v12 = v10 >> 24;
                v13 = v10 & 0xff;
                v14 = v_lshrv32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v15 = (uint32_t)v5;
                v16 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v14)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_sitof32x4(v14))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v9)) + 600)), (uint32_t)(v16 >> 32) | ((uint32_t)v16 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v11 >> 24) - v12), (float)v12)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v11 & 0xff) - v13), (float)v13)) & 0xff))));
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v7);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v8, 0);
                v9 = (struct s_140db3df0_32 *)a1->f0x0_64;
                if (v9->f0x21f_8 == 1) {
                    v17 = f32_to_i32_trunc(255.0f - v6);
                    sub_1405915e0(((struct s_14052fd70_32 *)(v9->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v17 != 0));
                    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v17, 0);
                    v9 = (struct s_140db3df0_32 *)a1->f0x0_64;
                }
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf0_32) < (int32_t)v9->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
                rbx = a1;
            } else {
                a1->f0xf0_32 = 0;
                v18 = v9->f0x1d4_32;
                v9->f0x1c8_32 = v9->f0x1cc_32;
                v9->f0x1d0_32 = v18;
                v9->f0x1d8_32 = v9->f0x1dc_32;
                v9->f0x1e4_32 = v9->f0x1e8_32;
                xmm4 = __clobbered_xmm4;
                rbx = a1;
            }
        }
    }
    v19 = a1->f0xf4_32;
    if (v19 != 0) {
        v20 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v21 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v19) / (float)(int32_t)v20->f0x1f4_32;
        v22 = insert128(xmm4, as_u32(v21), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v20->f0x5e8_64, v22,   &v23);
            v24 = as_f32((uint32_t)v23) * 255.0f;
            v25 = f32_to_i32_trunc(255.0f - v24);
            v26 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v25 != 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), v26);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), v25, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 992))), v26);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 984)), v25, 0);
            v27 = (struct s_140db3df0_32 *)a1->f0x0_64;
            if (v27->f0x231_8 == 0) {
                v28 = v27->f0x184_32;
                v29 = v27->f0x1a0_32;
                v30 = v28 >> 24;
                v31 = v28 & 0xff;
                v32 = v_lshrv32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v33 = (uint32_t)v23;
                v34 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v32)), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_sitof32x4(v32))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v27)) + 600)), (uint32_t)(v34 >> 32) | ((uint32_t)v34 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v29 >> 24) - v30), (float)v30)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v29 & 0xff) - v31), (float)v31)) & 0xff))));
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v26);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v25, 0);
                v27 = (struct s_140db3df0_32 *)a1->f0x0_64;
                if (v27->f0x21f_8 == 1) {
                    sub_1405915e0(((struct s_14052fd70_32 *)(v27->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), (uint8_t)f32_to_i32_trunc(v24), 0);
                    v27 = (struct s_140db3df0_32 *)a1->f0x0_64;
                }
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf4_32) < (int32_t)v27->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0xf4_32 = 0;
                v35 = v27->f0x1d4_32;
                v27->f0x1c8_32 = v27->f0x1cc_32;
                v27->f0x1d0_32 = v35;
                v27->f0x1d8_32 = v27->f0x1dc_32;
                v27->f0x1e4_32 = v27->f0x1e8_32;
                xmm4 = __clobbered_xmm4;
            }
        }
    }
    v36 = a1->f0xf8_32;
    if (v36 != 0) {
        v37 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v38 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v36) / (float)(int32_t)v37->f0x1fc_32;
        v39 = insert128(xmm4, as_u32(v38), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), v38))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v37->f0x5e8_64, v39,   &v40);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v40), -179.0f, 255.0f)), 0);
            v41 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v41 - a1->f0xf8_32) < *(int32_u *)(a1->f0x0_64 + 508)) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0xf8_32 = 0;
                a1->f0xfc_32 = v41 + (v41 == 0);
                xmm4 = __clobbered_xmm4;
            }
        }
    }
    v42 = a1->f0xfc_32;
    if (v42 != 0) {
        v43 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v44 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v42) / (float)(int32_t)v43->f0x1fc_32;
        v45 = insert128(xmm4, as_u32(v44), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), v44))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v43->f0x5e8_64, v45,   &v46);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v46), 179.0f, 76.0f)), 0);
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xfc_32) >= *(int32_u *)(a1->f0x0_64 + 508)) {
                a1->f0xfc_32 = 0;
            }
        }
    }
    return;
}

void sub_140db4460(struct s_140db4460_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint32_t v1, v6, v7, v8, v10, v12, v28, v33, v34, v43, v44, v45;
    struct s_140db4460_32 *v2, *v25, *v29, *v51;
    float v3, v21, v30, v37, v39, v41, v42, v46;
    uint128_t v4, v5, v14, v15, v16, v17, v20, v31, v32;
    int32_t v9, v11, v13, v19, v35, v36, v38, v40;
    uint64_t v18, v23, v24, v50;
    uint8_t v22, v26, v27, v47, v49, v52;
    void *v48;

    v1 = a1->f0x100_32;
    if (v1 != 0) {
        v2 = (struct s_140db4460_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = v2->f0x194_32;
            v7 = v2->f0x1a4_32;
            v8 = v2->f0x1a8_32;
            v9 = v7 >> 24;
            v10 = v6 >> 24;
            v11 = v7 & 0xff;
            v12 = v6 & 0xff;
            v13 = v8 >> 24;
            v14 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v15 = v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v16 = (uint32_t)v5;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v17, v_sitof32x4(v_sub32x4(v15, v14)), v_sitof32x4(v14))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v19 = v8 & 0xff;
            v20 = v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v21 = as_f32((uint32_t)v5) * 255.0f;
            v22 = f32_to_i32_trunc(v21);
            v23 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v17, v_sitof32x4(v_sub32x4(v15, v20)), v_sitof32x4(v20))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 664)), (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v10 - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v11), (float)v11)) & 0xff))));
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 600)), (uint32_t)(v23 >> 32) | ((uint32_t)v23 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v10 - v13), (float)v13)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v19), (float)v19)) & 0xff))));
            v24 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), v24);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 64)), v22, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 688))), v24);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 680)), v22, 0);
            v25 = (struct s_140db4460_32 *)a1->f0x0_64;
            if (v25->f0x230_8 == 0) {
                v26 = f32_to_i32_trunc(255.0f - v21);
                sub_1405915e0(((struct s_14052fd70_32 *)(v25->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v26 != 0));
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v26, 0);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v24);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v22, 0);
                v25 = (struct s_140db4460_32 *)a1->f0x0_64;
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x100_32) >= (int32_t)v25->f0x1f4_32) {
                a1->f0x100_32 = 0;
                v27 = v25->f0x204_8;
                v25->f0x204_8 = v27 - 1;
                if (v27 == 1) {
                    sub_1457176e0(v25);
                }
            }
        }
    }
    v28 = a1->f0x104_32;
    if (v28 == 0) {
        return;
    }
    v29 = (struct s_140db4460_32 *)a1->f0x0_64;
    v30 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v28) / (float)(int32_t)v29->f0x1f4_32;
    v31 = insert128(xmm9, as_u32(v30), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), v30)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v29->f0x5e8_64, v31,   &v32);
    v33 = v29->f0x1a4_32;
    v34 = v29->f0x194_32;
    v35 = (v34 >> 16) & 0xff;
    v36 = v34 >> 24;
    v37 = (float)v36;
    v38 = v34 & 0xff;
    v39 = (float)v38;
    v40 = (v34 >> 8) & 0xff;
    v41 = (float)v35;
    v42 = (float)v40;
    v43 = v29->f0x1ac_32;
    v44 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v43 >> 24) - v36), v37)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v43 & 0xff) - v38), v39)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v43 >> 8) & 0xff) - v40), v42)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v43 >> 16) & 0xff) - v35), v41)) & 0xff) << 16);
    v45 = v29->f0x1a8_32;
    v46 = as_f32((uint32_t)v32) * 255.0f;
    v47 = f32_to_i32_trunc(255.0f - v46);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v29)) + 664)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v33 >> 24) - v36), v37)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v33 & 0xff) - v38), v39)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v33 >> 8) & 0xff) - v40), v42)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v33 >> 16) & 0xff) - v35), v41)) & 0xff) << 16));
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), v44);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 600)), (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v45 >> 24) - v36), v37)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v45 & 0xff) - v38), v39)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v45 >> 8) & 0xff) - v40), v42)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v45 >> 16) & 0xff) - v35), v41)) & 0xff) << 16));
    v48 = ((char *)((void *)a1)) + 64;
    v49 = v47 != 0;
    v50 = ((uint64_t)v44 & 0xffffffffffffff00) | v49;
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), v50);
    sub_141208cd0(((struct s_14052fd40_0 *)(v48)), v47, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 688))), v50);
    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 680)), v47, 0);
    v51 = (struct s_140db4460_32 *)a1->f0x0_64;
    if (v51->f0x230_8 == 0) {
        sub_1405915e0(((struct s_14052fd70_32 *)(v51->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), (uint8_t)f32_to_i32_trunc(v46), 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), (uint32_t)(((uint64_t)v48 & 0xffffffffffffff00) | v49));
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v47, 0);
        v51 = (struct s_140db4460_32 *)a1->f0x0_64;
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x104_32) >= (int32_t)v51->f0x1f4_32) {
        a1->f0x104_32 = 0;
        v52 = v51->f0x204_8;
        v51->f0x204_8 = v52 - 1;
        if (v52 == 1) {
            sub_1457176e0(v51); return;
        }
    }
    return;
}

void class_1461a3e80::sub_140db4ad0()
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint8_t v1, v60, v61;
    uint32_t v2, v7, v8, v14, v15, v20, v21, v27, v28, v30, v31, v32, v34, v35, v39, v40, v46, v47, v52,
        v53, v56, v63, v73;
    int32_t v3, v9, v10, v16, v22, v23, v33, v42, v54, v55;
    float v4, v17, v36, v43, v48, v57, v64, v67, v68, v71, v72;
    uint128_t v5, v6, v11, v12, v18, v19, v24, v25, v37, v38, v44, v45, v49, v50, v51, v58, v59, v65,
        v66, v69, v70;
    uint64_t v13, v26;
    void *v29;
    bool v41;
    struct s_140db4ad0_32 *v62;

    v1 = this->f0x205_8;
    v2 = this->f0x44c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 9) << 2) + 496);
        v4 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v2) / (float)v3;
        v5 = insert128(xmm0, as_u32(v4), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v5,   &v6);
            v7 = this->f0x19c_32;
            v8 = this->f0x1a4_32;
            v9 = v8 >> 24;
            v10 = v8 & 0xff;
            v11 = (uint32_t)v6;
            v12 = v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v13 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v12)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_sitof32x4(v12))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4cccd0, as_u32(f32_fma(as_f32((uint32_t)v6), 0.20000005f, 1.0f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v10), (float)v10)) & 0xff))));
            v14 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v14 - this->f0x44c_32) >= v3) {
                this->f0x44c_32 = 0;
                this->f0x450_32 = v14 + (v14 == 0);
            }
        }
    }
    v15 = this->f0x450_32;
    if (v15 != 0) {
        v16 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 9) << 3) + 496);
        v17 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v15) / (float)v16;
        v18 = insert128(xmm9, as_u32(v17), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), v17))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v18,   &v19);
            v20 = this->f0x1a4_32;
            v21 = this->f0x19c_32;
            v22 = v21 >> 24;
            v23 = v21 & 0xff;
            v24 = (uint32_t)v19;
            v25 = v_lshrv32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v26 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v25)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_sitof32x4(v25))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4cccd0, as_u32(f32_fma(as_f32((uint32_t)v19), -0.20000005f, 1.2f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v26 >> 32) | ((uint32_t)v26 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)((v20 >> 24) - v22), (float)v22)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)((v20 & 0xff) - v23), (float)v23)) & 0xff))));
            v27 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v27 - this->f0x450_32) >= v16) {
                this->f0x450_32 = 0;
                if (v1 == 9) {
                    v28 = this->f0x444_32;
                    if (v28 == 0) {
                        v29 = ((char *)((void *)this)) + 1092;
                        goto L_b3;
                    }
                    v30 = v27;
                    v31 = v28;
                    v29 = ((char *)((void *)this)) + 1092;
                    goto L_b18;
                }
                this->f0x44c_32 = v27 + (v27 == 0);
                this->f0x205_8 = this->f0x205_8 + 1;
                v32 = this->f0x444_32;
                if (v32 == 0) {
                    v29 = ((char *)((void *)this)) + 1092;
                    goto L_b3;
                }
                v30 = v27;
                v31 = v32;
                v29 = ((char *)((void *)this)) + 1092;
                v33 = this->f0x1f0_32;
                goto L_b45;
            }
        }
    }
    v34 = this->f0x444_32;
    if (v34 != 0) {
        v30 = *(uint32_u *)&g_14a943768;
        if (v1 != 9) {
            v31 = v34;
            v29 = ((char *)((void *)this)) + 1092;
            v33 = this->f0x1f0_32;
            goto L_b45;
        }
        v31 = v34;
        v29 = ((char *)((void *)this)) + 1092;
    L_b18:
        v33 = this->f0x1f4_32;
        if (this->f0x458_32 == 0) {
            v35 = v30 + (v30 == 0);
            this->f0x458_32 = v35;
            this->f0x454_32 = v35;
        }
    L_b45:
        v36 = (float)(int32_t)(v30 - v31) / (float)v33;
        v37 = insert128(xmm9, as_u32(v36), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), v36))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v37,   &v38);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v38) * 255.0f), 0);
            v39 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v39 - this->f0x444_32) >= v33) {
                *(uint32_u *)v29 = 0;
                if (v1 != 9) {
                    this->f0x448_32 = v39 + (v39 == 0);
                }
            }
        }
    } else {
        v29 = ((char *)((void *)this)) + 1092;
    }
L_b3:
    v40 = this->f0x448_32;
    if (v40 != 0) {
        v41 = v1 == 9;
        v42 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v41 << 2) + 496);
        v43 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v40) / (float)v42;
        v44 = insert128(xmm9, as_u32(v43), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), v43))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v44,   &v45);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), (uint8_t)f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v45), 255.0f, 255.0f)), 0);
            v46 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v46 - this->f0x448_32) >= v42) {
                this->f0x448_32 = 0;
                if (!v41) {
                    *(uint32_u *)v29 = v46 + (v46 == 0);
                }
            }
        }
    }
    v47 = this->f0x458_32;
    if (v47 != 0) {
        v48 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v47) / (float)(int32_t)this->f0x1f8_32;
        v49 = insert128(xmm9, as_u32(v48), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), v48))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v49,   &v50);
            v51 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v50), this->f0x1c4_f32, -258.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 920)), 255, 0);
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), v51);
            v52 = *(uint32_u *)&g_14a943768;
            v53 = this->f0x458_32;
            if (this->f0x454_32 == 0) {
                v54 = v52 - v53;
                if (v54 < (int32_t)this->f0x1ec_32) {
                    v55 = v54;
                } else {
                    this->f0x454_32 = v52 + (v52 == 0);
                    v55 = v54;
                }
            } else {
                v55 = v52 - v53;
            }
            if (v55 >= (int32_t)this->f0x1f8_32) {
                this->f0x458_32 = 0;
                this->f0x45c_32 = v52 + (v52 == 0);
            }
        }
    }
    v56 = this->f0x45c_32;
    if (v56 != 0) {
        v57 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v56) / (float)(int32_t)this->f0x1f4_32;
        v58 = insert128(xmm9, as_u32(v57), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), v57))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v58,   &v59);
            v60 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v59), 255.0f, 255.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v60 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 920)), v60, 0);
            if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x45c_32) >= (int32_t)this->f0x1f4_32) {
                this->f0x45c_32 = 0;
                sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), -258.0f);
                this->f0x205_8 = 1;
                v61 = this->f0x204_8;
                this->f0x204_8 = v61 - 1;
                if (v61 == 1) {
                    sub_1457176e0(this);
                }
                sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), 0, 0);
                sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), 0);
                v62 = (struct s_140db4ad0_32 *)this->f0x158_64;
                if (v62 != NULL) {
                    v62->f0x5d_8 = 0;
                }
            }
        }
    }
    v63 = this->f0x454_32;
    if (v63 == 0) {
        return;
    }
    v64 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v63) / (float)(int32_t)this->f0x1f4_32;
    v65 = insert128(xmm9, as_u32(v64), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v65 ^ u128(0x8000000080000000, 0x8000000080000000))), v64)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v65,   &v66);
    v67 = this->f0x1c8_f32;
    v68 = this->f0x1d0_f32;
    v69 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v66), this->f0x1cc_f32 - v67, v67));
    v70 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v66), this->f0x1d4_f32 - v68, v68));
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v69);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v70);
    if (this->f0x21c_8 == 1) {
        v71 = this->f0x1e4_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), f32_fma(as_f32((uint32_t)v66), this->f0x1e8_f32 - v71, v71));
        if (this->f0x22a_8 == 1) {
            sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), v69);
        }
    }
    if (this->f0x21f_8 == 1) {
        v72 = this->f0x1d8_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), insert128(v66, as_u32(f32_fma(this->f0x1dc_f32 - v72, as_f32((uint32_t)v66), v72)), 0, 32));
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x454_32) >= (int32_t)this->f0x1f4_32) {
        this->f0x454_32 = 0;
        v73 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v73;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
    }
    return;
}

void class_1461a3e80::sub_140db5400()
{
    uint128_t xmm0;
    uint128_t xmm10;
    uint8_t v1, v44, v47, v62, v75, v77;
    uint32_t v2, v7, v8, v15, v16, v21, v22, v28, v29, v35, v36, v45, v48, v49, v52, v55, v60, v63, v64,
        v69, v70, v71, v76;
    int32_t v3, v11, v12, v17, v18, v24, v30, v31, v37, v38, v50, v51, v54, v56, v59;
    float v4, v25, v39, v43, v57, v65, v72;
    uint128_t v5, v6, v9, v10, v13, v19, v26, v27, v32, v33, v40, v41, v58, v61, v66, v67, v68, v73, v74;
    uint64_t v14, v20, v34, v42;
    bool v23, v53;
    void *v46;

    v1 = this->f0x206_8;
    v2 = this->f0x46c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 3) << 2) + 496);
        v4 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v2) / (float)v3;
        v5 = insert128(xmm0, as_u32(v4), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v5,   &v6);
            v7 = this->f0x19c_32;
            v8 = this->f0x1a4_32;
            v9 = (uint32_t)v6;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v8 >> 24;
            v12 = v8 & 0xff;
            v13 = v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v14 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v13)), v_sitof32x4(v13))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4cccd0, as_u32(f32_fma(as_f32((uint32_t)v6), 0.20000005f, 1.0f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v14 >> 32) | ((uint32_t)v14 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v12), (float)v12)) & 0xff))));
            if (v1 == 3 && this->f0x231_8 == 0) {
                v15 = this->f0x1a0_32;
                v16 = this->f0x184_32;
                v17 = v15 >> 24;
                v18 = v15 & 0xff;
                v19 = v_lshrv32x4(v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v20 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v19)), v_sitof32x4(v19))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), (uint32_t)(v20 >> 32) | ((uint32_t)v20 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v16 >> 24) - v17), (float)v17)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v16 & 0xff) - v18), (float)v18)) & 0xff))));
                sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 616)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v6) * 255.0f), 0);
            }
            v21 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v21 - this->f0x46c_32) >= v3) {
                this->f0x46c_32 = 0;
                this->f0x470_32 = v21 + (v21 == 0);
            }
        }
    }
    v22 = this->f0x470_32;
    if (v22 != 0) {
        v23 = v1 == 3;
        v24 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 3) + 496);
        v25 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v22) / (float)v24;
        v26 = insert128(xmm10, as_u32(v25), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), v25))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v26,   &v27);
            v28 = this->f0x1a4_32;
            v29 = this->f0x19c_32;
            v30 = v29 >> 24;
            v31 = v29 & 0xff;
            v32 = (uint32_t)v27;
            v33 = v_lshrv32x4(v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v34 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v33)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_sitof32x4(v33))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0xbe4cccd0, as_u32(f32_fma(as_f32((uint32_t)v27), -0.20000005f, 1.2f)), 0, 32));
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), (uint32_t)(v34 >> 32) | ((uint32_t)v34 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v27), (float)(int32_t)((v28 >> 24) - v30), (float)v30)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v27), (float)(int32_t)((v28 & 0xff) - v31), (float)v31)) & 0xff))));
            v35 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v35 - this->f0x470_32) >= v24) {
                this->f0x470_32 = 0;
                if (!v23) {
                    this->f0x46c_32 = v35 + (v35 == 0);
                    this->f0x206_8 = this->f0x206_8 + 1;
                }
            }
        }
    }
    v36 = this->f0x474_32;
    if (v36 != 0) {
        v37 = this->f0x1f0_32;
        v38 = this->f0x1f4_32;
        v39 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v36) / (float)(v1 == 3 ? v38 : v37);
        v40 = insert128(xmm10, as_u32(v39), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), v39))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v40,   &v41);
            v42 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v43 = as_f32((uint32_t)v41) * 255.0f;
            v44 = f32_to_i32_trunc(v43);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), v42);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 936)), v44, 0);
            if (v1 != 3) {
                v45 = *(uint32_u *)&g_14a943768;
                if ((int32_t)(v45 - this->f0x474_32) >= v37) {
                    this->f0x474_32 = 0;
                    this->f0x478_32 = v45 + (v45 == 0);
                }
            } else {
                if (this->f0x21f_8 == 1) {
                    v46 = ((char *)((void *)this)) + 1000;
                    if ((uint8_t)sub_141b46760(((struct s_14052fd40_0 *)(v46))) != 0) {
                        v47 = f32_to_i32_trunc(255.0f - v43);
                        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v47 != 0));
                        sub_141208cd0(((struct s_14052fd40_0 *)(v46)), v47, 0);
                    }
                }
                v48 = *(uint32_u *)&g_14a943768;
                v49 = this->f0x474_32;
                if (this->f0x47c_32 == 0) {
                    v50 = v48 - v49;
                    if (v50 < (int32_t)this->f0x1f0_32) {
                        v51 = v50;
                    } else {
                        this->f0x47c_32 = v48 + (v48 == 0);
                        v51 = v50;
                    }
                } else {
                    v51 = v48 - v49;
                }
                if (v51 >= v38) {
                    this->f0x474_32 = 0;
                    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), this->f0x1cc_32);
                    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d4_32);
                    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), v42);
                    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 984)), v44, 0);
                }
            }
        }
    }
    v52 = this->f0x478_32;
    if (v52 != 0) {
        v53 = v1 == 3;
        v54 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v53 << 2) + 496);
        v55 = *(uint32_u *)&g_14a943768;
        v56 = v55 - v52;
        v57 = (float)v56 / (float)v54;
        v58 = insert128(xmm10, as_u32(v57), 0, 32);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), v57)) {
            v59 = v56;
            v60 = v55;
        } else {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v58,   &v61);
            v62 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v61), 255.0f, 255.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v62 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 936)), v62, 0);
            v63 = *(uint32_u *)&g_14a943768;
            v59 = v63 - this->f0x478_32;
            v60 = v63;
        }
        if (v59 >= v54) {
            this->f0x478_32 = 0;
            if (!v53) {
                this->f0x474_32 = v60 + (v60 == 0);
            }
        }
    }
    v64 = this->f0x47c_32;
    if (v64 != 0) {
        v65 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v64) / (float)(int32_t)this->f0x1f8_32;
        v66 = insert128(xmm10, as_u32(v65), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v66 ^ u128(0x8000000080000000, 0x8000000080000000))), v65))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v66,   &v67);
            v68 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v67), this->f0x1c4_f32, -258.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 920)), 255, 0);
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), v68);
            v69 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v69 - this->f0x47c_32) >= (int32_t)this->f0x1f8_32) {
                this->f0x47c_32 = 0;
                v70 = v69 + (v69 == 0);
                this->f0x480_32 = v70;
                this->f0x478_32 = v70;
            }
        }
    }
    v71 = this->f0x480_32;
    if (v71 == 0) {
        return;
    }
    v72 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v71) / (float)(int32_t)this->f0x1f4_32;
    v73 = insert128(xmm10, as_u32(v72), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v73 ^ u128(0x8000000080000000, 0x8000000080000000))), v72)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v73,   &v74);
    v75 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v74), 255.0f, 255.0f));
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v75 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 920)), v75, 0);
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x480_32) < (int32_t)this->f0x1f4_32) {
        return;
    }
    this->f0x480_32 = 0;
    v76 = this->f0x1d4_32;
    this->f0x1c8_32 = this->f0x1cc_32;
    this->f0x1d0_32 = v76;
    this->f0x1d8_32 = this->f0x1dc_32;
    this->f0x1e4_32 = this->f0x1e8_32;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), -258.0f);
    if (this->f0x21e_8 == 1) {
        sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f);
    }
    this->f0x206_8 = 1;
    this->f0x22e_8 = 0;
    v77 = this->f0x204_8;
    this->f0x204_8 = v77 - 1;
    if (v77 == 1) {
        sub_1457176e0(this); return;
    }
    return;
}
