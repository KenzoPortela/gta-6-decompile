#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_14092c3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/scene/onScreenPOILinkage.h"
#include "americas/src/sub_story/game/audio/audio_1422b7390.h"
#include "americas/src/sub_story/game/frontend/frontend_1457176e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458099f0.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"
#include "americas/src/sub_story/game/audio/audio_145c9b4f0.h"

uint64_t class_1461a3e80::vf25()
{
    uint64_t v1;

    this->sub_140db0710();
    this->sub_140db0840(__noarg, __noarg, __noarg);
    this->sub_140db11f0(__noarg, __noarg, __noarg);
    this->sub_140db4ad0();
    this->sub_140db3200();
    v1 = this->sub_140db22d0();
    if (this->f0x214_32 == 0 && this->f0x4c0_32 != 2) {
        v1 = this->sub_140db0b50(__noarg, __noarg, __noarg);
    }
    if (this->f0x21c_8 != 1) {
        return v1;
    }
    this->sub_140db5400();
    this->sub_140db1e20(__noarg, __noarg, __noarg);
    this->sub_140db19d0();
    this->sub_140db0630();
    if (this->f0x22a_8 == 1) {
        this->sub_140db15d0();
        this->sub_140db27a0(__noarg, __noarg, __noarg);
    }
    return sub_140db05a0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), __noarg, __noarg, __noarg);
}

uint64_t sub_140db05a0(struct s_140db05a0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_140db05a0_32 *v1;

    sub_140db09b0(a1, __noarg, __noarg, a4);
    sub_140db37b0(a1);
    sub_140db3df0(a1);
    sub_140db2ca0(a1);
    sub_140db0ea0(a1);
    v1 = (struct s_140db05a0_32 *)a1->f0x0_64;
    if (v1->f0x22a_8 == 1) {
        v1 = (struct s_140db05a0_32 *)sub_140db4460(a1);
    }
    if (__builtin_expect(!!(a1->f0x8_32 == 1), 0)) {
        v1 = (struct s_140db05a0_32 *)sub_140387cb0(a1->f0x128_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_140db05a0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf0_32) >= (int32_t)v1->f0x1f4_32) {
                return sub_1422b7390(a1);
            }
        }
    }
    return (uint64_t)v1;
}

void class_1461a3e80::sub_140db0630()
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v5;
    uint128_t v3, v4;
    uint8_t v6;

    v1 = this->f0x4a8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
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
        if (__builtin_expect(!!(v6 == 1), 0)) {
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

    if (__builtin_expect(!!(this->f0x418_32 != 0), 0)) {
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
        ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 664, v10, (uint32_t)v6);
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
    if (__builtin_expect(!!(v1 != 0), 0)) {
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

int32_t class_1461a3e80::sub_140db0b50(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v9, v10, v13, v15, v16, v21, v22, v29, v30, v31;
    float v2, v11, v18;
    uint128_t v3, v4, v12, v14, v19, v20, v25, v26;
    int32_t v17, v23, v24, v28;
    uint64_t v27;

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
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) {
            v13 = v10;
        } else {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v12,   &v14);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v14), 0.19999999f, 0.8f)), 0, 32));
            v15 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v15 - this->f0x438_32) < (int32_t)this->f0x1f0_32) {
                a4 = __clobbered_xmm3;
                v13 = v15;
            } else {
                this->f0x438_32 = 0;
                v16 = v15 + (v15 == 0);
                this->f0x440_32 = v16;
                a4 = __clobbered_xmm3;
                v13 = v16;
            }
        }
    } else {
        v13 = v10;
    }
    if (this->f0x43c_32 != 0) {
        this->sub_14597f1c0();
        v17 = *(uint32_u *)&g_14a943768 - this->f0x43c_32;
        v18 = (float)v17 / (float)(int32_t)this->f0x1f0_32;
        v19 = insert128(a4, as_u32(v18), 0, 32);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), v18)) {
            v13 = v17;
        } else {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v19,   &v20);
            v21 = this->f0x1a4_32;
            v22 = this->f0x18c_32;
            v24 = v22 & 0xff;
            v23 = v22 >> 24;
            v25 = (uint32_t)v20;
            v26 = v_lshrv32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v27 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v26)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_sitof32x4(v26))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 664, (uint32_t)(v27 >> 32) | ((uint32_t)v27 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v20), (float)(int32_t)((v21 >> 24) - v23), (float)v23)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v20), (float)(int32_t)((v21 & 0xff) - v24), (float)v24)) & 0xff))), (uint32_t)v24);
            v28 = *(uint32_u *)&g_14a943768 - this->f0x43c_32;
            if (v28 < (int32_t)this->f0x1f0_32) {
                v13 = v28;
            } else {
                this->f0x43c_32 = 0;
                v13 = v28;
            }
        }
    }
    v29 = this->f0x440_32;
    if (v29 != 0) {
        v30 = *(uint32_u *)&g_14a943768;
        if ((int32_t)(v30 - v29) < (int32_t)this->f0x200_32) {
            v13 = v30;
        } else {
            v31 = v30 + (v30 == 0);
            this->f0x434_32 = v31;
            this->f0x440_32 = 0;
            v13 = v31;
        }
    }
    return v13;
}

