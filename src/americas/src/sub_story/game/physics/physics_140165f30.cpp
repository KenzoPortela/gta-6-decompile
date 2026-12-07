#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d360.h"
#include "americas/src/sub_story/game/physics/physics_141959520.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/physics/physics_142699db0.h"
#include "americas/src/sub_story/game/physics/physics_142699de0.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/camera/camera_1456cc770.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/stats/stats_145eb8b20.h"

int8_t sub_140165f30(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_140165f50(*(uint32_u *)&g_14abbef4c, a2, a3);
    return 1;
}

void sub_140165f50(uint128_t a1, uint64_t a2, uint64_t a3)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140165f70(a1, a3); return;
}

void class_146209258::sub_140165f70(uint128_t a2, uint64_t a3)
{
    uint32_t v1, v7, v18, v19, v20, v22;
    void *v2, *v5, *v8, *v10, *v13, *v14, *v17, *v21, *v23;
    uint64_t v3, v4, v6, v9, v11, v12, v15, v16, v24, v25;

    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x68_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1450225d0(((struct s_140007c20_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2, (a3 & 0xffffffffffffff00) | 1);
            v4 = v4 + 8;
            a3 = __clobbered_r8;
        } while (v3 != v4);
    }
    this->f0x64_32 = 0;
    v5 = (void *)this->f0xb8_64;
    v6 = this->f0xb4_32;
    sub_1401667d0(v5, ((char *)(v5)) + (v6 << 3), v6);
    v7 = this->f0xb4_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)this->f0xb8_64;
        v9 = (uint64_t)v7 << 3;
        v10 = ((char *)(v8)) + v9;
        v11 = 8;
        for (;;) {
            if (v9 == v11) {
                v12 = v7;
                break;
            }
            v13 = ((char *)(v8)) + v11;
            v14 = ((char *)(v13)) - 8;
            v15 = *(uint64_u *)v14;
            v11 = v11 + 8;
            if (v15 == *(uint64_u *)v13) {
                if ((uint64_t)v13 + 8 != (uint64_t)v10) {
                    do {
                        v16 = *(uint64_u *)(((char *)(v8)) + v11);
                        if (__builtin_expect(!!(v15 != v16), 0)) {
                            v14 = ((char *)(v14)) + 8;
                            *(uint64_u *)v14 = v16;
                        }
                        v11 = v11 + 8;
                        v15 = v16;
                    } while (v9 != v11);
                    v8 = (void *)this->f0xb8_64;
                }
                v17 = ((char *)(v14)) + 8;
                if (v17 == v10) {
                    v12 = v7;
                    break;
                }
                memmove(v17, v10, ((uint64_t)(((char *)(v8)) + v9 - (uint64_t)v10)));
                v18 = this->f0xb4_32;
                v19 = (uint32_t)(((uint64_t)v10 - (uint64_t)v17) >> 3);
                v20 = v18 - v19;
                this->f0xb4_32 = v20;
                if (v18 == v19) goto L_b4;
                v8 = (void *)this->f0xb8_64;
                v12 = v20;
                break;
            }
        }
        v21 = ((char *)(v8)) + (v12 << 3);
        for (;;) {
            sub_14185d560(((struct s_140007c20_0 *)(*(uint64_u *)v8)));
            v8 = ((char *)(v8)) + 8;
            if (v8 == v21) break;
        }
    }
L_b4:
    this->f0xb4_32 = 0;
    v22 = this->f0x74_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (void *)this->f0x78_64;
        v24 = (uint64_t)v22 << 3;
        v25 = 0;
        for (;;) {
            sub_140167c80(((struct s_140167c80_0 *)(*(uint64_u *)(((char *)(v23)) + v25))));
            v25 = v25 + 8;
            if (v24 == v25) break;
        }
    }
    this->f0x74_32 = 0;
    return;
}