void sub_140db0ea0(struct s_140db0ea0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm5;
    int32_t v1, v6, v7, v15, v18, v23, v24, v32;
    struct s_140db0ea0_32 *v2, *v16, *v19, *v33;
    float v3, v20;
    uint128_t v4, v5, v12, v13, v21, v22, v29, v30;
    void *v8, *v25;
    int32_t v9, v11, v26, v28;
    uint8_t v10, v17, v27, v34;
    uint64_t v14, v31;

    v1 = a1->f0x110_32;
    if (v1 != 0) {
        v2 = (struct s_140db0ea0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = v2->f0x18c_32;
            v7 = v2->f0x1a4_32;
            v8 = ((char *)((void *)a1)) + 128;
            v9 = v7 & 0xff;
            v10 = f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f);
            v11 = v7 >> 24;
            v12 = (uint32_t)v5;
            v13 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v14 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v13)), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_sitof32x4(v13))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v15 = (uint32_t)(v14 >> 32) | ((uint32_t)v14 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v6 >> 24) - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v6 & 0xff) - v9), (float)v9)) & 0xff)));
            ((void * (*)(FD_ANYARGS))sub_1405915e0)(a1->f0x88_64, ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1, (uint8_t)v7);
            sub_141208cd0(((struct s_14052fd40_0 *)(v8)), v10, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), v15);
            v16 = (struct s_140db0ea0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x110_32) < (int32_t)v16->f0x1f4_32) {
                xmm5 = __clobbered_xmm5;
            } else {
                a1->f0x110_32 = 0;
                v17 = v16->f0x204_8;
                v16->f0x204_8 = v17 - 1;
                if (v17 != 1) {
                    xmm5 = __clobbered_xmm5;
                } else {
                    sub_1457176e0(v16);
                    xmm5 = __clobbered_xmm5;
                }
            }
        }
    }
    v18 = a1->f0x114_32;
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_140db0ea0_32 *)a1->f0x0_64;
    v20 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v18) / (float)(int32_t)v19->f0x1f4_32;
    v21 = insert128(xmm5, as_u32(v20), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), v20))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(v19->f0x5e8_64, v21,   &v22);
        v23 = v19->f0x1a4_32;
        v24 = v19->f0x18c_32;
        v25 = ((char *)((void *)a1)) + 128;
        v26 = v24 & 0xff;
        v27 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v22), 255.0f, 255.0f));
        v28 = v24 >> 24;
        v29 = (uint32_t)v22;
        v30 = v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v31 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v30)), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_sitof32x4(v30))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v32 = (uint32_t)(v31 >> 32) | ((uint32_t)v31 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v22), (float)(int32_t)((v23 >> 24) - v28), (float)v28)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v22), (float)(int32_t)((v23 & 0xff) - v26), (float)v26)) & 0xff)));
        ((void * (*)(FD_ANYARGS))sub_1405915e0)(a1->f0x88_64, ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | (uint8_t)(v27 != 0), (uint8_t)v24);
        sub_141208cd0(((struct s_14052fd40_0 *)(v25)), v27, 0);
        sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), v32);
        v33 = (struct s_140db0ea0_32 *)a1->f0x0_64;
        if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x114_32) >= (int32_t)v33->f0x1f4_32) {
            a1->f0x114_32 = 0;
            v34 = v33->f0x204_8;
            v33->f0x204_8 = v34 - 1;
            if (v34 == 1) {
                sub_1457176e0(v33); return;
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
    if (__builtin_expect(!!(v1 != 0), 0)) {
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
            v21 = v19 & 0xff;
            v20 = v19 >> 24;
            v22 = (uint32_t)v17;
            v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v24 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v23)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 664, (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 >> 24) - v20), (float)v20)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int32_t)((v18 & 0xff) - v21), (float)v21)) & 0xff))), (uint32_t)v21);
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
    uint32_t v1, v5, v6, v7, v9, v11, v19, v23, v30, v38;
    float v2, v26, v27;
    uint128_t v3, v4, v12, v13, v14, v15, v20, v25, v31;
    int32_t v8, v10, v17, v18, v22, v24;
    uint64_t v16, v21, v29, v32;
    uint8_t v28, v35, v37;
    void *v33, *v34, *v36;

    v1 = this->f0x490_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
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
    v23 = (uint32_t)(v21 >> 32) | ((uint32_t)v21 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v17), (float)v17)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v18), (float)v18)) & 0xff)));
    v24 = v19 & 0xff;
    v25 = v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v26 = this->f0x1d0_f32;
    v27 = as_f32((uint32_t)v4) * 255.0f;
    v28 = f32_to_i32_trunc(v27);
    v29 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v15, v_sitof32x4(v_sub32x4(v13, v25)), v_sitof32x4(v25))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v30 = (uint32_t)(v29 >> 32) | ((uint32_t)v29 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v22), (float)v22)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v24), (float)v24)) & 0xff)));
    v31 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v4), this->f0x1d4_f32 - v26, v26));
    ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 904, (uint32_t)(v16 >> 32) | ((uint32_t)v16 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v10), (float)v10)) & 0xff))), __noarg, (uint32_t)v22);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v23);
    v32 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v33 = ((char *)((void *)this)) + 680;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2b0_64)), v32);
    sub_141208cd0(((struct s_14052fd40_0 *)(v33)), v28, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), v30);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v31);
    if (this->f0x230_8 == 0) {
        if (this->f0x21f_8 == 1) {
            v34 = ((char *)((void *)this)) + 1000;
            v35 = f32_to_i32_trunc(255.0f - v27);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v35 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(v34)), v35, 0);
        }
        v36 = ((char *)((void *)this)) + 616;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), v32);
        sub_141208cd0(((struct s_14052fd40_0 *)(v36)), v28, 0);
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x490_32) >= (int32_t)this->f0x1f8_32) {
        this->f0x490_32 = 0;
        v37 = this->f0x204_8;
        this->f0x204_8 = v37 - 1;
        if (__builtin_expect(!!(v37 == 1), 0)) {
            sub_1457176e0(this);
        }
        v38 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v38;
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
    int32_t v1, v5, v6, v7, v9, v11, v21, v22, v23, v27, v28, v37, v38, v39;
    float v2, v24, v31, v33, v35, v36;
    uint128_t v3, v4, v13, v14, v15, v16, v19, v25, v26;
    int32_t v8, v10, v12, v18, v29, v30, v32, v34;
    uint64_t v17, v20;
    uint8_t v40;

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
            v21 = (uint32_t)(v20 >> 32) | ((uint32_t)v20 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v12), (float)v12)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v18), (float)v18)) & 0xff)));
            ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 664, (uint32_t)(v17 >> 32) | ((uint32_t)v17 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v9 - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)(v11 - v10), (float)v10)) & 0xff))), __noarg, (uint32_t)v12);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), v21);
            v22 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v22 - this->f0x4a0_32) >= (int32_t)this->f0x1f8_32) {
                this->f0x4a0_32 = 0;
                this->f0x4a4_32 = v22 + (v22 == 0);
            }
        }
    }
    v23 = this->f0x4a4_32;
    if (v23 == 0) {
        return;
    }
    v24 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v23) / (float)(int32_t)this->f0x1f8_32;
    v25 = insert128(xmm9, as_u32(v24), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), v24))) {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v25,   &v26);
        v27 = this->f0x1a4_32;
        v28 = this->f0x180_32;
        v29 = (v28 >> 16) & 0xff;
        v30 = v28 >> 24;
        v31 = (float)v30;
        v32 = v28 & 0xff;
        v33 = (float)v32;
        v34 = (v28 >> 8) & 0xff;
        v35 = (float)v34;
        v36 = (float)v29;
        v37 = this->f0x1ac_32;
        v38 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(((v37 >> 8) & 0xff) - v34), v35)) << 8) & 0xffff;
        v39 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v37 >> 24) - v30), v31)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v37 & 0xff) - v32), v33)) & 0xff) | v38 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(((v37 >> 16) & 0xff) - v29), v36)) & 0xff) << 16);
        ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 664, (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v27 >> 24) - v30), v31)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v27 & 0xff) - v32), v33)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(((v27 >> 8) & 0xff) - v34), v35)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(((v27 >> 16) & 0xff) - v29), v36)) & 0xff) << 16), v38, (uint32_t)v29);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), v39);
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x4a4_32) >= (int32_t)this->f0x1f8_32) {
            this->f0x4a4_32 = 0;
            v40 = this->f0x204_8;
            this->f0x204_8 = v40 - 1;
            if (v40 == 1) {
                sub_1457176e0(this); return;
            }
        }
    }
    return;
}

void class_1461a3e80::sub_140db1e20(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v10, v12, v13, v15, v19, v20, v35;
    float v2, v7, v16, v25, v27, v29;
    uint128_t v3, v4, v8, v9, v17, v18, v23, v24, v28, v30;
    uint8_t v11, v14, v31, v33;
    int32_t v21, v22;
    uint64_t v26;
    void *v32, *v34, *v36;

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
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v6) / (float)(int32_t)this->f0x1f0_32;
        v8 = insert128(a4, as_u32(v7), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v8,   &v9);
            sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v9), 0.19999999f, 0.8f)), 0, 32));
            v10 = *(uint32_u *)&g_14a943768;
            if (__builtin_expect(!!((int32_t)(v10 - this->f0x488_32) < (int32_t)this->f0x1f0_32), 1)) {
                a4 = __clobbered_xmm3;
            } else {
                this->f0x488_32 = 0;
                v11 = this->f0x207_8;
                if (!(v11 == 2)) {
                    if (v11 == 3) {
                        this->f0x207_8 = 1;
                        v14 = this->f0x204_8;
                        this->f0x204_8 = v14 - 1;
                    if (__builtin_expect(!!(v11 == 3), 0)) {
                            a4 = __clobbered_xmm3;
                            goto L_b2;
                        }
                        sub_1457176e0(this);
                        a4 = __clobbered_xmm3;
                        goto L_b2;
                    }
                    v13 = v10 + (v10 == 0);
                } else {
                    v12 = v10 + (v10 == 0);
                    this->f0x48c_32 = v12;
                    v13 = v12;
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
    v22 = v20 & 0xff;
    v21 = v20 >> 24;
    v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v24 = (uint32_t)v18;
    v25 = this->f0x1c8_f32;
    v26 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v23)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    v27 = this->f0x1d0_f32;
    v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), this->f0x1cc_f32 - v25, v25));
    v29 = as_f32((uint32_t)v18) * 255.0f;
    v30 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), this->f0x1d4_f32 - v27, v27));
    v31 = f32_to_i32_trunc(255.0f - v29);
    ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 600, (uint32_t)(v26 >> 32) | ((uint32_t)v26 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v19 >> 24) - v21), (float)v21)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v19 & 0xff) - v22), (float)v22)) & 0xff))), (uint32_t)v22);
    v32 = ((char *)((void *)this)) + 616;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v31 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(v32)), v31, 0);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v28);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v30);
    if (this->f0x21f_8 == 1) {
        v33 = f32_to_i32_trunc(v29);
        v34 = ((char *)((void *)this)) + 1000;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(v34)), v33, 0);
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x48c_32) >= (int32_t)this->f0x1f8_32) {
        this->f0x48c_32 = 0;
        v35 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v35;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
        if (__builtin_expect(!!(this->f0x21e_8 == 1), 0)) {
            sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f);
        }
        v36 = ((char *)((void *)this)) + 984;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(v36)), 0, 0); return;
    }
    return;
}

uint64_t class_1461a3e80::sub_140db22d0()
{
    uint128_t xmm0;
    uint128_t xmm10;
    int32_t v1, v5, v6, v9, v14, v15, v20, v21, v22, v27, v28, v31, v37, v38, v42;
    float v2, v23;
    uint128_t v3, v4, v10, v11, v12, v18, v24, v26, v33, v34, v35, v40;
    int32_t v7, v8, v16, v17, v29, v30, v32, v39, v43;
    uint64_t v13, v19, v25, v36, v41;
    uint8_t v44;

    v1 = this->f0x4ac_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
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
            v15 = (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v5 >> 24) - v7), (float)v7)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v5 & 0xff) - v8), (float)v8)) & 0xff)));
            v16 = v14 >> 24;
            v17 = v14 & 0xff;
            v18 = v_lshrv32x4(v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v19 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v12, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v18)), v_sitof32x4(v18))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v20 = (uint32_t)(v19 >> 32) | ((uint32_t)v19 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v9 >> 24) - v16), (float)v16)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v4), (float)(int32_t)((v9 & 0xff) - v17), (float)v17)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v4), -0.19999999f, 1.0f)), 0, 32), (uint8_t)v16);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v15);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), v20);
            v21 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v21 - this->f0x4ac_32) >= (int32_t)this->f0x1f0_32) {
                this->f0x4ac_32 = 0;
                this->f0x4b0_32 = v21 + (v21 == 0);
            }
        }
    }
    v22 = this->f0x4b0_32;
    if (v22 == 0) {
        return v22;
    }
    v23 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v22) / (float)(int32_t)this->f0x1f0_32;
    v24 = insert128(xmm10, as_u32(v23), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), v23)) {
        v25 = v22;
    } else {
        ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v24,   &v26);
        v27 = this->f0x1a4_32;
        v28 = this->f0x18c_32;
        v29 = v28 >> 24;
        v30 = v28 & 0xff;
        v31 = this->f0x188_32;
        v32 = v31 >> 24;
        v33 = v_lshrv32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v34 = (uint32_t)v26;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v35, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v33)), v_sitof32x4(v33))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v37 = this->f0x180_32;
        v38 = (uint32_t)(v36 >> 32) | ((uint32_t)v36 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v27 >> 24) - v29), (float)v29)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v27 & 0xff) - v30), (float)v30)) & 0xff)));
        v39 = v31 & 0xff;
        v40 = v_lshrv32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v41 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v35, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v40)), v_sitof32x4(v40))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v42 = (uint32_t)(v41 >> 32) | ((uint32_t)v41 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v37 >> 24) - v32), (float)v32)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)((v37 & 0xff) - v39), (float)v39)) & 0xff)));
        ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v26), 0.19999999f, 0.8f)), 0, 32), (uint8_t)v32);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v38);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), v42);
        v43 = *(uint32_u *)&g_14a943768 - this->f0x4b0_32;
        if (v43 < (int32_t)this->f0x1f0_32) {
            v25 = (uint32_t)v43;
        } else {
            this->f0x4b0_32 = 0;
            v44 = this->f0x204_8;
            this->f0x204_8 = v44 - 1;
            if (v44 == 1) {
                return sub_1457176e0(this);
            }
            v25 = (uint32_t)v43;
        }
    }
    return v25;
}

void class_1461a3e80::sub_140db27a0(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct class_1461a3e80 *self = this;
    uint128_t xmm0;
    int32_t v1, v5, v6, v10, v12, v13, v15, v19, v20, v21, v27, v30, v31, v32, v42, v43;
    float v2, v7, v16, v26, v35, v38, v39, v40;
    uint128_t v3, v4, v8, v9, v17, v18;
    uint8_t v11, v14, v28, v45, v46;
    int32_t v22, v23, v24, v25, v33, v34, v36, v37, v41;
    uint64_t v29;
    void *v44, *v47, *v48;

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
                if (!(v11 == 2)) {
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
                } else {
                    v12 = v10 + (v10 == 0);
                    self->f0x49c_32 = v12;
                    v13 = v12;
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
    v27 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v20 >> 24) - v22), (float)v22)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v20 & 0xff) - v25), (float)v25)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v20 >> 8) & 0xff) - v23), (float)v23)) << 8) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v20 >> 16) & 0xff) - v24), (float)v24)) & 0xff) << 16);
    v28 = f32_to_i32_trunc(255.0f - v26);
    if (v19 == 4) {
        v29 = v19;
    } else {
        v30 = self->f0x1ac_32;
        v31 = self->f0x194_32;
        v32 = self->f0x1a4_32;
        v33 = (v31 >> 16) & 0xff;
        v34 = v31 >> 24;
        v35 = (float)v34;
        v36 = v31 & 0xff;
        v37 = (v31 >> 8) & 0xff;
        v38 = (float)v33;
        v39 = (float)v37;
        v40 = (float)v36;
        v41 = (v32 & 0xff) - v36;
        v42 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)v41, v40)) & 0xff;
        v43 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v32 >> 24) - v34), v35)) << 24) | v42 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v32 >> 8) & 0xff) - v37), v39)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v32 >> 16) & 0xff) - v33), v38)) & 0xff) << 16);
        ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)self)) + 904, (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v30 >> 24) - v34), v35)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)((v30 & 0xff) - v36), v40)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v30 >> 8) & 0xff) - v37), v39)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v18), (float)(int32_t)(((v30 >> 16) & 0xff) - v33), v38)) & 0xff) << 16), v42, (uint32_t)v41);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 664)), v43);
        v29 = __clobbered_rdx;
    }
    v44 = ((char *)((void *)self)) + 680;
    v45 = v28 != 0;
    sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x2b0_64)), (v29 & 0xffffffffffffff00) | v45);
    sub_141208cd0(((struct s_14052fd40_0 *)(v44)), v28, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 600)), v27);
    if (self->f0x230_8 == 0 && self->f0x4c0_32 != 1) {
        if (self->f0x21f_8 == 1) {
            v46 = f32_to_i32_trunc(v26);
            v47 = ((char *)((void *)self)) + 1000;
            sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(v47)), v46, 0);
        }
        v48 = ((char *)((void *)self)) + 616;
        sub_1405915e0(((struct s_14052fd70_32 *)(self->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | v45);
        sub_141208cd0(((struct s_14052fd40_0 *)(v48)), v28, 0);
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
    uint32_t v1, v6, v7, v14, v18, v19, v28, v33, v34, v40, v41, v45, v46;
    struct s_140db2ca0_32 *v2, *v17, *v26, *v29, *v44, *v53;
    float v3, v30;
    uint128_t v4, v5, v22, v23, v31, v32, v49, v50;
    int32_t v8, v9, v11, v12, v20, v21, v35, v36, v38, v39, v47, v48;
    uint8_t v10, v27, v37, v54;
    uint16_t v13;
    uint64_t v15, v24, v42, v51;
    void *v16, *v25, *v43, *v52;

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
            v14 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v7 >> 24) - v8), (float)v8)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v7 & 0xff) - v12), (float)v12)) & 0xff) | v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(((v7 >> 16) & 0xff) - v11), (float)v11)) & 0xff) << 16);
            if (v2->f0x230_8 != 1) {
                v15 = v13;
            } else {
                v16 = ((char *)((void *)a1)) + 112;
                sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), ((uint64_t)v13 & 0xffffffffffffff00) | 1);
                sub_141208cd0(((struct s_14052fd40_0 *)(v16)), v10, 0);
                v17 = (struct s_140db2ca0_32 *)a1->f0x0_64;
                v18 = v17->f0x1a8_32;
                v19 = v17->f0x18c_32;
                v21 = v18 & 0xff;
                v20 = v18 >> 24;
                v22 = v_lshrv32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v23 = (uint32_t)v5;
                v24 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v22)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_sitof32x4(v22))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v17)) + 600, (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v19 >> 24) - v20), (float)v20)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v19 & 0xff) - v21), (float)v21)) & 0xff))), (uint32_t)v20, (uint32_t)v21);
                v15 = __clobbered_rdx;
            }
            v25 = ((char *)((void *)a1)) + 176;
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), (v15 & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(v25)), v10, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), v14);
            v26 = (struct s_140db2ca0_32 *)a1->f0x0_64;
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x108_32) < (int32_t)v26->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0x108_32 = 0;
                v27 = v26->f0x204_8;
                v26->f0x204_8 = v27 - 1;
                if (v27 != 1) {
                    xmm4 = __clobbered_xmm4;
                } else {
                    sub_1457176e0(v26);
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
    }
    v28 = a1->f0x10c_32;
    if (v28 == 0) {
        return;
    }
    v29 = (struct s_140db2ca0_32 *)a1->f0x0_64;
    v30 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v28) / (float)(int32_t)v29->f0x1f4_32;
    v31 = insert128(xmm4, as_u32(v30), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), v30)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v29->f0x5e8_64, v31,   &v32);
    v33 = v29->f0x18c_32;
    v34 = v29->f0x1a4_32;
    v35 = v33 >> 24;
    v36 = (v33 >> 8) & 0xff;
    v37 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v32), 255.0f, 255.0f));
    v38 = (v33 >> 16) & 0xff;
    v39 = v33 & 0xff;
    v40 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v34 >> 16) & 0xff) - v38), (float)v38)) & 0xff) << 16;
    v41 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v34 >> 24) - v35), (float)v35)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v34 & 0xff) - v39), (float)v39)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)(((v34 >> 8) & 0xff) - v36), (float)v36)) << 8) | v40;
    if (v29->f0x230_8 != 1) {
        v42 = v40;
    } else {
        v43 = ((char *)((void *)a1)) + 112;
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), ((uint64_t)v40 & 0xffffffffffffff00) | (uint8_t)(v37 != 0));
        sub_141208cd0(((struct s_14052fd40_0 *)(v43)), v37, 0);
        v44 = (struct s_140db2ca0_32 *)a1->f0x0_64;
        v45 = v44->f0x18c_32;
        v46 = v44->f0x1a8_32;
        v48 = v45 & 0xff;
        v47 = v45 >> 24;
        v49 = v_lshrv32x4(v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v50 = (uint32_t)v32;
        v51 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v49)), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_sitof32x4(v49))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v44)) + 600, (uint32_t)(v51 >> 32) | ((uint32_t)v51 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v46 >> 24) - v47), (float)v47)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v32), (float)(int32_t)((v46 & 0xff) - v48), (float)v48)) & 0xff))), (uint32_t)v47, (uint32_t)v48);
        v42 = __clobbered_rdx;
    }
    v52 = ((char *)((void *)a1)) + 176;
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), (v42 & 0xffffffffffffff00) | (uint8_t)(v37 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(v52)), v37, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 664)), v41);
    v53 = (struct s_140db2ca0_32 *)a1->f0x0_64;
    if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x10c_32) >= (int32_t)v53->f0x1f4_32) {
        a1->f0x10c_32 = 0;
        v54 = v53->f0x204_8;
        v53->f0x204_8 = v54 - 1;
        if (v54 == 1) {
            sub_1457176e0(v53); return;
        }
    }
    return;
}