int8_t sub_1401660f0(struct s_1401660f0_0 *a1, int8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 > -1 || (a1->f0x1b9_8 & 0x10) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 169)(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_140166120(struct s_140166120_0 *a1)
{
    float v1;
    int8_t v2;

    if ((a1->f0x51c_8 & 4) != 0) {
        return 1;
    }
    v1 = a1->f0x50c_f32;
    v2 = a1->f0x519_8;
    if (((v2 & 4) == 0 || !(v1 >= 10.0f)) && ((v2 & 8) == 0 || !(v1 >= 20.0f)) && (v2 > -1 || *(uint8_t *)(a1->f0x100_64 + 342) != 1)) {
        return 0;
    }
    return 1;
}

void class_146209258::sub_140166170(struct s_140007c20_0 *a2)
{
    struct class_146209258 *self = this;
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint16_t v4;
    uint64_t v6, v8, v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = self->f0x168_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x516_16;
            if (v4 != 0xffff) {
                v5 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
                if ((a2->f0x51d_8 & 2) != 0) {
                    v6 = self->f0x50_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
                    v7 = atomic_or32(v6, v5);
                } else {
                    v8 = self->f0x50_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
                    v9 = atomic_and32(v8, ~v5);
                }
            }
            sub_14241e170(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), 1); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)self->f0x170_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = self->f0x170_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = self->f0x170_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&self->f0x170_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = self->f0x170_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 368, 1, &local_48) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&self->f0x170_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int8_t sub_1401662b0(struct s_1401662b0_0 *a1, uint64_t a2, uint64_t a3)
{
    int64_t rax;
    float v1;
    int8_t v2;
    uint8_t v3, v15, v21;
    uint64_t v4, v7, v11, v16;
    int64_t v5, v8, v12, v17;
    struct s_1401662b0_32 *v6, *v9, *v13, *v18;
    uint16_t v10;
    int16_t v14, v19;
    uint32_t v20;

    v1 = a1->f0x50c_f32;
    if ((a1->f0x51c_8 & 4) == 0) {
        v2 = a1->f0x519_8;
        v3 = ((v2 & 4) >> 2) & (v1 >= 10.0f);
        rax = ((uint64_t)rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((v2 < 0) | ((((v2 & 8) >> 3) & (v1 >= 20.0f)) | v3)) != 1), 1)) {
            return rax;
        }
        a3 = ((uint64_t)(uint32_t)((a2 & 0xffffffffffffff00) | (uint8_t)v2) & 0xffffffffffffff00) | v3;
    }
    if ((int16_t)a1->f0x154_16 < 1) {
        a1->f0x51c_8 = a1->f0x51c_8 & 0xfb;
        rax = ((uint64_t)rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    if (__builtin_expect(!!(!(v1 >= 10.0f)), 0)) {
        if (__builtin_expect(!!(!(v1 >= 20.0f)), 0)) {
            if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
                v4 = 8;
                v5 = 0;
                for (;;) {
                    v6 = (struct s_1401662b0_32 *)a1->f0x100_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 192))(v6, *(uint16_u *)(a1->f0x158_64 + v4))   != 0) {
                        rax = 0;
                        return rax;
                    }
                    rax = (int16_t)a1->f0x154_16;
                    v5 = v5 + 1;
                    if (v5 >= rax) {
                        a1->f0x51c_8 = a1->f0x51c_8 & 0xfb;
                        rax = ((uint64_t)rax & 0xffffffffffffff00) | 1;
                        return rax;
                    }
                    v4 = v4 + 24;
                }
            }
            v7 = 8;
            v8 = 0;
            do {
                v9 = (struct s_1401662b0_32 *)a1->f0x100_64;
                v10 = *(uint16_u *)(a1->f0x158_64 + v7);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 192))(v9, v10)   != 0) {
                    sub_14149a140(((struct class_146208640 *)(a1->f0x100_64)), v10, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
                rax = (int16_t)a1->f0x154_16;
                v8 = v8 + 1;
                v7 = v7 + 24;
            } while (v8 < rax);
        } else {
            v11 = 8;
            v12 = 0;
            do {
                v13 = (struct s_1401662b0_32 *)a1->f0x100_64;
                v14 = *(uint16_u *)(a1->f0x158_64 + v11);
                if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v13->f0x1a8_64 + 32) + (int64_t)v14 * 112 + 3) & 0x20) != 0), 0)) {
                    if ((uint8_t)a2 == 0) {
                        rax = 0;
                        return rax;
                    }
                } else {
                    v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 192))(v13, (uint32_t)v14);
                    if ((v15 & (uint8_t)a2) != 1) {
                        if (v15 == 0) goto continue_b24;
                        rax = 0;
                        return rax;
                    }
                    a3 = __clobbered_r8;
                    v13 = (struct s_1401662b0_32 *)a1->f0x100_64;
                }
                sub_14149a140(v13, (uint32_t)v14, (a3 & 0xffffffffffffff00) | 1);
            continue_b24:
                rax = (int16_t)a1->f0x154_16;
                v12 = v12 + 1;
                v11 = v11 + 24;
                a3 = __clobbered_r8;
            } while (v12 < rax);
        }
    } else {
        v16 = 8;
        v17 = 0;
        do {
            v18 = (struct s_1401662b0_32 *)a1->f0x100_64;
            v19 = *(uint16_u *)(a1->f0x158_64 + v16);
            v20 = *(uint64_u *)(*(uint64_u *)(v18->f0x1a8_64 + 32) + (int64_t)v19 * 112);
            if ((v20 >> 28) & 1 || ((v20 >> 29) & 1 && v1 >= 20.0f)) {
                if ((uint8_t)a2 == 0) {
                    rax = 0;
                    return rax;
                }
            } else {
                v21 = ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 192))(v18, (uint32_t)v19);
                if ((v21 & (uint8_t)a2) != 1) {
                    if (v21 == 0) goto continue_b10;
                    rax = 0;
                    return rax;
                }
                a3 = __clobbered_r8;
                v18 = (struct s_1401662b0_32 *)a1->f0x100_64;
            }
            sub_14149a140(v18, (uint32_t)v19, (a3 & 0xffffffffffffff00) | 1);
        continue_b10:
            rax = (int16_t)a1->f0x154_16;
            v17 = v17 + 1;
            v16 = v16 + 24;
            a3 = __clobbered_r8;
        } while (v17 < rax);
    }
    a1->f0x51c_8 = a1->f0x51c_8 & 0xfb;
    rax = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    return rax;
}