void class_1461a3e80::sub_140db3200()
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint8_t v1, v33;
    uint32_t v2, v7, v8, v14, v15, v16, v17, v18, v19, v24, v25, v31, v32, v34, v44;
    int32_t v3, v9, v10, v20, v26, v27;
    float v4, v21, v35, v38, v39, v42, v43;
    uint128_t v5, v6, v11, v12, v22, v23, v28, v29, v36, v37, v40, v41;
    uint64_t v13, v30;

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
            v14 = (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v10), (float)v10)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0xbe4ccccc, as_u32(f32_fma(as_f32((uint32_t)v6), -0.19999999f, 1.0f)), 0, 32), (uint8_t)v8);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v14);
            if (__builtin_expect(!!(v1 != 3), 1)) {
                v16 = this->f0x464_32;
                v15 = *(uint32_u *)&g_14a943768;
            } else {
                v17 = *(uint32_u *)&g_14a943768;
                v18 = this->f0x464_32;
                if (this->f0x468_32 != 0 || (int32_t)(v17 - v18) < (int32_t)this->f0x1ec_32) {
                    v15 = v17;
                    v16 = v18;
                } else {
                    this->f0x468_32 = v17 + (v17 == 0);
                    v15 = v17;
                    v16 = v18;
                }
            }
            if ((int32_t)(v15 - v16) >= v3) {
                this->f0x464_32 = 0;
                this->f0x460_32 = v15 + (v15 == 0);
            }
        }
    }
    v19 = this->f0x460_32;
    if (v19 != 0) {
        v20 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 3) << 2) + 496);
        v21 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v19) / (float)v20;
        v22 = insert128(xmm9, as_u32(v21), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v22,   &v23);
            v24 = this->f0x1a4_32;
            v25 = this->f0x18c_32;
            v26 = v25 >> 24;
            v27 = v25 & 0xff;
            v28 = (uint32_t)v23;
            v29 = v_lshrv32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v30 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v29)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_sitof32x4(v29))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v31 = (uint32_t)(v30 >> 32) | ((uint32_t)v30 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v24 >> 24) - v26), (float)v26)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v23), (float)(int32_t)((v24 & 0xff) - v27), (float)v27)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0x3e4ccccc, as_u32(f32_fma(as_f32((uint32_t)v23), 0.19999999f, 0.8f)), 0, 32), (uint8_t)v25);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v31);
            v32 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v32 - this->f0x460_32) >= v20) {
                this->f0x460_32 = 0;
                if (__builtin_expect(!!(v1 != 3), 0)) {
                    this->f0x464_32 = v32 + (v32 == 0);
                    this->f0x205_8 = this->f0x205_8 + 1;
                } else {
                    this->f0x205_8 = 1;
                    v33 = this->f0x204_8;
                    this->f0x204_8 = v33 - 1;
                    if (v33 == 1) {
                        sub_1457176e0(this);
                    }
                }
            }
        }
    }
    v34 = this->f0x468_32;
    if (v34 == 0) {
        return;
    }
    v35 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v34) / (float)(int32_t)this->f0x1f4_32;
    v36 = insert128(xmm9, as_u32(v35), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), v35)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v36,   &v37);
    v38 = this->f0x1c8_f32;
    v39 = this->f0x1d0_f32;
    v40 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v37), this->f0x1cc_f32 - v38, v38));
    v41 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v37), this->f0x1d4_f32 - v39, v39));
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v40);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v41);
    if (this->f0x21c_8 == 1) {
        v42 = this->f0x1e4_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), f32_fma(as_f32((uint32_t)v37), this->f0x1e8_f32 - v42, v42));
        if (__builtin_expect(!!(this->f0x22a_8 == 1), 0)) {
            sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), v40);
        }
    }
    if (this->f0x21f_8 == 1) {
        v43 = this->f0x1d8_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), insert128(v37, as_u32(f32_fma(this->f0x1dc_f32 - v43, as_f32((uint32_t)v37), v43)), 0, 32));
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x468_32) >= (int32_t)this->f0x1f4_32) {
        this->f0x468_32 = 0;
        v44 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v44;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), 0); return;
    }
    return;
}

void sub_140db37b0(struct s_140db37b0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm10;
    uint32_t v1, v6, v7, v8, v12, v15, v22, v24, v25, v31, v36, v37, v46, v47, v48, v50, v51;
    struct s_140db37b0_32 *v2, *v23, *v32, *v49;
    float v3, v33, v40, v42, v43, v45;
    uint128_t v4, v5, v9, v10, v14, v17, v20, v28, v34, v35, v54, v55;
    int32_t v11, v13, v16, v19, v26, v27, v38, v39, v41, v44, v52, v53;
    uint64_t v18, v21, v29, v56;
    uint8_t v30, v57;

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
            v22 = (uint32_t)(v21 >> 32) | ((uint32_t)v21 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v16), (float)v16)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v15 - v19), (float)v19)) & 0xff)));
            ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v2)) + 664, (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v15 - v13), (float)v13)) & 0xff))), __noarg, (uint32_t)v16);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), v22);
            v23 = (struct s_140db37b0_32 *)a1->f0x0_64;
            if (v23->f0x230_8 != 0 || v23->f0x231_8 == 1) {
                v24 = v23->f0x1a8_32;
                v25 = v23->f0x180_32;
                v26 = v24 >> 24;
                v27 = v24 & 0xff;
                v28 = v_lshrv32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v29 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v28)), v_sitof32x4(v28))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v23)) + 600, (uint32_t)(v29 >> 32) | ((uint32_t)v29 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v25 >> 24) - v26), (float)v26)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v25 & 0xff) - v27), (float)v27)) & 0xff))), __noarg, (uint32_t)v26);
                v23 = (struct s_140db37b0_32 *)a1->f0x0_64;
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xe8_32) >= (int32_t)v23->f0x1f4_32) {
                a1->f0xe8_32 = 0;
                v30 = v23->f0x204_8;
                v23->f0x204_8 = v30 - 1;
                if (v30 == 1) {
                    sub_1457176e0(v23);
                }
            }
        }
    }
    v31 = a1->f0xec_32;
    if (v31 == 0) {
        return;
    }
    v32 = (struct s_140db37b0_32 *)a1->f0x0_64;
    v33 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v31) / (float)(int32_t)v32->f0x1f4_32;
    v34 = insert128(xmm10, as_u32(v33), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), v33)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v32->f0x5e8_64, v34,   &v35);
    v36 = v32->f0x180_32;
    v37 = v32->f0x1a4_32;
    v38 = (v36 >> 16) & 0xff;
    v39 = v36 >> 24;
    v40 = (float)v39;
    v41 = v36 & 0xff;
    v42 = (float)v38;
    v43 = (float)v41;
    v44 = (v36 >> 8) & 0xff;
    v45 = (float)v44;
    v46 = v32->f0x1ac_32;
    v47 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)(((v46 >> 8) & 0xff) - v44), v45)) << 8) & 0xffff;
    v48 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v46 >> 24) - v39), v40)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v46 & 0xff) - v41), v43)) & 0xff) | v47 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)(((v46 >> 16) & 0xff) - v38), v42)) & 0xff) << 16);
    ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v32)) + 664, (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v37 >> 24) - v39), v40)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v37 & 0xff) - v41), v43)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)(((v37 >> 8) & 0xff) - v44), v45)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)(((v37 >> 16) & 0xff) - v38), v42)) & 0xff) << 16), v47, (uint32_t)v38);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), v48);
    v49 = (struct s_140db37b0_32 *)a1->f0x0_64;
    if (v49->f0x230_8 != 0 || v49->f0x231_8 == 1) {
        v50 = v49->f0x180_32;
        v51 = v49->f0x1a8_32;
        v53 = v50 & 0xff;
        v52 = v50 >> 24;
        v54 = v_lshrv32x4(v_shuffle32x4((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v55 = (uint32_t)v35;
        v56 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v54)), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_sitof32x4(v54))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v49)) + 600, (uint32_t)(v56 >> 32) | ((uint32_t)v56 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v51 >> 24) - v52), (float)v52)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v35), (float)(int32_t)((v51 & 0xff) - v53), (float)v53)) & 0xff))), (uint32_t)v52, (uint32_t)v53);
        v49 = (struct s_140db37b0_32 *)a1->f0x0_64;
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xec_32) >= (int32_t)v49->f0x1f4_32) {
        a1->f0xec_32 = 0;
        v57 = v49->f0x204_8;
        v49->f0x204_8 = v57 - 1;
        if (v57 == 1) {
            sub_1457176e0(v49); return;
        }
    }
    return;
}

void sub_140db3df0(struct s_140db3df0_0 *a1)
{
    struct s_140db3df0_0 *rbx;
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v11, v12, v19, v20, v28, v30, v31, v38, v39, v44, v45;
    struct s_140db3df0_32 *v2, *v10, *v21, *v29, *v40, *v46;
    float v3, v6, v22, v26, v41, v47;
    uint128_t v4, v5, v15, v16, v23, v24, v34, v35, v42, v43, v48, v49;
    uint64_t v7, v17, v36;
    void *v8, *v25;
    uint8_t v9, v18, v27, v37;
    int32_t v13, v14, v32, v33;

    v1 = a1->f0xf0_32;
    if (v1 != 0) {
        v2 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v3 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v1) / (float)(int32_t)v2->f0x1f4_32;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v2->f0x5e8_64, v4,   &v5);
            v6 = as_f32((uint32_t)v5) * 255.0f;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v8 = ((char *)((void *)a1)) + 16;
            v9 = f32_to_i32_trunc(v6);
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), v7);
            sub_141208cd0(((struct s_14052fd40_0 *)(v8)), v9, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 992))), v7);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 984)), v9, 0);
            v10 = (struct s_140db3df0_32 *)a1->f0x0_64;
            if (v10->f0x231_8 == 0) {
                v11 = v10->f0x1a0_32;
                v12 = v10->f0x184_32;
                v14 = v11 & 0xff;
                v13 = v11 >> 24;
                v15 = v_lshrv32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v16 = (uint32_t)v5;
                v17 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v15)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_sitof32x4(v15))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v10)) + 600, (uint32_t)(v17 >> 32) | ((uint32_t)v17 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v12 >> 24) - v13), (float)v13)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)((v12 & 0xff) - v14), (float)v14)) & 0xff))), (uint32_t)v13, (uint32_t)v14);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v7);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v9, 0);
                v10 = (struct s_140db3df0_32 *)a1->f0x0_64;
                if (v10->f0x21f_8 == 1) {
                    v18 = f32_to_i32_trunc(255.0f - v6);
                    sub_1405915e0(((struct s_14052fd70_32 *)(v10->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v18 != 0));
                    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v18, 0);
                    v10 = (struct s_140db3df0_32 *)a1->f0x0_64;
                }
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf0_32) < (int32_t)v10->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
                rbx = a1;
            } else {
                a1->f0xf0_32 = 0;
                v19 = v10->f0x1d4_32;
                v10->f0x1c8_32 = v10->f0x1cc_32;
                v10->f0x1d0_32 = v19;
                v10->f0x1d8_32 = v10->f0x1dc_32;
                v10->f0x1e4_32 = v10->f0x1e8_32;
                xmm4 = __clobbered_xmm4;
                rbx = a1;
            }
        }
    }
    v20 = a1->f0xf4_32;
    if (v20 != 0) {
        v21 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v22 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v20) / (float)(int32_t)v21->f0x1f4_32;
        v23 = insert128(xmm4, as_u32(v22), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), v22))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v21->f0x5e8_64, v23,   &v24);
            v25 = ((char *)((void *)a1)) + 16;
            v26 = as_f32((uint32_t)v24) * 255.0f;
            v27 = f32_to_i32_trunc(255.0f - v26);
            v28 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v27 != 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), v28);
            sub_141208cd0(((struct s_14052fd40_0 *)(v25)), v27, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 992))), v28);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 984)), v27, 0);
            v29 = (struct s_140db3df0_32 *)a1->f0x0_64;
            if (v29->f0x231_8 == 0) {
                v30 = v29->f0x184_32;
                v31 = v29->f0x1a0_32;
                v33 = v30 & 0xff;
                v32 = v30 >> 24;
                v34 = v_lshrv32x4(v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v35 = (uint32_t)v24;
                v36 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v34)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_sitof32x4(v34))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v29)) + 600, (uint32_t)(v36 >> 32) | ((uint32_t)v36 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v24), (float)(int32_t)((v31 >> 24) - v32), (float)v32)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v24), (float)(int32_t)((v31 & 0xff) - v33), (float)v33)) & 0xff))), (uint32_t)v32, (uint32_t)v33);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v28);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v27, 0);
                v29 = (struct s_140db3df0_32 *)a1->f0x0_64;
                if (v29->f0x21f_8 == 1) {
                    v37 = f32_to_i32_trunc(v26);
                    sub_1405915e0(((struct s_14052fd70_32 *)(v29->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v37, 0);
                    v29 = (struct s_140db3df0_32 *)a1->f0x0_64;
                }
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xf4_32) < (int32_t)v29->f0x1f4_32) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0xf4_32 = 0;
                v38 = v29->f0x1d4_32;
                v29->f0x1c8_32 = v29->f0x1cc_32;
                v29->f0x1d0_32 = v38;
                v29->f0x1d8_32 = v29->f0x1dc_32;
                v29->f0x1e4_32 = v29->f0x1e8_32;
                xmm4 = __clobbered_xmm4;
            }
        }
    }
    v39 = a1->f0xf8_32;
    if (v39 != 0) {
        v40 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v41 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v39) / (float)(int32_t)v40->f0x1fc_32;
        v42 = insert128(xmm4, as_u32(v41), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v42 ^ u128(0x8000000080000000, 0x8000000080000000))), v41))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v40->f0x5e8_64, v42,   &v43);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v43), -179.0f, 255.0f)), 0);
            v44 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v44 - a1->f0xf8_32) < *(int32_u *)(a1->f0x0_64 + 508)) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0xf8_32 = 0;
                a1->f0xfc_32 = v44 + (v44 == 0);
                xmm4 = __clobbered_xmm4;
            }
        }
    }
    v45 = a1->f0xfc_32;
    if (v45 != 0) {
        v46 = (struct s_140db3df0_32 *)a1->f0x0_64;
        v47 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v45) / (float)(int32_t)v46->f0x1fc_32;
        v48 = insert128(xmm4, as_u32(v47), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), v47))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(v46->f0x5e8_64, v48,   &v49);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v49), 179.0f, 76.0f)), 0);
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0xfc_32) >= *(int32_u *)(a1->f0x0_64 + 508)) {
                a1->f0xfc_32 = 0;
            }
        }
    }
    return;
}