void sub_140166520(struct s_140166520_0 *a1, float a2)
{
    uint128_t v1, v3, v6, v7, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_140166520_33 *v2;
    float v4, v30;
    struct s_140166520_34 *v5;
    uint8_t v8;
    uint64_t v9;
    int32_t v10, v11;
    struct s_140166520_35 *v12;
    struct s_140166520_32 *v13;
    struct s_140166520_37 *v15;
    struct s_140166520_39 *v21;
    uint64_t local_70;

    v1 = *(uint128_t *)(a1->f0x100_64 + 160);
    sub_140347fd0(&local_70, ((struct s_1400716e0_0 *)(&g_1477aee78)));
    v2 = (struct s_140166520_33 *)a1->f0x450_64;
    if (v2 == NULL) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_70)));
        return;
    }
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = *(float_u *)(a1->f0x100_64 + 120);
    v5 = ((struct s_140166520_34 *)(*(ptr_u *)&g_149fe6500));
    v6 = v_fmuladd32x4(v3, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_fmuladd32x4(v3, u128(0x4100000041000000, 0x4100000041000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = 0;
    do {
        if ((int8_t)v2->f0x51c_8 < 0) {
            v9 = v5->f0x198_64 + 20;
            v10 = atomic_add32(v9, 1);
            v11 = v10 + 1;
            if (v11 >= 2) goto continue_b7;
        } else {
            v12 = (struct s_140166520_35 *)v2->f0x100_64;
            v13 = (struct s_140166520_32 *)a1->f0x100_64;
            v14 = *(uint128_t *)(((char *)((void *)v12)) + 128);
            v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
            v16 = v15->f0x44_32;
            v17 = v15->f0x48_32;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v15->f0x40_32;
            v20 = *(uint128_t *)(((char *)((void *)v13)) + 128);
            v21 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
            v22 = v21->f0x48_32;
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v21->f0x44_32;
            v25 = v21->f0x40_32;
            v26 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 112), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 96), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v13)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v20)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)v12)) + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v14))))));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v7, v7), v29) == 0), 1)) {
                if (!(0.9659258f > v4) || (v2->f0x519_8 & 0x40) == 0) {
                    if (v_fcmp_olt32x4(v_fmul32x4(v6, v6), v29) == 0) {
                        v2->f0x470_32 = 0;
                        goto continue_b7;
                    }
                    v30 = a2 + v2->f0x470_f32;
                    v2->f0x470_f32 = v30;
                    if (!(v30 > 3.0f)) goto continue_b7;
                }
            }
        }
        v2->f0x51a_8 = v2->f0x51a_8 | 0x20;
        v8 = 1;
    continue_b7:
        v2 = (struct s_140166520_33 *)v2->f0x438_64;
    } while (v2 != NULL);
    if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
        ((struct class_146209258 *)(v5->f0x198_64))->sub_140167c10(a1);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_70)));
    return;
}

void sub_140166790(struct s_1401667b0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        sub_1401667b0(a1);
    }
    return;
}

void sub_1401667b0(struct s_1401667b0_0 *a1)
{
    if ((a1->f0x1bb_8 & 4) == 0) {
        return;
    }
    VCALL(a1, 177)(a1); return;
}

void sub_1401667d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v30;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d59f0(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1401667d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1401667d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)(a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if (*(uint64_u *)(((char *)(v12)) + 16) < *(uint64_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(((char *)(a1)) + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 4);
                    if (*(uint64_u *)(((char *)(v22)) + 16) < *(uint64_u *)(((char *)(v22)) + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(((char *)(a1)) + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    v26 = ((char *)(a1)) + 8;
    if (((v26 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(((char *)(v27)) + 8);
        if (__builtin_expect(!!(v28 < *(uint64_u *)a1), 0)) {
            sub_140301860(a1, v26, ((char *)(v27)) + 16);
            v29 = a1;
        } else {
            v30 = *(uint64_u *)(((char *)(v26)) - 8);
            v29 = v26;
            while (v28 < v30) {
                *(uint64_u *)v29 = v30;
                v30 = *(uint64_u *)(((char *)(v29)) - 16);
                v29 = ((char *)(v29)) - 8;
            }
        }
        *(uint64_u *)v29 = v28;
        v31 = ((char *)(v26)) + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}

int8_t class_146535930::vf177()
{
    struct s_140166a70_32 *v1;

    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v1 = (struct s_140166a70_32 *)this->f0x48_64;
        if (v1 != NULL) {
            sub_1401564a0(v1->f0x9c_32);
        }
    }
    return ((struct class_146208640 *)((struct class_146208640 *)this))->vf177();
}

int8_t class_146208640::vf177()
{
    uint64_t v1;

    v1 = sub_141959520(((struct s_140007c20_0 *)(this->f0x170_64)));
    this->f0x1bb_8 = this->f0x1bb_8 & 0xfb;
    return v1;
}

void sub_140166af0(struct s_140166af0_0 *a1, float a2, uint8_t a3)
{
    struct s_140166af0_32 *v1;
    int16_t v2, v3, v9, v215;
    struct s_140166af0_33 *v4;
    uint64_t v5, v15, v16, v24, v26, v34, v38, v40, v47, v78, v79, v81, v93, v95, v102, v104, v118, v120,
        v122, v189, v192, v197, v199, v206, v211, v213, v214;
    struct s_140166af0_34 *v6;
    int32_t v7, v19, v20, v27, v82, v105, v121, v191, v210;
    bool v8;
    void *v10, *v11, *v29, *v41, *v48, *v84, *v96, *v97, *v98, *v107, *v123, *v124, *v125, *v194, *v200,
        *v207, *v212;
    uint128_t v12, v13, v31, v32, v33, v39, v43, v44, v45, v46, v51, v52, v53, v54, v55, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v85, v86,
        v87, v94, v108, v109, v111, v112, v113, v114, v115, v116, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v198, v202, v203, v204, v205;
    uint16_t v14, v17, v18;
    struct s_140166af0_36 *v21;
    struct s_140166af0_37 *v22;
    struct s_140166af0_40 *v23;
    struct s_140166af0_47 *v25;
    uint8_t v28, v30, v83, v106, v193;
    struct s_140166af0_72 *v35;
    float v36, v37, v88, v89, v90, v91, v92, v195, v196;
    struct s_140166af0_77 *v42, *v201;
    struct s_140166af0_74 *v49, *v50;
    struct s_140166af0_50 *v56;
    struct s_140166af0_51 *v57;
    struct s_140166af0_56 *v80;
    struct s_140166af0_57 *v99;
    struct s_140166af0_58 *v100;
    struct s_140166af0_61 *v101;
    struct s_140166af0_67 *v103;
    struct s_140166af0_62 *v110;
    struct s_140166af0_63 *v117;
    struct s_140166af0_69 *v119;
    struct s_140166af0_41 *v186;
    struct s_140166af0_42 *v187;
    struct s_140166af0_45 *v188;
    struct s_140166af0_49 *v190;
    struct s_140166af0_71 *v208, *v209;
    uint8_t local_1d8[40];
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[12];
    uint64_t local_158;
    uint8_t local_150[72];
    uint128_t local_108;
    uint128_t local_f8;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_140166af0_32 *)a1->f0x100_64;
    if ((v1->f0x1c_8 & 4) == 0) {
        return;
    }
    *(ptr_u *)&local_1d8[32] = a1;
    *(float_u *)&local_1d8[28] = a2;
    sub_1456cc770(((struct s_1456cc770_0 *)(local_168)), v1);
    v2 = *(uint16_u *)&local_168[8];
    v3 = *(uint16_u *)&local_168[10];
    if (v2 < v3) {
        v4 = ((struct s_140166af0_33 *)(*(ptr_u *)local_168));
        v5 = (uint16_t)v2;
        v6 = (struct s_140166af0_34 *)v4->f0x170_64;
        v7 = (uint16_t)v3;
        for (;;) {
            v8 = v6 == NULL;
            if (v8) {
                v9 = v5;
            } else {
                v9 = *(uint16_u *)(v6->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v5 * 24 + 8);
            }
            v10 = *(ptr_u *)(v4->f0x1a8_64 + 32);
            v11 = ((char *)(v10)) + (int64_t)v9 * 112;
            v12 = *(uint16_u *)(((char *)(v11)) + 72);
            __unknown("unlifted vcvtph2ps",   v12,   &v13);
            if (__builtin_expect(!!(as_f32((uint32_t)v13) > 0.0f), 1)) {
                if (!v8) {
                    v5 = *(uint16_u *)(v6->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v5 * 24 + 8);
                }
                v14 = *(uint16_u *)(((char *)(v11)) + 70);
                v15 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v4->f0x170_64)), (uint16_t)v5) << 2;
                v16 = (int64_t)(int16_t)v5 * 112 + (uint64_t)v10;
                v17 = *(uint16_u *)(v16 + ((int64_t)*(int32_u *)(g_1466c7130 + v15) << 1) + 26);
                v18 = *(uint16_u *)(v16 + ((int64_t)*(int32_u *)(g_146161460 + v15) << 1) + 26);
                if (v17 >= v18) {
                    v19 = v17;
                } else {
                    v19 = v17;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 129))(v4, v19)   != 0xffff) break;
                        v20 = v19 + 1;
                        if (v18 == (uint16_t)v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                sub_14032bdc0(v4->f0x10_32, ((struct s_1402c5990_0 *)(&local_1b0)), (uint16_t)v19);
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1d8)), local_1b0);
                v21 = ((struct s_140166af0_36 *)(*(ptr_u *)local_1d8));
                if (v21 != NULL) {
                    v22 = (struct s_140166af0_37 *)v21->f0x20_64;
                    if (__builtin_expect(!!(v22 != NULL), 0)) {
                        if ((v22->f0x26e_8 & 2) == 0) {
                            v23 = (struct s_140166af0_40 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                        } else {
                            v24 = sub_1401c0010(v21, *(uint16_u *)(*(uint64_u *)(v21->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + 386));
                            v25 = ((struct s_140003340_34 *)(*(ptr_u *)local_1d8));
                            if (v25 == NULL) {
                                v26 = 0;
                            } else {
                                v27 = v25->f0x10_32;
                                v26 = v27 + (v27 == 0);
                            }
                            v28 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v22)), ((uint64_t)(uint16_t)v24 << 32) | v26 | 0xffff000000000000);
                            if (v28 == 255) {
                                v23 = (struct s_140166af0_40 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                            } else {
                                v29 = *(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)v28 << 3) + 1048);
                                if (v29 == NULL) {
                                    v23 = (struct s_140166af0_40 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                } else {
                                    v23 = ((struct s_14002cc50_32 *)(((char *)(v29)) + 16));
                                }
                            }
                        }
                    } else {
                        v23 = (struct s_140166af0_40 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                    }
                    v30 = v23->f0x8c_8;
                    __unknown("unlifted vcvtph2ps",   v12,   &v31);
                    __unknown("unlifted vcvtph2ps",   v14,   &v32);
                    if (v30 != 0) {
                        if (__builtin_expect(!!(v30 != 1), 1)) {
                            if (v30 == 2) {
                                sub_144e277c0(((struct s_14036d750_0 *)(local_1d8)), local_1a8);
                                local_f8 = *(uint128_t *)&local_1a8[48];
                                v33 = sub_144e27600(&local_f8);
                                v34 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                if (__builtin_expect(!!(v34 == 0), 0)) {
                                    v35 = (struct s_140166af0_72 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                } else {
                                    v35 = (struct s_140166af0_72 *)(v34 + 16);
                                }
                                v36 = v35->f0x160_f32;
                                v37 = as_f32((uint32_t)v33) - v36;
                                if (as_f32((uint32_t)(insert128(v33, as_u32(v37), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v31)) {
                                    v38 = *(uint64_u *)&local_1d8[32] + 1307;
                                    *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                                    __unknown("unlifted vcvtph2ps",   v14,   &v39);
                                    if (!(0.0f > as_f32((uint32_t)v39))) {
                                        v40 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                        if (v40 == 0) {
                                            v41 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                            if (v41 == NULL) goto L_b27;
                                            v42 = ((struct s_14003d080_35 *)(((char *)(v41)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432));
                                        } else {
                                            v42 = (struct s_140166af0_77 *)(v40 + 16);
                                        }
                                        v43 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v33, (uint32_t)-(int32_t)(v37 == 0.0f), 0, 32) & 0x3f800000);
                                        v44 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), v36)), 0, 32);
                                        v45 = insert128(v43, as_u32(f32_fma(as_f32((uint32_t)v32) * *(float_u *)&local_1d8[28], as_f32((uint32_t)v43), v36)), 0, 32);
                                        v46 = (uint128_t)as_u32(f32_min_x86(v36, as_f32((uint32_t)v33)));
                                        v42->f0x160_32 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < as_f32((uint32_t)v46)), 0, 32), v46, insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), as_f32((uint32_t)v45))), 0, 32));
                                    } else {
                                        v47 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                        if (v47 == 0) {
                                            v48 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                            if (v48 != NULL) {
                                                v49 = ((struct s_140166af0_45 *)(((char *)(v48)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432));
                                                v49->f0x160_32 = v33;
                                            }
                                        } else {
                                            v50 = (struct s_140166af0_74 *)(v47 + 16);
                                            v50->f0x160_32 = v33;
                                        }
                                    }
                                }
                            }
                        } else {
                            sub_144e277c0(((struct s_14036d750_0 *)(local_1d8)), local_1a8);
                            v51 = *(uint128_t *)local_1a8;
                            v52 = *(uint128_t *)&local_1a8[16];
                            v53 = *(uint128_t *)&local_1a8[32];
                            v54 = *(uint32_u *)&local_1a8[40];
                            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                            v56 = ((struct s_140166af0_50 *)(*(ptr_u *)local_1d8));
                            v57 = (struct s_140166af0_51 *)v56->f0x20_64;
                            v58 = v_shuffle32x4(v53, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
                            v60 = v_fadd32x4(v59, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
                            v61 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v58, v59), v60, 0, 1, 2, 7));
                            v62 = (uint32_t)v_fcmp_olt32x4(0, v60);
                            v63 = rsqrtps(v61);
                            v64 = v_shuffle32x4(v_shuffle32x4(v52, v53, 4, 5, 2, 3), v51, 2, 0, 5, 4);
                            v65 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v53, 0, 5, 2, 3);
                            v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
                            v67 = v_fadd32x4(v64, v66);
                            v68 = v_fsub32x4(v64, v66);
                            v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63));
                            v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
                            v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
                            v72 = (uint32_t)v69;
                            v73 = *(uint32_u *)local_1a8;
                            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                            v75 = *(uint32_u *)&local_1a8[20];
                            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                            v77 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v55) & v_fcmp_olt32x4(v76, v55), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v76), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v61, 4, 1, 2, 3)))));
                            if (v57 != NULL) {
                                if ((v57->f0x26e_8 & 2) == 0) {
                                    v78 = (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                } else {
                                    v79 = sub_1401c0010(v56, *(uint16_u *)(*(uint64_u *)(v56->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + 386));
                                    v80 = ((struct s_140003340_34 *)(*(ptr_u *)local_1d8));
                                    if (v80 == NULL) {
                                        v81 = 0;
                                    } else {
                                        v82 = v80->f0x10_32;
                                        v81 = v82 + (v82 == 0);
                                    }
                                    v83 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v57)), ((uint64_t)(uint16_t)v79 << 32) | v81 | 0xffff000000000000);
                                    if (v83 == 255) {
                                        v78 = (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                    } else {
                                        v84 = *(ptr_u *)(((char *)((void *)v57)) + ((uint64_t)v83 << 3) + 1048);
                                        if (v84 == NULL) {
                                            v78 = (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                        } else {
                                            v78 = (uint64_t)v84 + 16;
                                        }
                                    }
                                }
                            } else {
                                v78 = (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                            }
                            v85 = v_fmul32x4(v77, *(uint128_u *)(v78 + 352));
                            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v88 = as_f32((uint32_t)v87 & 0x7fffffff);
                            v89 = as_f32((uint32_t)v87) * as_f32((uint32_t)v87);
                            v90 = 1.0f - v88;
                            v91 = as_f32(rsqrtss(as_u32(v90)));
                            v92 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v90), 0, 32) & insert128(0x3f800000, as_u32(f32_fma(f32_fma(v91 * v91 * v90, -0.5f, 0.5f), v91, v91) * v90), 0, 32)));
                            if (as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v88), 0, 32) & insert128(v87, as_u32(f32_fma(f32_fma(v88, f32_fma(v88, f32_fma(v88, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v89 * v89, f32_fma(v88, f32_fma(v88, f32_fma(v88, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v92 + v92)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v31)) {
                                v93 = *(uint64_u *)&local_1d8[32] + 1307;
                                *(uint8_t *)v93 = *(uint8_t *)v93 | 2;
                                __unknown("unlifted vcvtph2ps",   v14,   &v94);
                                if (0.0f > as_f32((uint32_t)v94)) {
                                    v95 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                    if (v95 == 0) {
                                        v96 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                        if (v96 != NULL) {
                                            v97 = ((char *)(v96)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432;
                                            *(uint128_t *)(((char *)(v97)) + 352) = v77;
                                        }
                                    } else {
                                        v98 = (void *)(v95 + 16);
                                        *(uint128_t *)(((char *)(v98)) + 352) = v77;
                                    }
                                } else {
                                    v99 = ((struct s_140166af0_57 *)(*(ptr_u *)local_1d8));
                                    v100 = (struct s_140166af0_58 *)v99->f0x20_64;
                                    if (v100 != NULL) {
                                        if ((v100->f0x26e_8 & 2) == 0) {
                                            v101 = (struct s_140166af0_61 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                        } else {
                                            v102 = sub_1401c0010(v99, *(uint16_u *)(*(uint64_u *)(v99->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + 386));
                                            v103 = ((struct s_140003340_34 *)(*(ptr_u *)local_1d8));
                                            if (v103 == NULL) {
                                                v104 = 0;
                                            } else {
                                                v105 = v103->f0x10_32;
                                                v104 = v105 + (v105 == 0);
                                            }
                                            v106 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v100)), ((uint64_t)(uint16_t)v102 << 32) | v104 | 0xffff000000000000);
                                            if (v106 == 255) {
                                                v101 = (struct s_140166af0_61 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                            } else {
                                                v107 = *(ptr_u *)(((char *)((void *)v100)) + ((uint64_t)v106 << 3) + 1048);
                                                if (v107 == NULL) {
                                                    v101 = (struct s_140166af0_61 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                                } else {
                                                    v101 = ((struct s_140166af0_61 *)(((char *)(v107)) + 16));
                                                }
                                            }
                                        }
                                    } else {
                                        v101 = (struct s_140166af0_61 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                    }
                                    v108 = v101->f0x16c_32;
                                    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                                    v110 = ((struct s_140166af0_62 *)(*(ptr_u *)local_1d8));
                                    v111 = v101->f0x160_32;
                                    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                                    v113 = v101->f0x164_32;
                                    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                                    v115 = v101->f0x168_32;
                                    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                                    v117 = (struct s_140166af0_63 *)v110->f0x20_64;
                                    *(uint128_t *)&local_150[24] = v109;
                                    if (v117 != NULL && (v117->f0x26e_8 & 2) != 0) {
                                        v118 = sub_1401c0010(v110, *(uint16_u *)(*(uint64_u *)(v110->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + 386));
                                        v119 = ((struct s_140003340_34 *)(*(ptr_u *)local_1d8));
                                        if (v119 == NULL) {
                                            v120 = 0;
                                        } else {
                                            v121 = v119->f0x10_32;
                                            v120 = v121 + (v121 == 0);
                                        }
                                        v122 = sub_145022f60(((struct class_14667ad00 *)(v117)), ((uint64_t)(uint16_t)v118 << 32) | v120 | 0xffff000000000000);
                                        v109 = *(uint128_t *)&local_150[24];
                                        if ((uint8_t)v122 != 255) {
                                            v123 = *(ptr_u *)(((char *)((void *)v117)) + ((uint64_t)(uint8_t)v122 << 3) + 1048);
                                            if (v123 != NULL) {
                                                v124 = ((char *)(v123)) + 16;
                                                goto L_b58;
                                            }
                                        }
                                    }
                                    v125 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                    if (v125 == NULL) goto L_b27;
                                    v124 = ((char *)(v125)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432;
                                L_b58:
                                    *(uint128_t *)&local_150[40] = v114;
                                    *(uint128_t *)&local_150[56] = v116;
                                    v126 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v127 = v_shuffle32x4(v126, v77, 0, 5, 2, 7);
                                    v128 = v_shuffle32x4(v126, v77, 4, 1, 2, 7);
                                    v129 = v_fmuladd32x4(v_fneg32x4(v116), v_shuffle32x4(v128, v128, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle64x2(v77, v126, 1, 2), v_fmuladd32x4(v112, v_shuffle32x4(v127, v127, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v109, v77))))));
                                    v130 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v129, v129, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v131 = v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v132 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131);
                                    v133 = v_fmul32x4(v130, v130);
                                    v134 = v_fmuladd32x4(v_fmul32x4(v133, v133), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                    v135 = rsqrtps(v132);
                                    v136 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v132);
                                    v137 = v_select32x4(v130, v_fmuladd32x4(v_fneg32x4(v134), v136, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v136, v134));
                                    v138 = v_fadd32x4(v137, v137);
                                    v139 = v_fcmp_olt32x4(v138, 0);
                                    v140 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v138, v_select32x4(v139, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v139, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v138);
                                    v141 = (uint128_t)as_u32(as_f32((uint32_t)v32) * *(float_u *)&local_1d8[28]);
                                    v142 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fcmp_une32x4(0, v140) & ((v140 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v141, v141, 0, 0, 0, 0)), v140 | u128(0x8000000080000000, 0x8000000080000000)), v140 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    v143 = v_fmul32x4(v142, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                                    v144 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v143 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                    v145 = v_sitof32x4(v144);
                                    v146 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v145, v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v142)));
                                    v147 = v_fmul32x4(v146, v146);
                                    v148 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v149 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
                                    v150 = v144 & u128(0x100000001, 0x100000001);
                                    v151 = v_select32x4(v_eq32x4(v150, 0), v149, v148);
                                    v152 = v_select32x4(v_sub32x4(0, v150), v149, v148);
                                    v153 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                    v156 = rsqrtps(v155);
                                    v157 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v144 & u128(0x200000002, 0x200000002), 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v129)), v_select32x4(v_eq32x4(v_sub32x4(v144, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                                    v158 = v157 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v159 = v_shuffle32x4(v158, v157, 0, 5, 2, 7);
                                    v160 = v_shuffle32x4(v158, v157, 4, 1, 2, 7);
                                    *(uint128_t *)(((char *)(v124)) + 352) = v_fmuladd32x4(v_shuffle32x4(v160, v160, 1, 0, 7, 6), *(uint128_u *)&local_150[56], v_fmuladd32x4(v_shuffle64x2(v157, v158, 1, 2), *(uint128_u *)&local_150[40], v_fmuladd32x4(v112, v_shuffle32x4(v159, v159, 3, 2, 5, 4), v_fmul32x4(v157, *(uint128_u *)&local_150[24]))));
                                }
                            }
                        }
                    } else {
                        sub_144e277c0(((struct s_14036d750_0 *)(local_1d8)), local_1a8);
                        v161 = *(uint128_t *)local_1a8;
                        v162 = *(uint128_t *)&local_1a8[16];
                        v163 = *(uint128_t *)&local_1a8[32];
                        v164 = *(uint32_u *)&local_1a8[40];
                        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                        v166 = v_shuffle32x4(v163, v_shuffle32x4(v161, v162, 0, 5, 2, 3), 4, 5, 2, 3);
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 6), v_shuffle32x4(v166, v166, 1, 2, 4, 5));
                        v168 = v_fadd32x4(v167, v_shuffle32x4(v166, v166, 0, 1, 6, 4));
                        v169 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v166, v167), v168, 0, 1, 2, 7));
                        v170 = (uint32_t)v_fcmp_olt32x4(0, v168);
                        v171 = rsqrtps(v169);
                        v172 = v_shuffle32x4(v_shuffle32x4(v162, v163, 4, 5, 2, 3), v161, 2, 0, 5, 4);
                        v173 = v_shuffle32x4(v_shuffle32x4(v161, v162, 4, 5, 2, 3), v163, 0, 5, 2, 3);
                        v174 = v_shuffle32x4(v173, v173, 1, 2, 4, 4);
                        v175 = v_fadd32x4(v172, v174);
                        v176 = v_fsub32x4(v172, v174);
                        v177 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171));
                        v178 = v_shuffle32x4(v175, v176, 4, 1, 2, 3);
                        v179 = v_shuffle32x4(v175, v176, 0, 5, 2, 3);
                        v180 = (uint32_t)v177;
                        v181 = *(uint32_u *)local_1a8;
                        v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                        v183 = *(uint32_u *)&local_1a8[20];
                        v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                        local_108 = v_select32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v177, v177, 3, 3, 7, 7), v_shuffle32x4(v176, v169, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v165) & v_fcmp_olt32x4(v184, v165), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v175, v176, 1, 0, 6, 6), v169, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v182, v184), v_fmul32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v179, v179, 1, 2), v169, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 2, 5, 4), v169, 4, 1, 2, 3)))));
                        v185 = sub_1402d2730(((struct s_140006c10_32 *)(&local_108)));
                        v186 = ((struct s_140166af0_41 *)(*(ptr_u *)local_1d8));
                        v187 = (struct s_140166af0_42 *)v186->f0x20_64;
                        if (v187 != NULL) {
                            if ((v187->f0x26e_8 & 2) == 0) {
                                v188 = (struct s_140166af0_45 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                            } else {
                                v189 = sub_1401c0010(v186, *(uint16_u *)(*(uint64_u *)(v186->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432 + 386));
                                v190 = ((struct s_140003340_34 *)(*(ptr_u *)local_1d8));
                                if (v190 != NULL) {
                                    v191 = v190->f0x10_32;
                                    v192 = v191 + (v191 == 0);
                                } else {
                                    v192 = 0;
                                }
                                v193 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v187)), ((uint64_t)(uint16_t)v189 << 32) | v192 | 0xffff000000000000);
                                if (__builtin_expect(!!(v193 == 255), 0)) {
                                    v188 = (struct s_140166af0_45 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                } else {
                                    v194 = *(ptr_u *)(((char *)((void *)v187)) + ((uint64_t)v193 << 3) + 1048);
                                    if (v194 == NULL) {
                                        v188 = (struct s_140166af0_45 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                                    } else {
                                        v188 = ((struct s_140166af0_45 *)(((char *)(v194)) + 16));
                                    }
                                }
                            }
                        } else {
                            v188 = (struct s_140166af0_45 *)((uint64_t)*(uint8_t *)&local_1d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24));
                        }
                        v195 = v188->f0x160_f32;
                        v196 = as_f32((uint32_t)v185) - v195;
                        if (as_f32((uint32_t)(insert128(v185, as_u32(v196), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v31)) {
                            v197 = *(uint64_u *)&local_1d8[32] + 1307;
                            *(uint8_t *)v197 = *(uint8_t *)v197 | 2;
                            __unknown("unlifted vcvtph2ps",   v14,   &v198);
                            if (!(0.0f > as_f32((uint32_t)v198))) {
                                v199 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                if (__builtin_expect(!!(v199 == 0), 1)) {
                                    v200 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                    if (v200 == NULL) goto L_b27;
                                    v201 = ((struct s_14003d080_35 *)(((char *)(v200)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432));
                                } else {
                                    v201 = (struct s_140166af0_77 *)(v199 + 16);
                                }
                                v202 = v_select32x4(insert128(v185, (uint32_t)-(int32_t)(v196 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v196) & 0x3f800000);
                                v203 = insert128(v185, as_u32(f32_max_x86(as_f32((uint32_t)v185), v195)), 0, 32);
                                v204 = insert128(v202, as_u32(f32_fma(as_f32((uint32_t)v32) * *(float_u *)&local_1d8[28], as_f32((uint32_t)v202), v195)), 0, 32);
                                v205 = (uint128_t)as_u32(f32_min_x86(v195, as_f32((uint32_t)v185)));
                                v201->f0x160_32 = v_select32x4(insert128(v204, (uint32_t)-(int32_t)(as_f32((uint32_t)v204) < as_f32((uint32_t)v205)), 0, 32), v205, insert128(v203, as_u32(f32_min_x86(as_f32((uint32_t)v203), as_f32((uint32_t)v204))), 0, 32));
                            } else {
                                v206 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_1d8)))));
                                if (v206 == 0) {
                                    v207 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 48) + 24);
                                    if (v207 != NULL) {
                                        v208 = ((struct s_140166af0_45 *)(((char *)(v207)) + (uint64_t)*(uint8_t *)&local_1d8[8] * 432));
                                        v208->f0x160_32 = v185;
                                    }
                                } else {
                                    v209 = (struct s_140166af0_71 *)(v206 + 16);
                                    v209->f0x160_32 = v185;
                                }
                            }
                        }
                    }
                }
            L_b27:
                sub_1406a2840(((struct s_1406a2840_0 *)(local_1d8)));
                v4 = ((struct s_140166af0_33 *)(*(ptr_u *)local_168));
                v5 = *(uint16_u *)&local_168[8];
                v6 = (struct s_140166af0_34 *)v4->f0x170_64;
                v7 = *(uint16_u *)&local_168[10];
            }
            v210 = v5 + 1;
            v211 = v210;
            *(uint16_u *)&local_168[8] = v210;
            if (v6 == NULL || (int16_t)v210 >= (int16_t)v7) goto continue_b12;
            v212 = (void *)v6->f0x158_64;
            v213 = 1 - v7;
            v211 = (int16_t)v210;
            v214 = (uint32_t)v5 + 2;
            for (;;) {
                v215 = *(uint16_u *)(((char *)(v212)) + (uint64_t)(uint32_t)v211 * 24 + 8);
                if (v215 != -1 && *(uint16_u *)(v6->f0x180_64 + ((uint64_t)(uint32_t)v215 << 1)) != 0xffff) break;
                *(uint16_u *)&local_168[8] = v214;
                if ((uint16_t)(v213 + v214 + 1) == 2) goto break_b82;
                v211 = v211 + 1;
                v214 = (uint32_t)v214 + 1;
            }
        continue_b12:
            if ((int16_t)v211 >= (int16_t)v7) break;
            v5 = (uint32_t)v211;
        }
    }