uint64_t sub_140db4460(struct s_140db4460_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint32_t v1, v6, v7, v8, v10, v12, v24, v30, v35, v36, v45, v46, v47, v48, v50, v57;
    struct s_140db4460_32 *v2, *v27, *v31, *v55;
    float v3, v21, v32, v39, v41, v43, v44, v49;
    uint128_t v4, v5, v14, v15, v16, v17, v20, v33, v34;
    int32_t v9, v11, v13, v19, v37, v38, v40, v42, v58;
    uint64_t v18, v23, v25, v54, v59;
    uint8_t v22, v28, v29, v51, v53, v56, v60;
    void *v26, *v52;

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
            v24 = (uint32_t)(v23 >> 32) | ((uint32_t)v23 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v10 - v13), (float)v13)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v19), (float)v19)) & 0xff)));
            ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v2)) + 664, (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v10 - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), (float)(int32_t)(v12 - v11), (float)v11)) & 0xff))), __noarg, (uint32_t)v13);
            sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 600)), v24);
            v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v26 = ((char *)((void *)a1)) + 64;
            sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), v25);
            sub_141208cd0(((struct s_14052fd40_0 *)(v26)), v22, 0);
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 688))), v25);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 680)), v22, 0);
            v27 = (struct s_140db4460_32 *)a1->f0x0_64;
            if (v27->f0x230_8 == 0) {
                v28 = f32_to_i32_trunc(255.0f - v21);
                sub_1405915e0(((struct s_14052fd70_32 *)(v27->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v28 != 0));
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v28, 0);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v25);
                sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v22, 0);
                v27 = (struct s_140db4460_32 *)a1->f0x0_64;
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x100_32) >= (int32_t)v27->f0x1f4_32) {
                a1->f0x100_32 = 0;
                v29 = v27->f0x204_8;
                v27->f0x204_8 = v29 - 1;
                if (v29 == 1) {
                    sub_1457176e0(v27);
                }
            }
        }
    }
    v30 = a1->f0x104_32;
    if (v30 == 0) {
        return v30;
    }
    v31 = (struct s_140db4460_32 *)a1->f0x0_64;
    v32 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v30) / (float)(int32_t)v31->f0x1f4_32;
    v33 = insert128(xmm9, as_u32(v32), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), v32)) {
        return v30;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(v31->f0x5e8_64, v33,   &v34);
    v35 = v31->f0x1a4_32;
    v36 = v31->f0x194_32;
    v37 = (v36 >> 16) & 0xff;
    v38 = v36 >> 24;
    v39 = (float)v38;
    v40 = v36 & 0xff;
    v41 = (float)v40;
    v42 = (v36 >> 8) & 0xff;
    v43 = (float)v37;
    v44 = (float)v42;
    v45 = v31->f0x1ac_32;
    v46 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v45 >> 24) - v38), v39)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v45 & 0xff) - v40), v41)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v45 >> 8) & 0xff) - v42), v44)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v45 >> 16) & 0xff) - v37), v43)) & 0xff) << 16);
    v47 = v31->f0x1a8_32;
    v48 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v47 >> 8) & 0xff) - v42), v44)) << 8) & 0xffff;
    v49 = as_f32((uint32_t)v34) * 255.0f;
    v50 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v47 >> 24) - v38), v39)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v47 & 0xff) - v40), v41)) & 0xff) | v48 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v47 >> 16) & 0xff) - v37), v43)) & 0xff) << 16);
    v51 = f32_to_i32_trunc(255.0f - v49);
    ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)v31)) + 664, (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v35 >> 24) - v38), v39)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)((v35 & 0xff) - v40), v41)) & 0xff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v35 >> 8) & 0xff) - v42), v44)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int32_t)(((v35 >> 16) & 0xff) - v37), v43)) & 0xff) << 16), v48, (uint32_t)v37);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 904)), v46);
    sub_1406c5220(((struct s_14052fd40_0 *)(a1->f0x0_64 + 600)), v50);
    v52 = ((char *)((void *)a1)) + 64;
    v53 = v51 != 0;
    v54 = ((uint64_t)v46 & 0xffffffffffffff00) | v53;
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), v54);
    sub_141208cd0(((struct s_14052fd40_0 *)(v52)), v51, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 688))), v54);
    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 680)), v51, 0);
    v55 = (struct s_140db4460_32 *)a1->f0x0_64;
    if (v55->f0x230_8 == 0) {
        v56 = f32_to_i32_trunc(v49);
        v57 = ((uint64_t)v52 & 0xffffffffffffff00) | v53;
        sub_1405915e0(((struct s_14052fd70_32 *)(v55->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), v56, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 624))), v57);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), v51, 0);
        v55 = (struct s_140db4460_32 *)a1->f0x0_64;
    }
    v58 = *(uint32_u *)&g_14a943768 - a1->f0x104_32;
    if (v58 < (int32_t)v55->f0x1f4_32) {
        v59 = (uint32_t)v58;
    } else {
        a1->f0x104_32 = 0;
        v60 = v55->f0x204_8;
        v55->f0x204_8 = v60 - 1;
        if (v60 == 1) {
            return sub_1457176e0(v55);
        }
        v59 = (uint32_t)v58;
    }
    return v59;
}