break_b82:
    if (__builtin_expect(!!(*(uint64_u *)local_150 != 0), 0)) {
        sub_1405e9f40(((struct s_1405e9f40_0 *)(local_150)));
    }
    if (local_158 != 0) {
        sub_14098cf70(&local_158);
    }
    return;
}

void class_146209258::sub_140167c10(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = this->f0x74_32;
    if (__builtin_expect(!!(v1 == this->f0x70_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 112)), v2);
        v3 = this->f0x74_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)this->f0x78_64;
    this->f0x74_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

void sub_140167c80(struct s_140167c80_0 *a1)
{
    struct s_140167c80_32 *v1, *v3;
    uint8_t v2;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1477aee78)));
    v1 = (struct s_140167c80_32 *)a1->f0x450_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = v1->f0x51a_8;
            if (__builtin_expect(!!((v2 & 0x20) == 0), 0)) {
                v1 = (struct s_140167c80_32 *)v1->f0x438_64;
            } else {
                v1->f0x51a_8 = v2 & 0xdf;
                v3 = (struct s_140167c80_32 *)v1->f0x438_64;
                if (v1->f0x510_32 != -1) {
                    v1 = v3;
                } else {
                    sub_140167d60(v1);
                    v1 = v3;
                }
            }
            if (v1 == NULL) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_1477aee78))); return;
            }
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_1477aee78))); return;
}