void class_1461a3e80::sub_140db4ad0()
{
    uint128_t xmm0;
    uint128_t xmm9;
    uint8_t v1, v42, v66, v67;
    uint32_t v2, v7, v8, v14, v15, v16, v21, v22, v28, v29, v30, v32, v33, v34, v36, v37, v43, v44, v50,
        v51, v57, v58, v61, v69, v79;
    int32_t v3, v9, v10, v17, v23, v24, v35, v46, v59, v60;
    float v4, v18, v38, v47, v52, v62, v70, v73, v74, v77, v78;
    uint128_t v5, v6, v11, v12, v19, v20, v25, v26, v39, v40, v48, v49, v53, v54, v56, v63, v64, v71,
        v72, v75, v76;
    uint64_t v13, v27;
    void *v31, *v41, *v55, *v65;
    bool v45;
    struct s_140db4ad0_32 *v68;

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
            v14 = (uint32_t)(v13 >> 32) | ((uint32_t)v13 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v9), (float)v9)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v10), (float)v10)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0x3e4cccd0, as_u32(f32_fma(as_f32((uint32_t)v6), 0.20000005f, 1.0f)), 0, 32), (uint8_t)v8);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v14);
            v15 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v15 - this->f0x44c_32) >= v3) {
                this->f0x44c_32 = 0;
                this->f0x450_32 = v15 + (v15 == 0);
            }
        }
    }
    v16 = this->f0x450_32;
    if (v16 != 0) {
        v17 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 == 9) << 3) + 496);
        v18 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v16) / (float)v17;
        v19 = insert128(xmm9, as_u32(v18), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v19,   &v20);
            v21 = this->f0x1a4_32;
            v22 = this->f0x19c_32;
            v23 = v22 >> 24;
            v24 = v22 & 0xff;
            v25 = (uint32_t)v20;
            v26 = v_lshrv32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v27 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v26)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_sitof32x4(v26))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v28 = (uint32_t)(v27 >> 32) | ((uint32_t)v27 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v20), (float)(int32_t)((v21 >> 24) - v23), (float)v23)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v20), (float)(int32_t)((v21 & 0xff) - v24), (float)v24)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0xbe4cccd0, as_u32(f32_fma(as_f32((uint32_t)v20), -0.20000005f, 1.2f)), 0, 32), (uint8_t)v22);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v28);
            v29 = *(uint32_u *)&g_14a943768;
            if (__builtin_expect(!!((int32_t)(v29 - this->f0x450_32) >= v17), 0)) {
                this->f0x450_32 = 0;
                if (__builtin_expect(!!(v1 == 9), 0)) {
                    v30 = this->f0x444_32;
                    if (__builtin_expect(!!(v30 == 0), 1)) {
                        v31 = ((char *)((void *)this)) + 1092;
                        goto L_b3;
                    }
                    v32 = v29;
                    v33 = v30;
                    v31 = ((char *)((void *)this)) + 1092;
                    goto L_b18;
                }
                this->f0x44c_32 = v29 + (v29 == 0);
                this->f0x205_8 = this->f0x205_8 + 1;
                v34 = this->f0x444_32;
                if (v34 == 0) {
                    v31 = ((char *)((void *)this)) + 1092;
                    goto L_b3;
                }
                v32 = v29;
                v33 = v34;
                v31 = ((char *)((void *)this)) + 1092;
                v35 = this->f0x1f0_32;
                goto L_b45;
            }
        }
    }
    v36 = this->f0x444_32;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        v32 = *(uint32_u *)&g_14a943768;
        if (v1 != 9) {
            v33 = v36;
            v31 = ((char *)((void *)this)) + 1092;
            v35 = this->f0x1f0_32;
            goto L_b45;
        }
        v33 = v36;
        v31 = ((char *)((void *)this)) + 1092;
    L_b18:
        v35 = this->f0x1f4_32;
        if (this->f0x458_32 == 0) {
            v37 = v32 + (v32 == 0);
            this->f0x458_32 = v37;
            this->f0x454_32 = v37;
        }
    L_b45:
        v38 = (float)(int32_t)(v32 - v33) / (float)v35;
        v39 = insert128(xmm9, as_u32(v38), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), v38))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v39,   &v40);
            v41 = ((char *)((void *)this)) + 728;
            v42 = f32_to_i32_trunc(as_f32((uint32_t)v40) * 255.0f);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(v41)), v42, 0);
            v43 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v43 - this->f0x444_32) >= v35) {
                *(uint32_u *)v31 = 0;
                if (v1 != 9) {
                    this->f0x448_32 = v43 + (v43 == 0);
                }
            }
        }
    } else {
        v31 = ((char *)((void *)this)) + 1092;
    }
L_b3:
    v44 = this->f0x448_32;
    if (v44 != 0) {
        v45 = v1 == 9;
        v46 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v45 << 2) + 496);
        v47 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v44) / (float)v46;
        v48 = insert128(xmm9, as_u32(v47), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), v47))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v48,   &v49);
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), (uint8_t)f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v49), 255.0f, 255.0f)), 0);
            v50 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v50 - this->f0x448_32) >= v46) {
                this->f0x448_32 = 0;
                if (!v45) {
                    *(uint32_u *)v31 = v50 + (v50 == 0);
                }
            }
        }
    }
    v51 = this->f0x458_32;
    if (v51 != 0) {
        v52 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v51) / (float)(int32_t)this->f0x1f8_32;
        v53 = insert128(xmm9, as_u32(v52), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), v52))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v53,   &v54);
            v55 = ((char *)((void *)this)) + 920;
            v56 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v54), this->f0x1c4_f32, -258.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(v55)), 255, 0);
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), v56);
            v57 = *(uint32_u *)&g_14a943768;
            v58 = this->f0x458_32;
            if (this->f0x454_32 == 0) {
                v59 = v57 - v58;
                if (v59 < (int32_t)this->f0x1ec_32) {
                    v60 = v59;
                } else {
                    this->f0x454_32 = v57 + (v57 == 0);
                    v60 = v59;
                }
            } else {
                v60 = v57 - v58;
            }
            if (v60 >= (int32_t)this->f0x1f8_32) {
                this->f0x458_32 = 0;
                this->f0x45c_32 = v57 + (v57 == 0);
            }
        }
    }
    v61 = this->f0x45c_32;
    if (v61 != 0) {
        v62 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v61) / (float)(int32_t)this->f0x1f4_32;
        v63 = insert128(xmm9, as_u32(v62), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v63 ^ u128(0x8000000080000000, 0x8000000080000000))), v62))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v63,   &v64);
            v65 = ((char *)((void *)this)) + 920;
            v66 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v64), 255.0f, 255.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v66 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(v65)), v66, 0);
            if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x45c_32) >= (int32_t)this->f0x1f4_32) {
                this->f0x45c_32 = 0;
                sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), -258.0f);
                this->f0x205_8 = 1;
                v67 = this->f0x204_8;
                this->f0x204_8 = v67 - 1;
                if (__builtin_expect(!!(v67 == 1), 0)) {
                    sub_1457176e0(this);
                }
                sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 728)), 0, 0);
                sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), 0);
                v68 = (struct s_140db4ad0_32 *)this->f0x158_64;
                if (v68 != NULL) {
                    v68->f0x5d_8 = 0;
                }
            }
        }
    }
    v69 = this->f0x454_32;
    if (v69 == 0) {
        return;
    }
    v70 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v69) / (float)(int32_t)this->f0x1f4_32;
    v71 = insert128(xmm9, as_u32(v70), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v71 ^ u128(0x8000000080000000, 0x8000000080000000))), v70)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5e8_64, v71,   &v72);
    v73 = this->f0x1c8_f32;
    v74 = this->f0x1d0_f32;
    v75 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v72), this->f0x1cc_f32 - v73, v73));
    v76 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v72), this->f0x1d4_f32 - v74, v74));
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v75);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), v76);
    if (this->f0x21c_8 == 1) {
        v77 = this->f0x1e4_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), f32_fma(as_f32((uint32_t)v72), this->f0x1e8_f32 - v77, v77));
        if (__builtin_expect(!!(this->f0x22a_8 == 1), 0)) {
            sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), v75);
        }
    }
    if (this->f0x21f_8 == 1) {
        v78 = this->f0x1d8_f32;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), insert128(v72, as_u32(f32_fma(this->f0x1dc_f32 - v78, as_f32((uint32_t)v72), v78)), 0, 32));
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x454_32) >= (int32_t)this->f0x1f4_32) {
        this->f0x454_32 = 0;
        v79 = this->f0x1d4_32;
        this->f0x1c8_32 = this->f0x1cc_32;
        this->f0x1d0_32 = v79;
        this->f0x1d8_32 = this->f0x1dc_32;
        this->f0x1e4_32 = this->f0x1e8_32;
    }
    return;
}