int32_t sub_140167cf0(struct s_140167cf0_0 *a1, struct s_1407a07b0_0 *a2, uint64_t a3)
{
    int16_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint16_t)(a3 >> 32) == 0xfffe), 1)) {
        v1 = 0xfffe;
    } else {
        v2 = ((uint64_t)(sub_1403dc2f0(a2, (uint16_t)(uint32_t)(a3 >> 32))));
        if ((uint16_t)v2 == 0xffff) {
            return (v2 & 0xffffffffffffff00) | 255;
        }
        v1 = v2;
    }
    v3 = sub_1407a07b0(a2);
    return sub_145317940(((void *)(a1->f0x528_64)), ((void *)(a1->f0x538_64)), v1, (uint16_t)v3);
}

void sub_140167d60(struct s_140167d60_0 *a1)
{
    struct s_140167d60_32 *v1;
    struct s_140167d60_33 *v2;
    struct class_146208c60 *v3;
    uint32_t v4;
    struct class_1462093f0 *v5;
    uint8_t local_70[32];
    uint8_t local_50[64];

    v1 = (struct s_140167d60_32 *)a1->f0x468_64;
    if (v1 != NULL) {
        v2 = (struct s_140167d60_33 *)v1->f0x100_64;
        v3 = ((struct class_146208c60 *)(*(ptr_u *)&g_149fe6500));
        v4 = v2->f0x10_32;
        *(ptr_u *)&local_50[56] = local_50;
        a1->f0x510_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3->f0x1f0_64))(((char *)((void *)v3)) + 472, a1->f0x100_64, v2, 1, local_70, local_50, sub_145eb8b20, sub_142699db0, sub_142699de0, &g_1462093f0, a1, v4);
        v5 = ((struct class_1462093f0 *)(*(ptr_u *)&local_50[56]));
        if (v5 != NULL) {
            v5->vt->vf4(v5, (void *)v5 != local_50);
        }
    }
    return;
}