void class_1461a3e80::sub_140db5400()
{
    uint128_t xmm0;
    uint128_t xmm10;
    uint8_t v1, v19, v49, v52, v69, v84, v86;
    uint32_t v2, v7, v8, v15, v16, v17, v24, v25, v31, v32, v38, v39, v40, v50, v53, v54, v58, v61, v66,
        v70, v71, v77, v78, v79, v85;
    uint32_t v3, v11, v12, v18, v20, v27, v33, v34, v41, v42, v55, v56, v60, v62, v65;
    float v4, v28, v43, v48, v63, v72, v80;
    uint128_t v5, v6, v9, v10, v13, v21, v29, v30, v35, v36, v44, v45, v64, v67, v73, v74, v76, v81, v82;
    uint64_t v14, v22, v37, v46;
    void *v23, *v47, *v51, *v57, *v68, *v75, *v83;
    bool v26, v59;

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
            v15 = (uint32_t)(v14 >> 32) | ((uint32_t)v14 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 >> 24) - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v7 & 0xff) - v12), (float)v12)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0x3e4cccd0, as_u32(f32_fma(as_f32((uint32_t)v6), 0.20000005f, 1.0f)), 0, 32), (uint8_t)v8);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v15);
            if (v1 == 3 && this->f0x231_8 == 0) {
                v16 = this->f0x1a0_32;
                v17 = this->f0x184_32;
                v18 = v16 >> 24;
                v19 = f32_to_i32_trunc(as_f32((uint32_t)v6) * 255.0f);
                v20 = v16 & 0xff;
                v21 = v_lshrv32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                v22 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v10, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v21)), v_sitof32x4(v21))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                ((uint64_t (*)(FD_ANYARGS))sub_1406c5220)(((char *)((void *)this)) + 600, (uint32_t)(v22 >> 32) | ((uint32_t)v22 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v17 >> 24) - v18), (float)v18)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v6), (float)(int32_t)((v17 & 0xff) - v20), (float)v20)) & 0xff))), (uint32_t)v18);
                v23 = ((char *)((void *)this)) + 616;
                sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_141208cd0(((struct s_14052fd40_0 *)(v23)), v19, 0);
            }
            v24 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v24 - this->f0x46c_32) >= v3) {
                this->f0x46c_32 = 0;
                this->f0x470_32 = v24 + (v24 == 0);
            }
        }
    }
    v25 = this->f0x470_32;
    if (v25 != 0) {
        v26 = v1 == 3;
        v27 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v26 << 3) + 496);
        v28 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v25) / (float)v27;
        v29 = insert128(xmm10, as_u32(v28), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), v28))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v29,   &v30);
            v31 = this->f0x1a4_32;
            v32 = this->f0x19c_32;
            v33 = v32 >> 24;
            v34 = v32 & 0xff;
            v35 = (uint32_t)v30;
            v36 = v_lshrv32x4(v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v37 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v36)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_sitof32x4(v36))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v38 = (uint32_t)(v37 >> 32) | ((uint32_t)v37 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v30), (float)(int32_t)((v31 >> 24) - v33), (float)v33)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v30), (float)(int32_t)((v31 & 0xff) - v34), (float)v34)) & 0xff)));
            ((void (*)(FD_ANYARGS))sub_140db5dc0)(this->f0x2a0_64, insert128(0xbe4cccd0, as_u32(f32_fma(as_f32((uint32_t)v30), -0.20000005f, 1.2f)), 0, 32), (uint8_t)v32);
            sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), v38);
            v39 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v39 - this->f0x470_32) >= v27) {
                this->f0x470_32 = 0;
                if (!v26) {
                    this->f0x46c_32 = v39 + (v39 == 0);
                    this->f0x206_8 = this->f0x206_8 + 1;
                }
            }
        }
    }
    v40 = this->f0x474_32;
    if (v40 != 0) {
        v41 = this->f0x1f0_32;
        v42 = this->f0x1f4_32;
        v43 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v40) / (float)(v1 == 3 ? v42 : v41);
        v44 = insert128(xmm10, as_u32(v43), 0, 32);
        if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), v43))), 1)) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v44,   &v45);
            v46 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v47 = ((char *)((void *)this)) + 936;
            v48 = as_f32((uint32_t)v45) * 255.0f;
            v49 = f32_to_i32_trunc(v48);
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), v46);
            sub_141208cd0(((struct s_14052fd40_0 *)(v47)), v49, 0);
            if (__builtin_expect(!!(v1 != 3), 0)) {
                v50 = *(uint32_u *)&g_14a943768;
                if ((int32_t)(v50 - this->f0x474_32) >= v41) {
                    this->f0x474_32 = 0;
                    this->f0x478_32 = v50 + (v50 == 0);
                }
            } else {
                if (this->f0x21f_8 == 1) {
                    v51 = ((char *)((void *)this)) + 1000;
                    if ((uint8_t)sub_141b46760(((struct s_14052fd40_0 *)(v51))) != 0) {
                        v52 = f32_to_i32_trunc(255.0f - v48);
                        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v52 != 0));
                        sub_141208cd0(((struct s_14052fd40_0 *)(v51)), v52, 0);
                    }
                }
                v53 = *(uint32_u *)&g_14a943768;
                v54 = this->f0x474_32;
                if (__builtin_expect(!!(this->f0x47c_32 == 0), 0)) {
                    v55 = v53 - v54;
                    if (v55 < (int32_t)this->f0x1f0_32) {
                        v56 = v55;
                    } else {
                        this->f0x47c_32 = v53 + (v53 == 0);
                        v56 = v55;
                    }
                } else {
                    v56 = v53 - v54;
                }
                if (v56 >= v42) {
                    this->f0x474_32 = 0;
                    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), this->f0x1cc_32);
                    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d4_32);
                    v57 = ((char *)((void *)this)) + 984;
                    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), v46);
                    sub_141208cd0(((struct s_14052fd40_0 *)(v57)), v49, 0);
                }
            }
        }
    }
    v58 = this->f0x478_32;
    if (v58 != 0) {
        v59 = v1 == 3;
        v60 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v59 << 2) + 496);
        v61 = *(uint32_u *)&g_14a943768;
        v62 = v61 - v58;
        v63 = (float)v62 / (float)v60;
        v64 = insert128(xmm10, as_u32(v63), 0, 32);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v64 ^ u128(0x8000000080000000, 0x8000000080000000))), v63)) {
            v65 = v62;
            v66 = v61;
        } else {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v64,   &v67);
            v68 = ((char *)((void *)this)) + 936;
            v69 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v67), 255.0f, 255.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v69 != 0));
            sub_141208cd0(((struct s_14052fd40_0 *)(v68)), v69, 0);
            v70 = *(uint32_u *)&g_14a943768;
            v65 = v70 - this->f0x478_32;
            v66 = v70;
        }
        if (v65 >= v60) {
            this->f0x478_32 = 0;
            if (!v59) {
                this->f0x474_32 = v66 + (v66 == 0);
            }
        }
    }
    v71 = this->f0x47c_32;
    if (v71 != 0) {
        v72 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v71) / (float)(int32_t)this->f0x1f8_32;
        v73 = insert128(xmm10, as_u32(v72), 0, 32);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v73 ^ u128(0x8000000080000000, 0x8000000080000000))), v72))) {
            ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v73,   &v74);
            v75 = ((char *)((void *)this)) + 920;
            v76 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v74), this->f0x1c4_f32, -258.0f));
            sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(v75)), 255, 0);
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), v76);
            v77 = *(uint32_u *)&g_14a943768;
            if ((int32_t)(v77 - this->f0x47c_32) >= (int32_t)this->f0x1f8_32) {
                this->f0x47c_32 = 0;
                v78 = v77 + (v77 == 0);
                this->f0x480_32 = v78;
                this->f0x478_32 = v78;
            }
        }
    }
    v79 = this->f0x480_32;
    if (v79 == 0) {
        return;
    }
    v80 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - v79) / (float)(int32_t)this->f0x1f4_32;
    v81 = insert128(xmm10, as_u32(v80), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v81 ^ u128(0x8000000080000000, 0x8000000080000000))), v80)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140db5d90)(this->f0x5f0_64, v81,   &v82);
    v83 = ((char *)((void *)this)) + 920;
    v84 = f32_to_i32_trunc(f32_fma(-as_f32((uint32_t)v82), 255.0f, 255.0f));
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v84 != 0));
    sub_141208cd0(((struct s_14052fd40_0 *)(v83)), v84, 0);
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x480_32) < (int32_t)this->f0x1f4_32) {
        return;
    }
    this->f0x480_32 = 0;
    v85 = this->f0x1d4_32;
    this->f0x1c8_32 = this->f0x1cc_32;
    this->f0x1d0_32 = v85;
    this->f0x1d8_32 = this->f0x1dc_32;
    this->f0x1e4_32 = this->f0x1e8_32;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), -258.0f);
    if (__builtin_expect(!!(this->f0x21e_8 == 1), 0)) {
        sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f);
    }
    this->f0x206_8 = 1;
    this->f0x22e_8 = 0;
    v86 = this->f0x204_8;
    this->f0x204_8 = v86 - 1;
    if (v86 == 1) {
        sub_1457176e0(this); return;
    }
    return;
}
