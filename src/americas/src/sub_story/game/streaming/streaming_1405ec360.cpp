#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401125e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/scene/scene_14031a160.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1ab0.h"
#include "americas/src/sub_story/game/camera/camera_140603d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406132e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd2d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/system/system_140faf700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f818d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f819d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/system/system_145125b00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"
#include "americas/src/sub_story/game/control/control_145289d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/task/ai_14532f530.h"
#include "americas/src/sub_story/game/audio/audio_14532f750.h"
#include "americas/src/sub_story/game/task/ai_145330dd0.h"
#include "americas/src/sub_story/game/audio/audio_145331270.h"
#include "americas/src/sub_story/game/task/ai_1453317c0.h"
#include "americas/src/sub_story/game/task/ai_1453317e0.h"
#include "americas/src/sub_story/game/task/ai_145331810.h"
#include "americas/src/sub_story/game/system/system_145331830.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/scene/scene_1453d0340.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/peds/peds_14540e2e0.h"
#include "americas/src/sub_story/game/physics/physics_1455bde40.h"
#include "americas/src/sub_story/game/physics/physics_1455bde90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1405ec360(void *a1, uint64_t a2, uint32_t a3, struct class_146545ed0 *a4)
{
    struct s_1405ec360_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1405ec360_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 50) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 800) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aade8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146545ed0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545ed0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 50) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1405ec490(struct s_1405ec490_0 *a1, uint64_t a2, struct s_1405ec490_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    class_146545ed0__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_1405ec4e0(struct s_1405ec4e0_0 *a1, uint64_t a2)
{
    struct s_1405ec4e0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1405ec4e0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 227) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1808)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545ed0 *class_146545ed0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545ed0_vtbl *)((void *)&g_146545ed0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_1492e1d18;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x68_64 = (uint64_t)this + 112;
    this->f0x60_64 = 4;
    this->f0x98_64 = (uint64_t)this + 160;
    this->f0x90_64 = 4;
    this->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_32 = 0xbf800000;
    this->f0x114_16 = 0;
    this->f0x116_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 300) = v256(0, 0, 0, 0);
    this->f0x14c_16 = 255;
    this->f0x150_64 = 0x3f800000;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x17d_64 = 0;
    memset(((char *)((void *)this)) + 416, 0, 600);
    this->f0x1c8_32 = 22;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x198_64 = (uint64_t)&g_146546930;
    this->f0x3f0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x2a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x300_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x318_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x330_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x348_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x360_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x378_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x390_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x3a8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x1cc_32 = 22;
    sub_1405ef520(((struct s_1405ef520_0 *)(this)));
    return this;
}

void class_146545ed0__vf1_off1(struct s_1405ec850_0 *a1)
{
    uint64_t v1, v29, v32, v33, v38;
    uint128_t v2, v11, v15;
    struct s_1405ec850_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v35;
    void *v10, *v14, *v20, *v21, *v22, *v28, *v31, *v37;
    int32_t v27;
    uint8_t v30, v34;
    struct s_1405ec850_38 *v36;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 56);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1405ecc90(a1);
    v3 = (struct s_1405ec850_34 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x30_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v3->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1405ec92c;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b14;
                        v20 = ((char *)(v10)) + (uint64_t)(v19 >> 4) * 144;
                        v21 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                        if (v21 == NULL) goto break_b14;
                        v22 = ((char *)(v21)) + 520;
                        if (__builtin_expect(!!((*(uint8_t *)v22 & 2) != 0), 0)) {
                            v23 = a1->f0x10_32;
                            if (((uint8_t)v23 & 0x20) == 0) {
                                a1->f0x10_32 = v23 | 0x20;
                                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 5, v6, v20);
                                }
                            }
                        }
                        if (__builtin_expect(!!((*(uint8_t *)v22 & 0x10) != 0), 0)) {
                            v24 = a1->f0x10_32;
                            if (!((v24 >> 10) & 1)) {
                                a1->f0x10_32 = v24 | 0x400;
                                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
                                }
                            }
                        }
                        if ((*(uint8_t *)(((char *)(v21)) + 523) & 8) == 0) goto break_b14;
                        v25 = a1->f0x10_32;
                        if ((v25 >> 13) & 1) goto break_b14;
                        a1->f0x10_32 = v25 | 0x2000;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto break_b14;
                        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 13);
                        goto break_b14;
                    continue_1405ec92c:
                        v26 = (v17 - 1) & v17;
                        v17 = v26;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b14:
    v27 = a1->f0x94_32;
    if (v27 >= 1) {
        v28 = (void *)a1->f0x98_64;
        v29 = 0;
        v30 = 0;
        do {
            v31 = (void *)(*(uint64_u *)(((char *)(v28)) + (v29 << 3)) + 3072);
            v32 = sub_144e2b880(v31, 1);
            v33 = sub_144e2b880(v31, 2);
            v29 = v29 + 1;
            v34 = v30 | (((uint32_t)v33 & (uint32_t)v32) != -1);
            v30 = v34;
        } while ((uint64_t)v27 != v29);
        if ((v34 & 1) != 0) {
            v35 = a1->f0x10_32;
            if (((uint8_t)v35 & 0x40) == 0) {
                a1->f0x10_32 = v35 | 0x40;
                if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 6);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v36 == NULL || v36->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        sub_1405ecbb0(a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = (void *)*(uint64_t __seg_gs *)0x58;
    v38 = *(uint64_u *)v37 + 5028;
    *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
    sub_1405ecbb0(a1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
    return;
}

uint64_t sub_1405ecbb0(struct s_1405ecbb0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1405ecbb0_32 *v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1405ecbb0_32 *)sub_144e25990(v2);
    v4 = sub_144e2a3b0(v2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 125))(v1, (uint32_t)v4)   == 0 || (v3->f0x10_8 & 1) == 0), 0)) {
        sub_1405ed890(a1);
    }
    return sub_14532f2d0(a1, 0xffff);
}

void sub_1405ecc20(struct s_1405ecc20_0 *a1)
{
    a1->f0x1193_8 = a1->f0x1193_8 & 0x7f;
    return;
}

int32_t sub_1405ecc30(struct s_1405ecc30_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 < 0) {
        return 0xffffffff;
    }
    if (a1->f0x14_32 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == (uint32_t)a2) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= a1->f0x14_32), 1)) {
            return 0xffffffff;
        }
    }
    return v1;
}

int32_t sub_1405ecc80(struct s_1405ecc80_0 *a1)
{
    return a1->f0x50_32;
}

void sub_1405ecc90(struct s_1405ecc90_0 *a1)
{
    uint32_t v1, v5, v7, v49;
    void *v2, *v4, *v9, *v15, *v23, *v26, *v46;
    uint128_t v3, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v43, v44;
    struct s_14154a550_0 *v6;
    int32_t v8, v14;
    int64_t v10, v11, v12, v16, v40, v45;
    struct s_1405ecc90_36 *v13;
    struct s_1405ecc90_37 *v17;
    uint16_t v18, v19, v20, v21, v22;
    struct s_1405ecc90_41 *v24;
    struct s_1405ecc90_42 *v25;
    float v39;
    struct s_1405ecc90_43 *v41;
    v256_t v42;
    struct s_1405ecc90_44 *v47;
    struct s_1405ecc90_45 *v48;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x94_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14532f750(a1);
    sub_1405ee6c0(a1);
    local_cc = 0;
    local_d0 = 0;
    sub_1405ed3e0(((struct s_1400016d0_33 *)(v2)), &local_cc, &local_d0);
    v3 = local_cc;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)local_d0, 0, 4, 2, 3), v3, 0, 1, 4, 4);
    sub_1405ed160(a1, 0);
    sub_1405ed190(a1);
    v4 = ((char *)(v2)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_14154a550_0 *)sub_14528a760(v5);
    if (v6 != NULL) {
        sub_14154a550(v6);
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    if ((uint32_t)sub_144e2a3b0(v7) == 3) {
        v8 = a1->f0x94_32;
        if (v8 >= 1) {
            v9 = (void *)a1->f0x98_64;
            v10 = 0;
            do {
                v11 = v10 + 1;
                v12 = *(uint64_u *)(((char *)(v9)) + (v10 << 3)) + 4496;
                *(uint64_u *)v12 = *(uint64_u *)v12 | 0x40000;
                v10 = v11;
            } while ((uint64_t)v8 != v10);
            v7 = *(uint32_u *)v4;
        }
    }
    v13 = ((struct s_1405ecc90_36 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e25990(v7))) + 24) + 368)));
    if (v13 != NULL) {
        v14 = a1->f0x94_32;
        if (v14 >= 1) {
            v15 = (void *)a1->f0x98_64;
            v16 = 0;
            do {
                v17 = ((struct s_1405ecc90_37 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                if (v17 == NULL) goto continue_b12;
                v18 = v13->f0x178_16;
                v19 = v17->f0x11aa_16;
                if (v19 < v18) {
                    v20 = *(uint16_u *)(v13->f0x170_64 + ((uint64_t)v19 << 1));
                    if (v20 != 0xffff) {
                        *(uint8_t *)(v13->f0x168_64 + (uint64_t)v20 * 6 + 4) = 1;
                    }
                }
                v21 = v17->f0x11ac_16;
                if (v21 >= v18) goto continue_b12;
                v22 = *(uint16_u *)(v13->f0x170_64 + ((uint64_t)v21 << 1));
                if (v22 != 0xffff) {
                    *(uint8_t *)(v13->f0x168_64 + (uint64_t)v22 * 6 + 4) = 1;
                }
            continue_b12:
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
        }
    }
    v23 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v24 = ((struct s_140378240_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(((char *)(v23)) + 156)))) + 24) + 8) + 32)));
    if (v24 != NULL) {
        v25 = ((struct s_1401e2cc0_36 *)(*(ptr_u *)v24->f0x70_64));
        if (v25 != NULL) {
            v26 = (void *)v24->f0x78_64;
            v27 = v25->f0x30_32;
            v28 = v25->f0x34_32;
            v29 = v25->f0x38_32;
            v30 = v25->f0x28_32;
            v31 = *(uint128_t *)v26;
            v32 = *(uint128_t *)(((char *)(v26)) + 48);
            v33 = *(uint128_t *)(((char *)(v26)) + 16);
            v34 = *(uint128_t *)(((char *)(v26)) + 32);
            v35 = v25->f0x20_32;
            v36 = v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v32)));
            v37 = v25->f0x24_32;
            v38 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32)));
            v39 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)));
            class_1462e6510__vf70((struct class_1462e6510 *)v23, local_a8);
            a1->f0xfc_f32 = f32_max_x86(v39 - *(float_u *)&local_a8[8], 0.0f);
        }
    }
    sub_14506e270(a1);
    if (v1 != 0) {
        return;
    }
    v40 = a1->f0x8_64 & 0xfffffffffffffff0;
    v41 = (struct s_1405ecc90_43 *)sub_1405ed140(*(uint32_u *)(v40 + 156));
    if (__builtin_expect(!!(v41->f0x4_32 == 0), 1)) {
        a1->f0x114_8 = v41->f0x2d4_8;
        return;
    }
    v42 = *(v256_u *)(v40 + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)(v40 + 80);
    *(v256_u *)local_a8 = v42;
    v43 = *(uint128_t *)(v40 + 112);
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
    if ((int32_t)a1->f0x94_32 >= 1) {
        v45 = 1;
        v46 = ((char *)((void *)v41)) + 32;
        for (;;) {
            v47 = ((struct s_1405ecc90_44 *)(*(ptr_u *)(a1->f0x98_64 + (v45 << 3) - 8)));
            if (v47 != NULL) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v46)) & 7) != 0) {
                    local_b8 = *(uint128_t *)v46;
                    local_c8 = *(uint128_t *)(((char *)(v46)) - 16);
                    sub_1405f1550(((struct s_1402c2770_0 *)(v47)), local_a8, &local_c8, 1, ((uint64_t)(&local_b8)), 0xffffffff00000000, 0, 0);
                }
                if ((v47->f0x1198_8 & 0x10) != 0) {
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v48 = (struct s_1405ecc90_45 *)v47->f0x1188_64;
                    if (v48 == NULL) {
                        v48 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
                    }
                    if (v48->f0x8_f32 > 0.0f) {
                        v49 = v41->f0x2d0_32;
                        v47->f0x134_32 = v49;
                        v47->f0x90c_32 = v49;
                    }
                }
            }
            if (v45 >= v41->f0x4_32) break;
            if ((int64_t)v45 < (int32_t)a1->f0x94_32) {
                v45 = v45 + 1;
                v46 = ((char *)(v46)) + 32;
            } else {
                break;
            }
        }
    }
    sub_1402c34a0(((struct s_1402c34a0_0 *)(a1)), 1);
    a1->f0x114_8 = v41->f0x2d4_8;
    return;
}

uint64_t sub_1405ed140(uint32_t a1)
{
    return ((uint64_t)(((char *)(sub_144db6340(a1))) + 752));
}

void sub_1405ed160(struct s_1405ed160_0 *a1, void *a2)
{
    int64_t v1, v2;
    uint64_t v3;

    if ((int32_t)a1->f0x64_32 < 1) {
        sub_1401125e0(a1, a2); return;
    }
    v1 = 0;
    do {
        v2 = v1 + 1;
        v3 = *(uint64_u *)(a1->f0x68_64 + (v1 << 3)) + 148;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        v1 = v2;
    } while (v1 < (int32_t)a1->f0x64_32);
    sub_1401125e0(a1, a2); return;
}

void sub_1405ed190(struct s_1405ed190_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1405ed190_32 *v4, *v5, *v6, *v7, *v8;
    int8_t v9, v10;
    bool v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        a1->f0xe8_64 = 0;
    } else {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        do {
            v8 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (__builtin_expect(!!((v8->f0x1198_8 & 4) == 0), 0)) {
                if (v4 != NULL) goto continue_b6;
                v9 = v8->f0x11b2_8;
                if (__builtin_expect(!!(v9 < 0 || v1 <= v9), 0)) {
                    v7 = v8;
                } else {
                    v7 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + ((int64_t)v9 << 3))));
                }
                v4 = v8;
            } else {
                v10 = v8->f0x11b2_8;
                if (__builtin_expect(!!(v10 < 0 || v1 <= v10), 0)) {
                    v5 = v8;
                    v6 = v8;
                } else {
                    v5 = v8;
                    v6 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + ((int64_t)v10 << 3))));
                }
            }
        continue_b6:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
        v11 = v4 == NULL;
        if (__builtin_expect(!!(v11 || v5 == NULL), 0)) {
            a1->f0xec_32 = 0;
            if (v5 == NULL) {
                a1->f0xe8_32 = 0;
                goto L_b16;
            }
        } else {
            v12 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
            sub_14051b850(((struct s_14002cd70_0 *)(v4)), &local_88);
            sub_14051b850(((struct s_14002cd70_0 *)(v5)), &local_58);
            v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_58), v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            a1->f0xec_32 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v15 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64);
        sub_14051b850(((struct s_14002cd70_0 *)(v5)), &local_88);
        sub_14051b850(((struct s_14002cd70_0 *)(v6)), &local_68);
        v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_68), v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        a1->f0xe8_32 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    L_b16:
        if (!v11) {
            v18 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64);
            sub_14051b850(((struct s_14002cd70_0 *)(v4)), &local_88);
            sub_14051b850(((struct s_14002cd70_0 *)(v7)), &local_78);
            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_78), v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            a1->f0xe4_32 = v21;
            return;
        }
    }
    v21 = 0;
    a1->f0xe4_32 = v21;
    return;
}

void sub_1405ed3e0(struct s_1405ed3e0_0 *a1, void *a2, void *a3)
{
    struct s_1405ed3e0_32 *v1;
    float v2, v3, v6, v21, v24, v37, v38, v39;
    uint32_t v4, v11, v15, v16, v40;
    uint64_t v5, v34;
    struct s_1405ed3e0_35 *v7;
    struct s_1405ed3e0_37 *v8;
    int16_t v9, v10, v30, v32, v35;
    struct s_145289d60_3 *v12, *v13;
    struct s_1452eb880_0 *v14;
    struct s_14518e2a0_0 *v17;
    uint128_t v18, v22, v25, v27;
    struct s_14518e2a0_0 *v19;
    struct s_14518e2a0_0 *v20;
    struct s_14518e2a0_0 *v23;
    struct s_14518e2a0_0 *v26;
    bool v28;
    struct s_1405ed3e0_39 *v29;
    int16_t v31;
    struct s_1405ed3e0_40 *v33;
    struct s_1405ed3e0_43 *v36;
    uint8_t local_128[56];
    uint8_t local_e8[56];

    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        v1 = (struct s_1405ed3e0_32 *)sub_144f80cf0(a1);
        if (v1 == NULL) {
            v2 = 0.0f;
        } else {
            v3 = *(float_u *)(v1->f0x20_64 + 52);
            sub_14540c440(((struct s_14016a100_0 *)(local_128)), a1, v1->f0x30_32);
            v4 = *(uint32_u *)local_128;
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v6 = 0.0f;
            } else {
                v7 = ((struct s_1405ed3e0_35 *)(*(ptr_u *)v5));
                if (v7 == NULL) {
                    v6 = 0.0f;
                } else {
                    v8 = ((struct s_1405ed3e0_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v8 == NULL) {
                        v6 = 0.0f;
                    } else {
                        if (v8->f0x10_8 == 6) {
                            v9 = *(uint16_u *)&local_128[4];
                            if (v9 != 0xfffe) {
                                v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                                if (v10 == 0xffff || v10 >= v8->f0x9a_16) {
                                    v6 = 0.0f;
                                    goto L_b12;
                                }
                                v8 = ((struct s_1405ed3e0_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                                if (v8 == NULL) {
                                    v6 = 0.0f;
                                    goto L_b12;
                                }
                            }
                        }
                        v6 = v8->f0x38_f32;
                    }
                }
            }
        L_b12:
            v2 = -0.007f - (v3 + v6);
        }
        v11 = a1->f0x9c_32;
        v12 = (struct s_145289d60_3 *)sub_144fe37f0(v11);
        v13 = (struct s_145289d60_3 *)(v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + 16);
        v14 = (struct s_1452eb880_0 *)sub_14515d910(v11);
        if (v14 == NULL) {
            *(uint64_u *)local_128 = 0x3f000000;
            *(uint64_u *)&local_128[8] = 0x3f80000000000000;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint128_u *)&local_128[24] = 0;
            *(uint32_u *)&local_128[40] = 0;
            *(uint64_u *)&local_128[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_128[52] = 0x3f800000;
            sub_1405f0170(((uint64_t)(local_128)), 30, a1);
            sub_145331270(((struct s_1405f0bc0_0 *)(local_128)), 30, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            v15 = *(uint32_u *)&local_128[12];
            *(uint64_u *)local_e8 = 0x3f000000;
            *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint32_u *)&local_e8[40] = 0;
            *(uint64_u *)&local_e8[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_e8[52] = 0x3f800000;
            sub_1405f0170(((uint64_t)(local_e8)), 32, a1);
            sub_145331270(((struct s_1405f0bc0_0 *)(local_e8)), 32, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            v16 = *(uint32_u *)&local_e8[12];
        } else {
            v17 = (struct s_14518e2a0_0 *)sub_1452eb880(v14, 30);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v_shuffle32x4(sub_14518e2a0(v17, 0.0f), 0x3f80000000000000, 0, 5, 6, 7);
            }
            v19 = (struct s_14518e2a0_0 *)sub_1452eb880(v14, 31);
            if (v19 != NULL) {
                v18 = v_fadd32x4(v_shuffle32x4(sub_14518e2a0(v19, 0.0f), 0x3f80000000000000, 0, 5, 6, 7), v18);
            }
            v20 = (struct s_14518e2a0_0 *)sub_1452eb880(v14, 34);
            if (v20 != NULL) {
                if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a1->f0x20_64))) != 0) {
                    v18 = v_fadd32x4(v_shuffle32x4(sub_14518e2a0(v20, 0.0f), 0x3f80000000000000, 0, 5, 6, 7), v18);
                }
            }
            v21 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(v18, as_u32(as_f32((uint32_t)v18) / v21), 0, 32), v18);
            v23 = (struct s_14518e2a0_0 *)sub_1452eb880(v14, 32);
            if (v23 == NULL) {
                v24 = 0.0f;
                v25 = 0;
            } else {
                v25 = sub_14518e2a0(v23, 0.0f);
                v24 = 1.0f;
            }
            v26 = (struct s_14518e2a0_0 *)sub_1452eb880(v14, 33);
            if (v26 != NULL) {
                v27 = sub_14518e2a0(v26, 0.0f);
                v25 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v25)), 0, 32);
                v24 = v24 + 1.0f;
            }
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v24), insert128(v25, as_u32(as_f32((uint32_t)v25) / v24), 0, 32), v25);
            v15 = v22;
        }
        v28 = v1 != NULL;
        sub_145289d60(((struct class_1463e5de0 *)(a1->f0x20_64)), a2, a3, v13, v15, v16, v2, v28);
        v29 = ((struct s_14006eb50_1 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
        v30 = v29->f0x2_16;
        if (v30 != 0xffff) {
            v31 = v30;
        } else {
            v32 = v29->f0x0_16;
            if (v32 == 0xffff) {
                return;
            }
            v31 = v32;
        }
        v33 = (struct s_1405ed3e0_40 *)sub_144e258f0(a1);
        v34 = sub_144e25cf0(v33, (uint32_t)v31);
        v35 = (uint16_t)sub_140554af0(v33, (uint16_t)v34);
        if (v35 == 0xffff) {
            return;
        }
        v36 = ((struct s_1405ed3e0_43 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v33->f0x8_64 + 32) + 112) + ((uint64_t)v35 << 3))));
        if (v36 == NULL) {
            return;
        }
        v37 = v36->f0x38_f32 - v36->f0x2c_f32;
        if (__builtin_expect(!!(a2 != NULL && !v28), 0)) {
            v38 = as_f32(as_u32(v37) ^ 0x80000000);
            if (v38 > *(float_u *)a2) {
                *(float_u *)a2 = v38;
            }
        }
        if (a3 != NULL) {
            v39 = as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v39 > *(float_u *)a3) {
                *(float_u *)a3 = v39;
            }
        }
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_128);
        v40 = (uint128_t)*(uint32_u *)&local_128[8] ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)a3 = v40;
        *(uint32_u *)a2 = v40;
    }
    return;
}

void sub_1405ed880(struct s_1405ed880_0 *a1)
{
    a1->f0x1193_8 = a1->f0x1193_8 | 0x80;
    sub_14506ee30(((struct s_1402c2770_0 *)(a1))); return;
}

uint64_t sub_1405ed890(struct s_1405ed890_0 *a1)
{
    uint64_t rdi;
    struct s_1405ed890_33 *v1;
    uint32_t v2, v12, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v88, v90, v92,
        v94, v106, v120, v128, v129, v130, v131, v132, v133, v136, v137, v140, v141, v142, v147, v149,
        v150, v151, v152, v153, v156, v157, v160, v161, v162, v181, v182, v184, v185, v186, v188, v189,
        v197, v207, v208, v227, v236, v246, v254, v255, v259, v261, v263;
    struct s_1405ed890_36 *v3;
    uint8_t v4, v37, v38, v44, v45, v57, v58, v62, v63, v171, v173, v205, v206, v212, v213, v225, v226,
        v230, v231;
    uint16_t v5, v41, v46, v49, v50, v60, v65, v79, v81, v169, v209, v214, v218, v219, v228, v233, v247,
        v249;
    uint64_t v6, v7, v8, v9, v11, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64,
        v67, v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v87, v101, v102, v108, v109, v111, v112,
        v114, v115, v116, v117, v119, v121, v122, v124, v126, v143, v144, v148, v166, v174, v178, v179,
        v180, v192, v196, v199, v211, v216, v217, v220, v221, v222, v223, v232, v235, v237, v238, v239,
        v241, v242, v243, v244, v248, v251, v252, v257, v258;
    struct s_1405ed890_35 *v10, *v172;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v89, v91, v96, v100, v183, v187,
        v194, v198, v200, v203, v210, v215, v224, v229, v234, v240, v245, v250, v256, v260, v265, v269;
    void *v23, *v28, *v85, *v103, *v104, *v118, *v134, *v138, *v145, *v154, *v158, *v163, *v167, *v175,
        *v176, *v177, *v190, *v195, *v253;
    int64_t v24, v26, v34, v35, v93, v95, v97, v98, v99, v191, v193, v201, v202, v262, v264, v266, v267,
        v268;
    struct s_1405ed890_37 *v105;
    struct s_1405ed890_39 *v107;
    uint32_t v110, v123;
    struct s_1405ed890_43 *v113;
    struct s_1405ed890_44 *v125;
    struct s_1405ed890_45 *v127;
    uint128_t v135, v139, v155, v159;
    struct s_1405ed890_52 *v146;
    struct s_1405ed890_49 *v164;
    struct s_1405ed890_50 *v165;
    struct s_1405ed890_51 *v168;
    struct s_1405ed890_54 *v170;
    struct s_1405ed890_55 *v204;
    uint8_t local_90[80];

    *(ptr_u *)&local_90[24] = a1;
    v1 = (struct s_1405ed890_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_90[16] = v1;
    if (v1 == NULL) {
        v3 = NULL;
        *(uint32_u *)&local_90[12] = 0;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1405ed890_36 *)sub_144e25990(v1->f0x9c_32);
        if (v3 == NULL) {
            *(uint32_u *)&local_90[12] = 0;
        } else if (v4 == 0) {
            *(uint32_u *)&local_90[12] = 0;
        } else {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (__builtin_expect(!!(v6 != 255), 0)) {
                v7 = (uint32_t)v6 >> 6;
                v8 = v7 << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                    *(uint32_u *)&local_90[12] = 0;
                    goto L_b44;
                }
                v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
                if ((v11 & v9) == 0) {
                    v12 = (v7 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                    v13 = (uint8_t)v3->f0x14_16;
                    v14 = v13 * 24;
                    v15 = v14 + (uint64_t)g_14a9b3708;
                    v16 = atomic_add32(v15, 0xffffffff);
                    v17 = v16 - 1;
                    if ((uint8_t)v17 == 0) {
                        if ((v17 & 0xff0000) == 0) {
                            if ((v17 & 0xff00) != 0) {
                                v18 = *(uint32_u *)v15;
                                for (;;) {
                                    v19 = atomic_cas32(v15, v18, v18 & 0xffff00ff);
                                    v20 = v18 == v19;
                                    v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                    if (v18 != v19) {
                                        v18 = v21;
                                    } else {
                                        break;
                                    }
                                }
                                v22 = (v21 >> 8) & 0xff;
                                if (v22 != 0) {
                                    v23 = ((char *)((void *)g_14a9b3710)) + v14;
                                    v24 = *(uint64_u *)v23;
                                    v25 = (uint64_t)v22 << 32;
                                    *(uint64_u *)local_90 = v24;
                                    for (;;) {
                                        if (v24 < 0) {
                                            if ((uint8_t)sub_1400062d0(v23, v22, local_90) != 0) break;
                                            v24 = *(uint64_u *)local_90;
                                        } else {
                                            v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                            v27 = v24 == v26;
                                            v24 = v27 ? v24 : v26;
                                            if (*(uint64_u *)local_90 == (uint64_t)v24) break;
                                            *(uint64_u *)local_90 = v24;
                                        }
                                    }
                                }
                            }
                        } else {
                            v28 = ((char *)((void *)g_14a9b3718)) + v14;
                            v29 = v17;
                            for (;;) {
                                if (((uint32_t)v29 & 0xff0000) == 0) break;
                                v30 = atomic_cas32(v15, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
                                v31 = (uint32_t)v29 == v30;
                                v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                v33 = (uint32_t)v29 != v30;
                                if (v33) {
                                    v29 = v32;
                                } else {
                                    v34 = *(uint64_u *)v28;
                                    for (;;) {
                                        *(uint64_u *)local_90 = v34;
                                        for (;;) {
                                            if (v34 > -1) {
                                                v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                                v36 = v34 == v35;
                                                v34 = v36 ? v34 : v35;
                                                if (*(uint64_u *)local_90 == (uint64_t)v34) goto break_b181;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v28, 1, local_90) != 0) goto break_b181;
                                            v34 = *(uint64_u *)local_90;
                                        }
                                    }
                                }
                            break_b181:
                                if (!v33) break;
                            }
                        }
                    }
                    v37 = v3->f0x15_8;
                    v38 = v3->f0x14_8;
                    v39 = (uint64_t)v37 - 1;
                    v40 = ((uint32_t)v37 << 8) | v38;
                    v41 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                    v42 = (uint16_t)v40 == v41;
                    v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                    if (__builtin_expect(!!(v42), 0)) {
                        v44 = v39;
                    } else {
                        for (;;) {
                            v45 = (uint8_t)(v43 >> 8) - 1;
                            v46 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                            v47 = (uint16_t)v43 == v46;
                            if ((uint16_t)v43 != v46) {
                                v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                            } else {
                                v44 = v45;
                                break;
                            }
                        }
                    }
                    if (v44 == 0) {
                        v48 = v13 << 32;
                        v49 = *(uint16_u *)&g_14a9b3dac;
                        v50 = *(uint16_u *)&g_14a9b3dae;
                        v51 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v52 = v49;
                            *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v49;
                            v53 = (uint32_t)v51;
                            v54 = (v52 << 32) | ((uint64_t)v50 << 48) | v53;
                            v55 = atomic_cas64((uint64_t)&g_14a9b3da8, v54, (v52 << 48) | v48 | v53);
                            v56 = v54 == v55;
                            v51 = v56 ? v54 : v55;
                            v49 = v51 >> 32;
                            v50 = v51 >> 48;
                        } while (v54 != v55);
                    }
                    v12 = 0;
                }
            } else {
                v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v57 = v3->f0x15_8;
            *(uint32_u *)&local_90[12] = v12;
            v58 = v3->f0x14_8;
            v59 = ((uint32_t)v57 << 8) | v58;
            v60 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
            v61 = (uint16_t)v59 == v60;
            if (__builtin_expect(!!(v61), 0)) {
                v62 = v57;
                v63 = v58;
            } else {
                v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
                for (;;) {
                    v65 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
                    v66 = (uint16_t)v64 == v65;
                    if (__builtin_expect(!!((uint16_t)v64 != v65), 1)) {
                        v64 = v66 ? v64 : (v64 & 0xffffffffffff0000) | v65;
                    } else {
                        break;
                    }
                }
                v62 = (uint32_t)v64 >> 8;
                v63 = v64;
            }
            if (v62 == 0) {
                for (;;) {
                continue_1405ed9b8:
                    v67 = *(uint64_u *)&g_14a9b3da8;
                    v68 = v67 >> 32;
                    if ((uint16_t)(v67 >> 32) == 64) continue;
                    v69 = v67 >> 48;
                    v70 = (uint32_t)(v67 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48));
                    v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v67, v70);
                    v72 = v67 == v71;
                    if (!v72) {
                        v73 = v72 ? v67 : v71;
                        for (;;) {
                            v68 = v73 >> 32;
                            if ((uint16_t)(v73 >> 32) == 64) goto continue_1405ed9b8;
                            v74 = v73 >> 48;
                            v75 = (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48));
                            v76 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, v75);
                            v77 = v73 == v76;
                            if (v73 != v76) {
                                v73 = v77 ? v73 : v76;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v68 <= 63) break;
                }
                v78 = (uint8_t)v68;
                v80 = (uint32_t)v63 | 0x100;
                v79 = v78 | 0x100;
                for (;;) {
                    v81 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v80, v79);
                    v82 = (uint16_t)v80 == v81;
                    v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                    if (v82) break;
                    v79 = ((uint32_t)v80 & 0xffffff00) | v78;
                }
                v63 = v68;
            } else {
                for (; v63 == 255; v63 = v3->f0x14_16) {
                }
            }
            v83 = (uint64_t)v63 * 24;
            v84 = v83 + (uint64_t)g_14a9b3708;
            v85 = ((char *)((void *)g_14a9b3718)) + v83;
            v86 = *(uint32_u *)v84;
            for (;;) {
            continue_b27:
                v87 = v86;
                if ((v86 & 0x10000ff) == 0) {
                    v88 = atomic_cas32(v84, v86, v86 | 0x1000000);
                    v89 = v86 == v88;
                    if (v86 == v88) break;
                    v86 = v89 ? v87 : (uint64_t)v88;
                } else {
                    v90 = atomic_cas32(v84, v86, v86 + 0x10000);
                    v91 = v86 == v90;
                    if (v86 != v90) {
                        v86 = v91 ? v87 : (uint64_t)v90;
                        continue;
                    }
                    v92 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                    v93 = *(uint64_u *)v85;
                    v94 = v92;
                    while (v94 != 0) {
                        if (__builtin_expect(!!(v93 < 4294967296), 0)) {
                            pause();
                            v93 = *(uint64_u *)v85;
                        } else {
                            v95 = atomic_cas64((uint64_t)v85, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                            v96 = v93 == v95;
                            v97 = v96 ? v93 : v95;
                            if (v93 == v97) {
                                v86 = v87;
                                goto continue_b27;
                            }
                            v93 = v97;
                        }
                        v94 = v94 - 1;
                    }
                    v98 = *(uint64_u *)v85;
                    do {
                        *(uint64_u *)local_90 = v98;
                        for (; v98 <= 4294967295; v98 = *(uint64_u *)local_90) {
                            if ((uint8_t)sub_140006180(v85, 1, local_90) != 0) {
                                v86 = v87;
                                goto continue_b27;
                            }
                        }
                        v99 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                        v100 = v98 == v99;
                        v98 = v100 ? v98 : v99;
                    } while (*(uint64_u *)local_90 != (uint64_t)v98);
                    v86 = v87;
                }
            }
            v101 = (uint64_t)1 << (v63 & 0x3f);
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 >> 6 << 3);
            v103 = (void *)(v102 + 5016);
            *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
            v104 = (void *)(v102 + 5008);
            *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)&local_90[16]));
            v2 = 0;
        }
    }
L_b44:
    v105 = (struct s_1405ed890_37 *)v3->f0x18_64;
    *(ptr_u *)&local_90[48] = v3;
    v106 = v1->f0x9c_32;
    v107 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v105->f0x8_64 + 32)));
    v108 = sub_1453d0230(v106);
    *(uint32_u *)&local_90[44] = v2;
    if ((uint8_t)v108 == 0) {
        v109 = 0x1000002600000;
    } else {
        v109 = (*(uint8_t *)(((char *)(sub_144eb34d0(v106))) + 16) & 2) != 0 ? (uint64_t)0x1000002610000 : 0x1000002600000;
    }
    v110 = *(uint32_u *)(*(uint64_u *)&local_90[24] + 148);
    *(uint64_u *)&local_90[72] = v110;
    if (v110 < 1) {
        v111 = v110;
    } else {
        *(uint64_u *)&local_90[64] = v109;
        *(ptr_u *)&local_90[32] = v107;
        *(uint64_u *)&local_90[56] = 0x1002017ff3fe0;
        v112 = 0;
        do {
            v113 = ((struct s_1400f3720_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_90[24] + 152) + (v112 << 3))));
            v114 = sub_140554af0(v105, v113->f0x11ae_16);
            v111 = (uint32_t)v114;
            v115 = sub_14532f530(v113);
            if (__builtin_expect(!!((uint32_t)v115 != -1), 1)) {
                v116 = sub_144e25cf0(v105, (uint32_t)v115);
                v117 = sub_140554af0(v105, (uint16_t)v116);
                if ((uint16_t)v117 != 0xffff) {
                    if ((v113->f0x1190_64 & 0x100000000) != 0) {
                        v111 = (uint32_t)v117;
                        sub_143cf3d90(((struct s_140007c20_0 *)(v105->f0x170_64)), v107, ((struct s_143cf3d90_2 *)(v113)), v111);
                        goto L_b55;
                    }
                    *(uint64_u *)(v107->f0x88_64 + ((uint32_t)(uint16_t)v117 << 4) + 8) = 0;
                }
            }
            sub_143cf3d90(((struct s_140007c20_0 *)(v105->f0x170_64)), v107, ((struct s_143cf3d90_2 *)(v113)), v111);
            if ((uint16_t)v114 == 0xffff) goto continue_b80;
        L_b55:
            v118 = *(ptr_u *)(v107->f0x70_64 + ((uint64_t)(uint16_t)v111 << 3));
            v119 = (v113->f0x1190_32 & 0x60000) == 0 ? *(uint64_u *)&local_90[56] : v109;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v118, 11))(v118)   >= 1) {
                v120 = 0;
                for (;;) {
                    v121 = v120;
                    v122 = VCALL(v118, 10)(v118, v121);
                    VCALL(v118, 12)(v118, v122 | 0x8000000, v121);
                    v123 = v120 + 1;
                    if (v123 < ((int32_t (*)(FD_ANYARGS))VCALL(v118, 11))(v118)) {
                        v120 = v123;
                    } else {
                        break;
                    }
                }
            }
            v124 = VCALL(v105, 129)(v105, v113->f0x11aa_16);
            if (__builtin_expect(!!((uint16_t)v124 == 0xffff), 1)) {
                v125 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
            } else {
                v125 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                if ((uint8_t)(v125->f0xfa_8 - 7) < 2) {
                    v126 = 64;
                } else {
                    v127 = (struct s_1405ed890_45 *)sub_144fe37f0(v125->f0x9c_32);
                    v128 = v127->f0x30_32;
                    if (v128 == 0) {
                        v124 = (uint32_t)v124;
                        v126 = 0x2000000;
                        v125 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                    } else {
                        v129 = v128 - 1;
                        v130 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                        v131 = ((v130 >> 16) ^ v130) * 0x85ebca6b;
                        v132 = ((v131 >> 13) ^ v131) * 0xc2b2ae35;
                        v133 = (v132 >> 16) ^ v132;
                        v134 = (void *)v127->f0x38_64;
                        v124 = (uint32_t)v124;
                        v135 = (uint8_t)v133 & 0x7f;
                        v136 = v133 >> 7;
                        for (;;) {
                            v137 = v136 & v129;
                            v138 = ((char *)(v134)) + (uint64_t)v137 * 144;
                            v139 = *(uint128_t *)v138;
                            v140 = movemask8x16(v_eq8x16(v139, v_shuffle8x16(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v140 != 0) {
                                v141 = (uint16_t)v140;
                                do {
                                    if (*(uint32_u *)(((char *)(v138)) + ((uint64_t)ctz32(v141) << 3) + 16) == v130) {
                                        v126 = 0x2000000;
                                        v125 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                                        goto L_b71;
                                    }
                                    v142 = (v141 - 1) & v141;
                                    v141 = v142;
                                } while (v141 != 0);
                            }
                            if (movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0)) != 0) break;
                            v136 = v137 + 1;
                        }
                        v126 = 0x2000000;
                        v125 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                    }
                }
            L_b71:
                v143 = *(uint64_u *)(*(uint64_u *)&local_90[32] + 136) + ((uint32_t)(uint16_t)v124 << 4);
                *(uint64_u *)v143 = v126;
                *(uint64_u *)(v143 + 8) = 0;
                v119 = v119 & 0x1002017ef3fe0;
            }
            v144 = VCALL(v105, 129)(v105, v113->f0x11ac_16);
            if (__builtin_expect(!!((uint16_t)v144 == 0xffff), 0)) {
                v107 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_90[32]));
                v145 = (void *)v107->f0x88_64;
            } else {
                if ((uint8_t)(v125->f0xfa_8 - 7) > 1) {
                    v146 = (struct s_1405ed890_52 *)sub_144fe37f0(v125->f0x9c_32);
                    v147 = v146->f0x30_32;
                    if (v147 == 0) {
                        v144 = (uint32_t)v144;
                        v148 = 0x2000000;
                    } else {
                        v149 = v147 - 1;
                        v150 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                        v151 = ((v150 >> 16) ^ v150) * 0x85ebca6b;
                        v152 = ((v151 >> 13) ^ v151) * 0xc2b2ae35;
                        v153 = (v152 >> 16) ^ v152;
                        v154 = (void *)v146->f0x38_64;
                        v144 = (uint32_t)v144;
                        v155 = (uint8_t)v153 & 0x7f;
                        v156 = v153 >> 7;
                        for (;;) {
                            v157 = v156 & v149;
                            v158 = ((char *)(v154)) + (uint64_t)v157 * 144;
                            v159 = *(uint128_t *)v158;
                            v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v160 != 0) {
                                v161 = (uint16_t)v160;
                                do {
                                    if (*(uint32_u *)(((char *)(v158)) + ((uint64_t)ctz32(v161) << 3) + 16) == v150) {
                                        v148 = 0x2000000;
                                        goto break_b74;
                                    }
                                    v162 = (v161 - 1) & v161;
                                    v161 = v162;
                                } while (v161 != 0);
                            }
                            if (movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0)) != 0) {
                                v148 = 0x2000000;
                                break;
                            }
                            v156 = v157 + 1;
                        }
                    }
                } else {
                    v148 = 64;
                }
            break_b74:
                v107 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_90[32]));
                v145 = (void *)v107->f0x88_64;
                v163 = ((char *)(v145)) + ((uint32_t)(uint16_t)v144 << 4);
                *(uint64_u *)v163 = v148;
                *(uint64_u *)(((char *)(v163)) + 8) = 0;
                v119 = v119 & 0xffffffffffefffff;
            }
            v164 = ((struct s_14003b4a0_32 *)(*(ptr_u *)((*(uint64_u *)(*(uint64_u *)&local_90[24] + 8) & 0xfffffffffffffff0) + 32)));
            v165 = (struct s_1405ed890_50 *)sub_144e4c850(v164->f0x58_32, v164->f0x84_8);
            v166 = *(uint64_u *)(v165->f0x28_64 + ((uint32_t)((uint64_t)v113->f0x11a8_16 * 5) << 4) + 56);
            v167 = ((char *)(v145)) + ((uint32_t)(uint16_t)v111 << 4);
            *(uint64_u *)v167 = v166;
            *(uint64_u *)(((char *)(v167)) + 8) = v119;
            v109 = *(uint64_u *)&local_90[64];
            if ((uint16_t)v114 == 0xffff) {
                v111 = v166;
                goto continue_b80;
            }
            v168 = ((struct s_1405ed890_51 *)(*(ptr_u *)&local_90[24]));
            if ((uint8_t)sub_14540e2e0(v168->f0x8_64, ((void *)(v168->f0x98_64)), (uint32_t)v112) == 0) {
                v169 = v113->f0x1193_16;
                if (((uint32_t)v169 & 0x180) == 0) {
                    v111 = v169;
                    goto continue_b80;
                }
            }
            v111 = (uint32_t)(uint16_t)v114 << 4;
            *(uint64_u *)(((char *)(v145)) + v111 + 8) = 0;
        continue_b80:
            v112 = v112 + 1;
        } while (v112 != *(uint64_u *)&local_90[72]);
    }
    v170 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_90[48]));
    v171 = (v170 == NULL) | *(uint8_t *)&local_90[44];
    if (v171 != 0) {
        return (v111 & 0xffffffffffffff00) | v171;
    }
    v172 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v173 = v170->f0x14_16;
    v174 = rol64(0xfffffffffffffffe, v173 & 0x3f);
    v175 = ((char *)((void *)v172)) + ((uint32_t)v173 >> 6 << 3);
    v176 = ((char *)(v175)) + 5016;
    *(uint64_u *)v176 = *(uint64_u *)v176 & v174;
    v177 = ((char *)(v175)) + 5008;
    *(uint64_u *)v177 = *(uint64_u *)v177 & v174;
    *(ptr_u *)&local_90[24] = ((char *)((void *)v172)) + 5016;
    v178 = (uint8_t)v170->f0x14_16;
    v179 = v178 * 24;
    v180 = v179 + (uint64_t)g_14a9b3708;
    v181 = *(uint32_u *)v180;
    for (;;) {
        v182 = atomic_cas32(v180, v181, v181 & 0xfeffffff);
        v183 = v181 == v182;
        v184 = v183 ? (uint64_t)v181 : (uint64_t)v182;
        if (__builtin_expect(!!(v181 != v182), 1)) {
            v181 = v184;
        } else {
            break;
        }
    }
    if ((v184 & 0xff0000) == 0) {
        if ((v184 & 0xff00) != 0) {
            v185 = *(uint32_u *)v180;
            for (;;) {
                v186 = atomic_cas32(v180, v185, v185 & 0xffff00ff);
                v187 = v185 == v186;
                v188 = v187 ? (uint64_t)v185 : (uint64_t)v186;
                if (v185 != v186) {
                    v185 = v188;
                } else {
                    break;
                }
            }
            v189 = (v188 >> 8) & 0xff;
            if (v189 != 0) {
                v190 = ((char *)((void *)g_14a9b3710)) + v179;
                v191 = *(uint64_u *)v190;
                v192 = (uint64_t)v189 << 32;
                *(uint64_u *)local_90 = v191;
                for (;;) {
                    if (v191 < 0) {
                        if ((uint8_t)sub_1400062d0(v190, v189, local_90) != 0) break;
                        v191 = *(uint64_u *)local_90;
                    } else {
                        v193 = atomic_cas64((uint64_t)v190, (uint64_t)v191, v191 + v192);
                        v194 = v191 == v193;
                        v191 = v194 ? v191 : v193;
                        if (*(uint64_u *)local_90 == (uint64_t)v191) break;
                        *(uint64_u *)local_90 = v191;
                    }
                }
            }
        }
    } else {
        v195 = ((char *)((void *)g_14a9b3718)) + v179;
        v196 = v184 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v196 & 0xff0000) == 0) break;
            v197 = atomic_cas32(v180, (uint32_t)v196, (uint32_t)(v196 - 0x10000));
            v198 = (uint32_t)v196 == v197;
            v199 = v198 ? (uint64_t)(uint32_t)v196 : (uint64_t)v197;
            v200 = (uint32_t)v196 != v197;
            if (v200) {
                v196 = v199;
            } else {
                v201 = *(uint64_u *)v195;
                for (;;) {
                    *(uint64_u *)local_90 = v201;
                    for (;;) {
                        if (v201 > -1) {
                            v202 = atomic_cas64((uint64_t)v195, (uint64_t)v201, (uint64_t)(v201 + 4294967296));
                            v203 = v201 == v202;
                            v201 = v203 ? v201 : v202;
                            if (*(uint64_u *)local_90 == (uint64_t)v201) goto break_b106;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v195, 1, local_90) != 0) goto break_b106;
                        v201 = *(uint64_u *)local_90;
                    }
                }
            }
        break_b106:
            if (!v200) break;
        }
    }
    v204 = ((struct s_140105560_36 *)(*(ptr_u *)&local_90[48]));
    v205 = v204->f0x15_8;
    v206 = v204->f0x14_8;
    v207 = (uint64_t)v205 - 1;
    v208 = ((uint32_t)v205 << 8) | v206;
    v209 = atomic_cas16((uint64_t)&v204->f0x14_8, (uint16_t)v208, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v207 == 0) | v206) | ((uint32_t)(uint8_t)v207 << 8)));
    v210 = (uint16_t)v208 == v209;
    v211 = v210 ? (uint64_t)v208 : ((uint64_t)v208 & 0xffffffffffff0000) | v209;
    if (__builtin_expect(!!(v210), 1)) {
        v212 = v207;
    } else {
        for (;;) {
            v213 = (uint8_t)(v211 >> 8) - 1;
            v214 = atomic_cas16((uint64_t)&v204->f0x14_8, (uint16_t)v211, (uint16_t)(((uint8_t)(v211 >> 8) == 1 ? 255 : (uint32_t)v211 & 0xff) | ((uint32_t)v213 << 8)));
            v215 = (uint16_t)v211 == v214;
            v216 = v215 ? v211 : (v211 & 0xffffffffffff0000) | v214;
            if ((uint16_t)v211 != v214) {
                v211 = v216;
            } else {
                v212 = v213;
                v211 = v216;
                break;
            }
        }
    }
    if (v212 == 0) {
        v217 = v178 << 32;
        v218 = *(uint16_u *)&g_14a9b3dac;
        v219 = *(uint16_u *)&g_14a9b3dae;
        v211 = *(uint32_u *)&g_14a9b3da8;
        do {
            v220 = v218;
            *(uint16_u *)(g_14a9b3d20 + (v178 << 1)) = v218;
            v221 = (uint32_t)v211;
            v222 = (v220 << 32) | ((uint64_t)v219 << 48) | v221;
            v223 = atomic_cas64((uint64_t)&g_14a9b3da8, v222, (v220 << 48) | v217 | v221);
            v224 = v222 == v223;
            v211 = v224 ? v222 : v223;
            v218 = v211 >> 32;
            v219 = v211 >> 48;
        } while (v222 != v223);
    }
    if (*(uint8_t *)&local_90[12] != 0) {
        return v211;
    }
    v225 = v204->f0x15_8;
    v226 = v204->f0x14_8;
    v227 = ((uint32_t)v225 << 8) | v226;
    v228 = atomic_cas16((uint64_t)&v204->f0x14_8, (uint16_t)v227, (uint16_t)(((uint32_t)(uint8_t)(v225 + 1) << 8) | v226));
    v229 = (uint16_t)v227 == v228;
    if (v229) {
        v230 = v225;
        v231 = v226;
    } else {
        v232 = v229 ? (uint64_t)v227 : ((uint64_t)v227 & 0xffffffffffff0000) | v228;
        for (;;) {
            v233 = atomic_cas16((uint64_t)&v204->f0x14_8, (uint16_t)v232, (uint16_t)((uint32_t)v232 + 256));
            v234 = (uint16_t)v232 == v233;
            if ((uint16_t)v232 != v233) {
                v232 = v234 ? v232 : (v232 & 0xffffffffffff0000) | v233;
            } else {
                break;
            }
        }
        v230 = (uint32_t)v232 >> 8;
        v231 = v232;
    }
    if (v230 == 0) {
        for (;;) {
        continue_1405ee2bd:
            v235 = *(uint64_u *)&g_14a9b3da8;
            v236 = v235 >> 32;
            if ((uint16_t)(v235 >> 32) == 64) continue;
            v237 = v235 >> 48;
            v238 = (uint32_t)(v235 + 1) | ((v237 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v237 << 1)) << 48));
            v239 = atomic_cas64((uint64_t)&g_14a9b3da8, v235, v238);
            v240 = v235 == v239;
            if (!v240) {
                v241 = v240 ? v235 : v239;
                for (;;) {
                    v236 = v241 >> 32;
                    if ((uint16_t)(v241 >> 32) == 64) goto continue_1405ee2bd;
                    v242 = v241 >> 48;
                    v243 = (uint32_t)(v241 + 1) | ((v242 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v242 << 1)) << 48));
                    v244 = atomic_cas64((uint64_t)&g_14a9b3da8, v241, v243);
                    v245 = v241 == v244;
                    if (v241 != v244) {
                        v241 = v245 ? v241 : v244;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v236 <= 63) break;
        }
        v246 = (uint8_t)v236;
        v248 = (uint32_t)v231 | 0x100;
        v247 = v246 | 0x100;
        for (;;) {
            v249 = atomic_cas16((uint64_t)&v204->f0x14_8, (uint16_t)v248, v247);
            v250 = (uint16_t)v248 == v249;
            v248 = v250 ? v248 : (v248 & 0xffffffffffff0000) | v249;
            if (v250) break;
            v247 = ((uint32_t)v248 & 0xffffff00) | v246;
        }
        v231 = v236;
    } else {
        for (; v231 == 255; v231 = v204->f0x14_16) {
        }
    }
    v251 = (uint64_t)v231 * 24;
    v252 = v251 + (uint64_t)g_14a9b3708;
    v253 = ((char *)((void *)g_14a9b3710)) + v251;
    v254 = *(uint32_u *)v252;
    for (;;) {
    continue_b142:
        if ((v254 & 0x1ff0000) == 0) {
            v255 = atomic_cas32(v252, v254, v254 + 1);
            v256 = v254 == v255;
            if (v254 == v255) {
                v211 = (uint64_t)1 << (v231 & 0x3f);
                v257 = *(uint64_u *)&local_90[24] + ((uint64_t)((uint32_t)v231 >> 6) << 3);
                *(uint64_u *)v257 = *(uint64_u *)v257 | v211;
                break;
            }
            v254 = v256 ? (uint64_t)v254 : (uint64_t)v255;
        } else {
            v258 = v254;
            v259 = atomic_cas32(v252, v254, v254 + 256);
            v260 = v254 == v259;
            if (v254 != v259) {
                v254 = v260 ? v258 : (uint64_t)v259;
                continue;
            }
            v261 = ((uint32_t)*(uint64_u *)v253 >> 7) & 0xffffff;
            v262 = *(uint64_u *)v253;
            v263 = v261;
            while (v263 != 0) {
                if (__builtin_expect(!!(v262 < 4294967296), 0)) {
                    pause();
                    v262 = *(uint64_u *)v253;
                } else {
                    v264 = atomic_cas64((uint64_t)v253, (uint64_t)v262, (uint64_t)(v262 + -4294967296));
                    v265 = v262 == v264;
                    v266 = v265 ? v262 : v264;
                    if (v262 == v266) {
                        v254 = v258;
                        goto continue_b142;
                    }
                    v262 = v266;
                }
                v263 = v263 - 1;
            }
            v267 = *(uint64_u *)v253;
            do {
                *(uint64_u *)local_90 = v267;
                for (; v267 <= 4294967295; v267 = *(uint64_u *)local_90) {
                    if (__builtin_expect(!!((uint8_t)sub_140006180(v253, 1, local_90) != 0), 1)) {
                        v254 = v258;
                        goto continue_b142;
                    }
                }
                v268 = atomic_cas64((uint64_t)v253, (uint64_t)v267, (uint64_t)(v267 + -4294967296));
                v269 = v267 == v268;
                v267 = v269 ? v267 : v268;
            } while (*(uint64_u *)local_90 != (uint64_t)v267);
            v254 = v258;
        }
    }
    return v211;
}

void sub_1405ee6c0(struct s_1405ee6c0_0 *a1)
{
    void *v1, *v10, *v14, *v32, *v47, *v48, *v49, *v54, *v56, *v58, *v59, *v64, *v91, *v100, *v106, *v139,
        *v151;
    struct s_1405ee6c0_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v22, v26, v27, v28, v31, v34,
        v39, v41, v42, v44, v46, v50, v51, v55, v57, v84, v90, v92, v93, v94, v95, v96, v98, v99, v102,
        v103, v104, v105, v138, v142, v143, v144, v145, v146, v147, v149, v150, v153, v154, v155, v156;
    struct s_1405ee6c0_35 *v4;
    uint128_t v11, v15, v86, v89, v97, v101, v112, v117, v118, v119, v148, v152, v163;
    int32_t v21, v108, v114, v121, v129, v132, v161, v166;
    uint64_t v23, v33, v35, v36, v37, v38, v43, v45, v53, v116, v131, v165, v167;
    uint64_t v24, v109, v113, v128, v164, v171;
    struct s_1405ee6c0_36 *v25;
    struct s_1405ee6c0_37 *v29;
    uint16_t v30;
    uint8_t v40;
    struct s_141f818d0_0 *v52;
    struct s_1405ee6c0_39 *v60, *v65, *v78;
    int16_t v61, v62, v68, v72, v75;
    float v63, v66, v67, v69, v70, v71, v73, v74, v76, v77, v79, v80, v81, v82, v85, v87, v88, v107, v110,
        v111, v122, v124, v125, v126, v127, v130, v133, v134, v135, v136, v140, v141, v157, v158, v159,
        v160, v162, v168, v169;
    struct s_1405ee6c0_40 *v83;
    struct s_1405ee6c0_43 *v115;
    bool v120;
    struct s_1405ee6c0_44 *v123;
    struct s_1405ee6c0_46 *v137;
    struct s_1405ee6c0_52 *v170;
    struct s_1407cd2d0_1 *v172;
    uint8_t local_428[92];
    uint8_t local_378[64];
    uint8_t local_338[104];
    uint8_t local_2d0[120];
    uint8_t local_258[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1405ee6c0_33 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v3 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v10 = (void *)v2->f0x38_64;
        v9 = (v8 >> 16) ^ v8;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1405ee7d2;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v4 = NULL;
                        goto break_b11;
                    }
                    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_1405ee7d2:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    *(uint64_u *)&local_428[80] = 22;
    *(uint32_u *)&local_338[96] = 22;
    *(ptr_u *)&local_428[64] = v2;
    v21 = a1->f0x94_32;
    *(uint32_u *)&local_338[100] = v21;
    if (v21 < 1) {
        v22 = 0;
    } else if (v4 == NULL) {
        memset(local_2d0, 0, (uint64_t)(uint32_t)v21 << 2);
        *(uint64_u *)&local_428[84] = 0xffffffff00000001;
        if (v21 == 1) {
            v22 = 1;
        } else {
            v23 = (uint64_t)(uint32_t)v21 - 1;
            do {
                v23 = v23 - 1;
            } while (v23 != 0);
            v22 = 1;
        }
    } else {
        v24 = 0;
        do {
            v25 = ((struct s_1405ee6c0_36 *)(*(ptr_u *)(a1->f0x98_64 + (v24 << 3))));
            v26 = v25->f0x1198_64;
            v27 = v26 & 4;
            v28 = v26 & 0x20;
            v29 = (struct s_1405ee6c0_37 *)sub_140453390(v25->f0x11a4_32, v4, (uint8_t)(v28 >> 5), (v28 | (uint64_t)v27) == 0, (uint8_t)(v27 >> 2), (uint8_t)((v26 >> 26) & 1));
            v30 = v4->f0x10_16;
            if (v30 == 0) {
                v31 = 0xffffffff;
            } else {
                v32 = (void *)v4->f0x8_64;
                v31 = 0xffffffff;
                v33 = 0;
                do {
                    v31 = v32 == v29 ? (uint32_t)v33 : v31;
                    v33 = v33 + 1;
                    v32 = ((char *)(v32)) + 240;
                } while (v30 != v33);
            }
            if ((v29->f0xd4_32 & 0xfffffffd) != 0) {
                v34 = *(uint32_u *)&local_428[84];
                if (v34 == 0) {
                    v35 = 0;
                } else {
                    v36 = (uint64_t)&local_428[88];
                    v37 = (uint64_t)v34 << 2;
                    while (*(uint32_u *)v36 != v31) {
                        if (v37 == 4) {
                            v35 = v34;
                            goto L_b30;
                        }
                        v36 = v36 + 4;
                        v37 = v37 - 4;
                    }
                    v38 = v36 - (uint64_t)&local_428[88];
                    if ((uint32_t)(v38 >> 2) != -1) {
                        v39 = v38 >> 2;
                        goto continue_b31;
                    }
                    v35 = v34;
                }
            L_b30:
                *(uint32_u *)&local_428[84] = v34 + 1;
                *(uint32_u *)(local_428 + (v35 << 2) + 88) = v31;
                v39 = v34;
            } else {
                v40 = v25->f0x11b3_8;
                if (((v24 <= v40) | (v40 == -1)) != 0) {
                    v41 = *(uint32_u *)&local_428[84];
                    *(uint32_u *)&local_428[84] = v41 + 1;
                    *(uint32_u *)(local_428 + ((uint64_t)v41 << 2) + 88) = v31;
                    v39 = v41;
                } else {
                    v39 = *(uint32_u *)(local_428 + ((uint64_t)(uint32_t)v40 << 2) + 344);
                }
            }
        continue_b31:
            *(uint32_u *)(local_428 + (v24 << 2) + 344) = v39;
            v24 = v24 + 1;
        } while (v24 < (int32_t)a1->f0x94_32);
        v22 = *(uint32_u *)&local_428[84];
    }
    v42 = a1->f0x64_32;
    if (v42 > v22) {
        v43 = v22;
        v44 = v42;
        do {
            v45 = *(uint64_u *)(a1->f0x68_64 + (v43 << 3));
            if (v45 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 160);
                v44 = a1->f0x64_32;
            }
            v43 = v43 + 1;
        } while (v43 < v44);
        v46 = *(uint32_u *)&local_428[84];
        if (v44 >= v46) {
            v22 = v46;
        } else if (a1->f0x60_32 >= v46) {
            v22 = v46;
        } else {
            if (__builtin_expect(!!(v46 < 5), 0)) {
                v47 = ((char *)((void *)a1)) + 112;
            } else {
                v47 = (void *)sub_144d9c140(8, (uint64_t)v46 << 3);
                v44 = a1->f0x64_32;
            }
            v48 = (void *)a1->f0x68_64;
            if (v44 != 0) {
                memcpy(v47, v48, (uint64_t)v44 << 3);
                v48 = (void *)a1->f0x68_64;
            }
            if (__builtin_expect(!!(((v48 == NULL) | ((uint64_t)a1 + 112 == (uint64_t)v48)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            a1->f0x68_64 = (uint64_t)v47;
            a1->f0x60_32 = v46;
            v22 = *(uint32_u *)&local_428[84];
        }
        a1->f0x64_32 = v46;
    }
    *(ptr_u *)&local_428[72] = v4;
    if (v22 != 0) {
        v49 = ((char *)((void *)a1)) + 112;
        v50 = 0;
        do {
            v51 = a1->f0x64_32;
            if (v51 > v50) goto continue_b64;
            v52 = (struct s_141f818d0_0 *)sub_144f97130(160);
            if (v52 == NULL) {
                v53 = v51;
            } else {
                sub_141f818d0(v52);
                v53 = a1->f0x64_32;
            }
            if ((uint32_t)v53 != a1->f0x60_32) {
                v54 = (void *)a1->f0x68_64;
            } else {
                v55 = ((uint32_t)v53 < 2 ? 1 : (uint32_t)v53 >> 1) + (uint32_t)v53;
                if (v55 < 5) {
                    v54 = v49;
                } else {
                    v54 = (void *)sub_144d9c140(8, (uint64_t)v55 << 3);
                    v53 = a1->f0x64_32;
                }
                v56 = (void *)a1->f0x68_64;
                if ((uint32_t)v53 != 0) {
                    memcpy(v54, v56, (uint64_t)(uint32_t)v53 << 3);
                    v56 = (void *)a1->f0x68_64;
                }
                if (__builtin_expect(!!(((v56 == NULL) | (v49 == v56)) == 0), 0)) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
                a1->f0x68_64 = (uint64_t)v54;
                a1->f0x60_32 = v55;
                v53 = a1->f0x64_32;
            }
            a1->f0x64_32 = v53 + 1;
            *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 3)) = v52;
            v22 = *(uint32_u *)&local_428[84];
        continue_b64:
            v57 = v50 + 1;
            v50 = v57;
        } while (v50 < v22);
    }
    v58 = ((char *)(v1)) + 32;
    v59 = *(ptr_u *)(*(uint64_u *)v58 + 248);
    v60 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v59));
    v61 = v60->f0x3c_16;
    v62 = v60->f0x40_16;
    if (((v61 != -1) & (v62 != -1)) == 0) {
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_258 = 0x3f800000;
        *(uint32_u *)&local_258[20] = 0x3f800000;
        *(uint32_u *)&local_258[40] = 0x3f800000;
        VCALL(v1, 27)(v1, (uint32_t)*(int16_u *)(*(uint64_u *)v59 + 64), local_258);
        v63 = *(float_u *)&local_258[52];
        v64 = *(ptr_u *)(*(uint64_u *)v58 + 248);
        v65 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v64));
        v66 = as_f32((uint32_t)((uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v67 = f32_max_x86(v66, v63);
        v68 = v65->f0x44_16;
        if (v68 == -1) {
            v69 = v67;
        } else {
            VCALL(v1, 27)(v1, (uint32_t)v68, local_258);
            v70 = *(float_u *)&local_258[52];
            v64 = *(ptr_u *)(*(uint64_u *)v58 + 248);
            v71 = as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v65 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v64));
            v69 = f32_max_x86(v71, v70) + v67;
        }
        v72 = v65->f0x48_16;
        if (v72 != -1) {
            VCALL(v1, 27)(v1, (uint32_t)v72, local_258);
            v73 = *(float_u *)&local_258[52];
            v64 = *(ptr_u *)(*(uint64_u *)v58 + 248);
            v74 = as_f32((uint32_t)((uint128_t)as_u32(v73) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v65 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v64));
            v69 = f32_max_x86(v74, v73) + v69;
        }
        v75 = v65->f0x4c_16;
        if (v75 != -1) {
            VCALL(v1, 27)(v1, (uint32_t)v75, local_258);
            v76 = *(float_u *)&local_258[52];
            v77 = as_f32((uint32_t)((uint128_t)as_u32(v76) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v64 = *(ptr_u *)(*(uint64_u *)v58 + 248);
            v69 = f32_max_x86(v77, v76) + v69;
        }
        v78 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v64));
        *(uint32_u *)&local_428[60] = ((uint64_t)v78 & 0xffffffffffffff00) | (uint8_t)(v78->f0x464_16 != 0);
        v79 = 0.0f;
        v80 = 0.0f;
        v81 = f32_max_x86(v69 + v69, 0.0001f);
    } else {
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_258 = 0x3f800000;
        *(uint32_u *)&local_258[20] = 0x3f800000;
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_258[40] = 0x3f800000;
        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_338 = 0x3f800000;
        *(uint32_u *)&local_338[20] = 0x3f800000;
        *(uint32_u *)&local_338[40] = 0x3f800000;
        VCALL(v1, 27)(v1, (uint32_t)v61, local_258);
        VCALL(v1, 27)(v1, (uint32_t)v62, local_338);
        v82 = *(float_u *)&local_258[52];
        v83 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_428[64]));
        v84 = v83->f0x30_32;
        v85 = *(float_u *)&local_338[52];
        v86 = (uint128_t)as_u32(v85) ^ u128(0x8000000080000000, 0x8000000080000000);
        v87 = f32_max_x86(as_f32((uint32_t)v86), v85);
        v88 = v87 + f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82);
        v89 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v88 == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v86, as_u32(v88), 0, 32));
        if (v84 == 0) {
            v90 = 0xffffffff;
            v91 = (void *)v83->f0x38_64;
        } else {
            v92 = v84 - 1;
            v93 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v94 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
            v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
            v96 = (v95 >> 16) ^ v95;
            v91 = (void *)v83->f0x38_64;
            v97 = (uint8_t)v96 & 0x7f;
            v98 = v96 >> 7;
            for (;;) {
                v99 = v98 & v92;
                v100 = ((char *)(v91)) + (uint64_t)v99 * 144;
                v101 = *(uint128_t *)v100;
                v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v102 != 0) {
                    v103 = (uint16_t)v102;
                    do {
                        v104 = ctz32(v103);
                        if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 3) + 16) == v93) {
                            v90 = v104 | (v99 << 4);
                            goto break_b84;
                        }
                        v105 = (v103 - 1) & v103;
                        v103 = v105;
                    } while (v103 != 0);
                }
                if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) {
                    v90 = 0xffffffff;
                    break;
                }
                v98 = v99 + 1;
            }
        }
    break_b84:
        v106 = (void *)v83->f0x28_64;
        *(uint32_u *)&local_428[60] = 0;
        v107 = *(float_u *)(*(uint64_u *)(((char *)(v106)) + ((uint64_t)*(uint32_u *)(((char *)(v91)) + (uint64_t)(v90 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3) + 20) << 3)) + 36);
        v79 = as_f32((uint32_t)v89);
        v80 = v87 + v107;
        v81 = 0.0f;
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v108 = a1->f0x94_32;
        v109 = 0;
        v110 = 0.0f;
        v111 = 0.0f;
        do {
            if (v108 < 1) {
                v112 = 0;
            } else {
                v113 = 0;
                v112 = 0;
                v114 = 0;
                do {
                    if ((uint64_t)v109 == *(uint32_u *)(local_428 + (v113 << 2) + 344)) {
                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_338 = 0x3f800000;
                        *(uint32_u *)&local_338[20] = 0x3f800000;
                        *(uint32_u *)&local_338[40] = 0x3f800000;
                        v115 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(a1->f0x98_64 + (v113 << 3))));
                        v116 = sub_144f85470(((struct s_1400016d0_33 *)(v115->f0x1160_64)), (uint16_t)v115->f0x11a0_32);
                        VCALL(v1, 27)(v1, (uint32_t)v116, local_338);
                        v108 = a1->f0x94_32;
                        v112 = v_fadd32x4(v112, *(uint128_u *)&local_338[48]);
                        v114 = v114 + 1;
                    }
                    v113 = v113 + 1;
                } while (v113 < v108);
                if (v114 >= 1) {
                    v117 = (uint128_t)as_u32((float)v114);
                    v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                    v119 = rcpps(v118);
                    v112 = v_fmul32x4(v112, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
                }
            }
            *(uint128_t *)(&local_258[16] + (v109 << 4)) = v112;
            v120 = 0.0f > as_f32((uint32_t)v_shuffle32x4(v112, v112, 1, 1, 3, 3));
            *(uint8_t *)(local_428 + v109 + 440) = v120;
            if (v120) {
                v111 = v111 + 1.0f;
            } else {
                v110 = v110 + 1.0f;
            }
            v121 = a1->f0x64_32;
            v109 = v109 + 1;
        } while (v109 < v121);
        if (v121 >= 1) {
            v122 = 1.0f / v79;
            v123 = ((struct s_140001140_32 *)(*(ptr_u *)&local_428[72]));
            v124 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v111) & insert128(0x3f800000, as_u32(1.0f / v111), 0, 32)));
            v125 = v124 * f32_fma(-v80, v122, 1.0f);
            v126 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v110) & insert128(0x3f800000, as_u32(1.0f / v110), 0, 32)));
            v127 = v126 * (v80 * v122);
            v128 = 0;
            v129 = v121;
            v130 = 0.0f;
            do {
                v131 = (uint64_t)local_428 + (v128 << 2);
                v132 = *(uint32_u *)(v131 + 88);
                if (__builtin_expect(!!(v132 < 0), 0)) {
                    if (*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        v133 = 1.0f;
                        goto continue_b106;
                    }
                    sub_1455db8cc(&g_1492e3520);
                    if (*(uint32_u *)&g_1492e3520 != -1) {
                        v133 = 1.0f;
                    } else {
                        sub_140faf270(((struct s_140faf270_0 *)(&g_1492e3430)));
                        atexit(sub_1424f1a80);
                        sub_1455db934(&g_1492e3520);
                        v133 = 1.0f;
                    }
                } else {
                    v134 = *(float_u *)(v123->f0x8_64 + (int64_t)v132 * 240);
                    if (v134 > 0.0f) {
                        v133 = v134;
                        goto continue_b106;
                    }
                    if (__builtin_expect(!!(!(v79 > 0.0f)), 1)) {
                        if (*(uint8_t *)&local_428[60] == 0) {
                            v133 = 1.0f / (float)v129;
                        } else {
                            *(v256_u *)local_378 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_378 = 0x3f800000;
                            *(uint32_u *)&local_378[20] = 0x3f800000;
                            *(uint32_u *)&local_378[40] = 0x3f800000;
                            v135 = *(float_u *)(&local_258[20] + (v128 << 4));
                            VCALL(v1, 27)(v1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v58 + 248) + 1124), local_378);
                            v136 = *(float_u *)&local_378[52];
                            v137 = ((struct s_140106fd0_42 *)(*(ptr_u *)&local_428[64]));
                            v138 = v137->f0x30_32;
                            v139 = (void *)v137->f0x38_64;
                            v140 = v136 - v135;
                            v141 = f32_max_x86(f32_max_x86(as_f32(as_u32(v140) ^ 0x80000000), v140), 0.0001f);
                            if (v138 == 0) {
                                v142 = 0xffffffff;
                            } else {
                                v143 = v138 - 1;
                                v144 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                                v145 = ((v144 >> 16) ^ v144) * 0x85ebca6b;
                                v146 = ((v145 >> 13) ^ v145) * 0xc2b2ae35;
                                v147 = (v146 >> 16) ^ v146;
                                v148 = (uint8_t)v147 & 0x7f;
                                v149 = v147 >> 7;
                                for (;;) {
                                    v150 = v149 & v143;
                                    v151 = ((char *)(v139)) + (uint64_t)v150 * 144;
                                    v152 = *(uint128_t *)v151;
                                    v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16(v148, v148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v153 != 0), 0)) {
                                        v154 = (uint16_t)v153;
                                        do {
                                            v155 = ctz32(v154);
                                            if (*(uint32_u *)(((char *)(v151)) + ((uint64_t)v155 << 3) + 16) == v144) {
                                                v142 = v155 | (v150 << 4);
                                                goto break_b119;
                                            }
                                            v156 = (v154 - 1) & v154;
                                            v154 = v156;
                                        } while (v154 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0)) != 0) {
                                        v142 = 0xffffffff;
                                        break;
                                    }
                                    v149 = v150 + 1;
                                }
                            }
                        break_b119:
                            v157 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_428[64] + 40) + ((uint64_t)*(uint32_u *)(((char *)(v139)) + (uint64_t)(v142 >> 4) * 144 + ((uint64_t)(v142 & 0xf) << 3) + 20) << 3)) + 36);
                            v158 = v136 - v157;
                            v159 = as_f32((uint32_t)((uint128_t)as_u32(v158) ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v133 = f32_max_x86(v159, v158) * f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v135) ^ u128(0x8000000080000000, 0x8000000080000000))), v135) / (v141 * v81);
                        }
                    } else if (*(uint8_t *)(local_428 + v128 + 440) != 0) {
                        v133 = v125;
                    } else {
                        v133 = v127;
                    }
                }
            continue_b106:
                *(float_u *)(v131 + 248) = v133;
                v160 = v130 + v133;
                v128 = v128 + 1;
                v161 = a1->f0x64_32;
                v129 = v161;
                v130 = v160;
            } while (v128 < v129);
            if (v161 >= 1) {
                if (*(uint8_t *)&local_428[60] != 0) {
                    v160 = v160 + v160;
                }
                v162 = 1.0f / v160;
                v163 = (uint32_t)-(int32_t)(0.0f < v160);
                v164 = 0;
                do {
                    v165 = (uint64_t)local_428 + (v164 << 2);
                    v166 = *(uint32_u *)(v165 + 88);
                    if (__builtin_expect(!!(v166 < 0), 0)) {
                        if (*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            v167 = (uint64_t)&g_1492e3430;
                            goto continue_b128;
                        }
                        sub_1455db8cc(&g_1492e3520);
                        if (*(uint32_u *)&g_1492e3520 != -1) {
                            v167 = (uint64_t)&g_1492e3430;
                        } else {
                            sub_140faf270(((struct s_140faf270_0 *)(&g_1492e3430)));
                            atexit(sub_1424f1a80);
                            sub_1455db934(&g_1492e3520);
                            v167 = (uint64_t)&g_1492e3430;
                        }
                    } else {
                        v167 = (int64_t)v166 * 240 + *(uint64_u *)(*(uint64_u *)&local_428[72] + 8);
                    }
                continue_b128:
                    v168 = *(float_u *)(v165 + 248);
                    v169 = f32_max_x86(0.01f, as_f32((uint32_t)v_select32x4(v163, (uint128_t)as_u32(v168 * v162), (uint128_t)as_u32(v168))));
                    v170 = (struct s_1405ee6c0_52 *)sub_144f2e340(((void *)(a1->f0x68_64)), (uint32_t)v164);
                    sub_141f819d0(((struct s_140105560_48 *)(v170)), v1, v167, v169);
                    v170->f0x94_8 = v170->f0x94_8 | 1;
                    v164 = v164 + 1;
                } while (v164 < (int32_t)a1->f0x64_32);
            }
        }
    }
    if ((int32_t)a1->f0x94_32 >= 1) {
        v171 = 0;
        do {
            v172 = (struct s_1407cd2d0_1 *)sub_144f2e340(((void *)(a1->f0x68_64)), *(uint32_u *)(local_428 + (v171 << 2) + 344));
            sub_1407cd2d0(((struct s_1407cd2d0_0 *)(*(uint64_u *)(a1->f0x98_64 + (v171 << 3)))), v172);
            v171 = v171 + 1;
        } while (v171 < (int32_t)a1->f0x94_32);
    }
    return;
}

void *sub_1405ef460(uint32_t a1)
{
    uint16_t v1;
    struct s_1405ef460_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 2) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1405ef460_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x28_64 + v2->f0x20_64);
        }
    }
    return NULL;
}

int8_t sub_1405ef4b0(uint32_t a1)
{
    return sub_140302d90(a1);
}

void sub_1405ef4c0(struct s_1405ef4c0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    sub_1405ef520(((struct s_1405ef520_0 *)(a1)));
    v1 = a1->f0x94_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = 0;
    do {
        v4 = (int32_t)*(int16_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 4512) - 30;
        if (v4 <= 21) {
            *(uint8_t *)(((char *)((void *)a1)) + v4 + 200) = v3;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

void sub_1405ef520(struct s_1405ef520_0 *a1)
{
    uint128_t xmm0;

    *(uint128_u *)(((char *)((void *)a1)) + 200) = v_eq32x4(xmm0, xmm0);
    a1->f0xd6_64 = 0xffffffffffffffff;
    return;
}

void sub_1405ef540(struct s_1405ef540_0 *a1, struct s_1405ef540_1 *a2, int16_t a3, struct s_1405ef650_1 *a4, uint64_t a5)
{
    uint64_t v1, v5;
    int16_t v2;
    struct s_1405ef970_1 *v3;
    void *v4;

    v1 = a5;
    a1->f0x1160_64 = (uint64_t)a2;
    a1->f0x11a0_32 = ((uint32_t)a1->f0x11a2_16 << 16) | (uint16_t)a3;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + ((int64_t)a3 << 1));
    if (v2 == -1) {
        return;
    }
    v3 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    v4 = (void *)sub_144f485a0(v3);
    v5 = sub_144f85470(a2, (uint16_t)a3);
    a1->f0x11a4_32 = *(uint32_u *)(((char *)(sub_144e35030(((void *)(*(uint64_u *)v4)), (uint32_t)v5))) + 28);
    sub_1405efa40(a1);
    sub_1405ef970(((struct s_1400f3720_0 *)(a1)), v3, (uint32_t)v2);
    sub_1405ef650(a1, a4);
    sub_1405ef7c0(a1, v1, v3);
    sub_1405efd70(a1);
    sub_145331830(a1, (uint32_t)v2, v4);
    sub_1405ef860(((struct s_1405ef860_0 *)(a1))); return;
}

void sub_1405ef650(struct s_1405ef650_0 *a1, struct s_1405ef650_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0xc_32;
    a1->f0x1284_32 = v1;
    v2 = a2->f0x0_32;
    a1->f0x1288_32 = v2;
    a1->f0x128c_32 = a2->f0x14_32;
    sub_1405ef6f0(a1, v1, v2);
    sub_1405ef6c0(a1, a1->f0x128c_32, 1);
    a1->f0x129c_32 = a2->f0x10_32;
    a1->f0x12a4_32 = a2->f0x2c_32;
    return;
}

void sub_1405ef6c0(struct s_1405ef6c0_0 *a1, float a2, uint8_t a3)
{
    a1->f0x1298_f32 = a2;
    if (a3 != 0) {
        a1->f0x129c_f32 = a2 * a1->f0x1094_f32 / a1->f0x1090_f32;
    }
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}

void sub_1405ef6f0(struct s_1405ef6f0_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    if (!(a2 > 0.0f)) {
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            a1->f0x1290_32 = 0x3d23d70a;
            goto L_1405ef782;
        }
        v1 = a1->f0x109c_f32;
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x1098_f32 / v1), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
        a1->f0x1290_f32 = v2;
        v3 = f32_min_x86(v2 * 0.99f, as_f32((uint32_t)a3));
    } else {
        a1->f0x1290_f32 = a2;
        if (as_f32((uint32_t)a3) > 0.0f) {
            v4 = a2;
            v5 = f32_min_x86(v4 * 0.99f, as_f32((uint32_t)a3));
            a1->f0x1294_f32 = v5;
            goto L_1405ef782;
        }
        v6 = a1->f0x1098_f32;
        if (!(v6 > 0.0f)) {
            a1->f0x1290_32 = 0x3d23d70a;
            goto L_1405ef782;
        }
        v3 = a2 * a1->f0x109c_f32 / v6;
    }
    a1->f0x1294_f32 = v3;
L_1405ef782:
    v7 = a1->f0x1290_64;
    a1->f0x1290_64 = v_select32x4(v_fcmp_olt32x4(v7, u128(0x3d23d70a3d4ccccd, 0x3d23d70a3d4ccccd)), u128(0x3d23d70a3d4ccccd, 0x3d23d70a3d4ccccd), v_fmin_x86_32x4(0x409fae1440a00000, v7));
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}

void sub_1405ef7c0(struct s_1405ef7c0_0 *a1, uint64_t a2, struct s_144e25cf0_0 *a3)
{
    struct s_1405ef7c0_33 *v1;
    void *v2;
    int16_t v3;

    v1 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x1160_64 + 32)));
    v2 = (void *)v1->f0xf8_64;
    v3 = *(uint16_u *)(*(uint64_u *)v2 + ((uint64_t)((a1->f0x11a0_32 & 0xfffe) != 30) << 2) + 104);
    if (__builtin_expect(!!(v3 != -1), 0)) {
        a2 = (uint16_t)sub_144e25cf0(a3, (uint32_t)v3) != 0xffff ? a2 | 0x1000000 : a2;
        v1 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x1160_64 + 32)));
        v2 = (void *)v1->f0xf8_64;
    }
    a1->f0x1198_64 = (uint8_t)sub_1405efb60(v1->f0x60_64, v2) == 0 ? a2 : a2 | 0x200;
    return;
}

void sub_1405ef860(struct s_1405ef860_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x11b8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00019144826f, 0.01f);
    a1->f0x1154_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v256(0, 0, 0, 0);
    a1->f0x1150_8 = 0;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)a1)) + 4960)));
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 5008))); return;
}

void sub_1405ef910(struct s_1405ef910_0 *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    a1->f0x4_32 = (uint32_t)a1->f0x6_16 << 16;
    a1->f0xc_32 = 0;
    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = a1->f0x14_16;
    if (__builtin_expect(!!(v2 < 8964), 0)) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = atomic_add16(v3, 0xffff);
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    a1->f0x14_16 = 0xffff;
    a1->f0x0_32 = 0;
    return;
}

void sub_1405ef970(struct s_1405ef970_0 *a1, struct s_1405ef970_1 *a2, uint32_t a3)
{
    int16_t v1;
    struct s_1405ef970_32 *v2;
    uint64_t v3, v6, v7, v9, v10;
    uint16_t v4, v5;
    void *v8;
    struct s_14017dc60_0 *v11;

    v1 = (uint16_t)sub_144e25cf0(a2, a3);
    if (v1 != -1) {
        a1->f0x11ae_16 = v1;
        v2 = (struct s_1405ef970_32 *)a2->f0x1a8_64;
        v3 = v2->f0x20_64 + (int64_t)v1 * 112;
        v4 = *(uint16_u *)(v3 + 26);
        v5 = *(uint16_u *)(v3 + 32);
        if (v4 < v5) {
            v6 = v4;
            v7 = 0;
            v8 = (void *)(((uint32_t)((uint64_t)v4 * 5) << 4) + v2->f0x28_64 + 48);
            for (;;) {
                *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) + 4520) = v6;
                v6 = v6 + 1;
                v9 = *(uint64_u *)v8 + 17;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
                if (v6 >= v5) break;
                if (v7 < 2) {
                    v7 = v7 + 1;
                    v8 = ((char *)(v8)) + 80;
                } else {
                    break;
                }
            }
        }
    }
    v10 = sub_14532f530(a1);
    a1->f0x11b0_16 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v10);
    v11 = (struct s_14017dc60_0 *)a1->f0x980_64;
    if (v11 != NULL) {
        sub_14017dc60(v11, 1);
    }
    a1->f0x980_64 = 0;
    return;
}

struct s_1405efa40_16 *sub_1405efa40(struct s_1405efa40_0 *a1)
{
    struct s_1405efa40_33 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_1405efa40_35 *v3;
    void *v4, *v13;
    uint128_t v10, v14;
    struct s_1405efa40_16 *v20;

    v1 = (struct s_1405efa40_33 *)sub_144fe37f0(*(uint32_u *)(a1->f0x1160_64 + 156));
    a1->f0x1168_64 = (uint64_t)v1 + 16;
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x38_64;
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v4)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v6) goto continue_1405efaf0;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v3 = ((struct s_140104a30_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_1405efaf0:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b10:
    v20 = (struct s_1405efa40_16 *)a1->f0x1188_64;
    if (v20 != NULL) {
        v20->f0x1c_64 = v3->f0xe0_64;
    }
    a1->f0x1170_64 = (uint64_t)v3;
    return v20;
}

int8_t sub_1405efb60(uint64_t a1, void *a2)
{
    uint64_t rax;
    struct s_1405efb60_32 *v1;
    uint8_t v2, v18;
    uint32_t v3, v8, v14, v15;
    uint64_t v4, v7, v13, v16;
    void *v5, *v6, *v11, *v12;
    struct s_1405efb60_34 *v9;
    uint32_t v10;
    struct s_1405efb60_33 *v17;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    v2 = v1 == NULL;
    if (__builtin_expect(!!(((a1 == 0) | v2) == 0), 0)) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v4 = v3;
                goto L_b1;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v4 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_1405efb60_34 *)(((char *)(v6)) + v8));
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
                v7 = v7 + 4;
                if (v4 == v7) goto L_b1;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v4 = (uint32_t)v10;
                goto L_b1;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v4 = (uint32_t)v10;
            for (;;) {
                v14 = (uint32_t)(v13 + v4) >> 1;
                v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
                v9 = ((struct s_1405efb60_34 *)(((char *)(v12)) + v15));
                v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v4 = v14 - 1;
                } else {
                    v13 = v14 + 1;
                }
                if ((int32_t)v13 > (int32_t)v4) goto L_b1;
            }
        }
        if (v9 != NULL && v9->f0x19_8 != 0) {
            return sub_140006170(*(uint32_u *)(v9->f0x10_64 + 20));
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
    }
L_b1:
    v17 = ((struct s_1405efb60_33 *)(*(ptr_u *)a2));
    v18 = 1;
    if (v17->f0x4ec_16 == 0xffff && v17->f0x4f4_16 == 0xffff && v17->f0x4fc_16 == 0xffff && v17->f0x504_16 == 0xffff && v17->f0x50c_16 == 0xffff && v17->f0x514_16 == 0xffff && v17->f0x51c_16 == 0xffff && v17->f0x524_16 == 0xffff && v17->f0x52c_16 == 0xffff && v17->f0x534_16 == 0xffff && v17->f0x53c_16 == 0xffff && v17->f0x544_16 == 0xffff && v17->f0x54c_16 == 0xffff && v17->f0x554_16 == 0xffff && v17->f0x55c_16 == 0xffff && v17->f0x564_16 == 0xffff && v17->f0x56c_16 == 0xffff && v17->f0x574_16 == 0xffff && v17->f0x57c_16 == 0xffff && v17->f0x584_16 == 0xffff && v17->f0x58c_16 == 0xffff) {
        v18 = v17->f0x594_16 != 0xffff;
    }
    return v18;
}

void sub_1405efd70(struct s_1405efd70_0 *a1)
{
    struct s_1405efd70_33 *v1;
    struct s_1405efd70_34 *v2;
    bool v3, v7;
    struct s_1405efd70_35 *v4;
    uint32_t v5, v6, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v33, v34, v35, v36, v38;
    void *v8, *v17, *v31, *v37;
    uint128_t v14, v18, v28, v32;

    v1 = (struct s_1405efd70_33 *)sub_14515d910(*(uint32_u *)(a1->f0x1160_64 + 156));
    v2 = (struct s_1405efd70_34 *)a1->f0x1188_64;
    v3 = ((uint8_t)a1->f0x1198_64 & 4) == 0;
    a1->f0x11b4_32 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v3 << 2));
    if (v2 != NULL) {
        v4 = (struct s_1405efd70_35 *)a1->f0x1168_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v6 = v4->f0x20_32;
        v7 = v6 == 0;
        if (__builtin_expect(!!(v7), 0)) {
            v8 = (void *)v4->f0x28_64;
            v9 = 0xffffffff;
        } else {
            v10 = v6 - 1;
            v11 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v8 = (void *)v4->f0x28_64;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & v10;
                v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v5) {
                            v9 = v21 | (v16 << 4);
                            goto break_b10;
                        }
                        v22 = (v20 - 1) & v20;
                        v20 = v22;
                    } while (v20 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0), 1)) {
                    v9 = 0xffffffff;
                    break;
                }
                v15 = v16 + 1;
            }
        }
    break_b10:
        if (v7) {
            v23 = 0xffffffff;
        } else {
            v24 = v6 - 1;
            v25 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & v24;
                v31 = ((char *)(v8)) + (uint64_t)v30 * 144;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) == v5) {
                            v23 = v35 | (v30 << 4);
                            goto break_b19;
                        }
                        v36 = (v34 - 1) & v34;
                        v34 = v36;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                    v23 = 0xffffffff;
                    break;
                }
                v29 = v30 + 1;
            }
        }
    break_b19:
        v37 = (void *)v4->f0x18_64;
        if (v3) {
            v38 = *(uint32_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3)) + 100);
        } else {
            v38 = *(uint32_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20) << 3)) + 104);
        }
        v2->f0x4_32 = v38;
        v2->f0x8_32 = v38;
    }
    sub_1405f0420(a1, v1->f0x154_32);
    a1->f0x12f0_32 = 0;
    return;
}

int32_t sub_1405effb0(struct s_1405effb0_0 *a1, struct s_1405effb0_1 *a2)
{
    int32_t v1, v2, v3;
    float v4, v5, v6, v7, v10, v12, v13, v15, v16, v19, v20, v22, v23, v25, v26;
    bool v8, v11, v14, v17, v21, v24;
    uint64_t v9;
    uint128_t v18;

    v2 = a2->f0xc_32;
    v1 = a2->f0x0_32;
    v3 = (uint32_t)v_fcmp_une32x4((uint128_t)v1, (uint128_t)a1->f0x1294_32) | (uint32_t)v_fcmp_une32x4((uint128_t)v2, (uint128_t)a1->f0x1290_32);
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x1284_32 = v2;
        a1->f0x1288_32 = v1;
        sub_1405ef6f0(a1, v2, v1);
    }
    v4 = a1->f0x129c_f32;
    v5 = a1->f0x1298_f32;
    v6 = a2->f0x10_f32;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4)));
    v8 = f32_unordered(v6, v7);
    if (__builtin_expect(!!(f32_lessgreater(v6, v7) || v8), 0)) {
        a1->f0x129c_f32 = v6;
        v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v9 = v3;
    }
    v10 = a2->f0x14_f32;
    v11 = f32_unordered(v10, v5);
    if (f32_lessgreater(v10, v5) || v11) {
        a1->f0x128c_f32 = v10;
        sub_1405ef6c0(a1, v10, 0);
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v12 = a2->f0x18_f32;
    v13 = a1->f0x12b4_f32;
    v14 = f32_unordered(v12, v13);
    if (__builtin_expect(!!(f32_lessgreater(v12, v13) || v14), 0)) {
        sub_1405f1480(a1, v12);
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v15 = a2->f0x1c_f32;
    v16 = a1->f0x12b8_f32;
    v17 = f32_unordered(v15, v16);
    if (__builtin_expect(!!(f32_lessgreater(v15, v16) || v17), 0)) {
        sub_1405f12d0(a1, v15);
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v18 = sub_1405f0140(a1->f0x1290_32, a2->f0x24_32);
    v19 = as_f32((uint32_t)v18) + a2->f0x20_f32;
    v20 = a1->f0x12a8_f32;
    v21 = f32_unordered(v19, v20);
    if (f32_lessgreater(v19, v20) || v21) {
        sub_1405f1ab0(a1, v19);
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v22 = a2->f0x28_f32;
    v23 = a1->f0x12a0_f32;
    v24 = f32_unordered(v22, v23);
    if (__builtin_expect(!!(f32_lessgreater(v22, v23) || v24), 0)) {
        sub_1424f1de0(a1, v22);
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v25 = a2->f0x2c_f32;
    v26 = a1->f0x12a4_f32;
    if (v25 != v26) {
        a1->f0x12a4_f32 = v25;
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

uint128_t sub_1405f0140(float a1, float a2)
{
    return as_u128(asinf(a2 * 0.001f / a1)) ^ u128(0x8000000080000000, 0x8000000080000000);
}

void sub_1405f0170(uint64_t a1, uint32_t a2, struct s_145330dd0_2 *a3)
{
    if (*(uint32_u *)&g_146c31470 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31470)), a3); return;
    }
    if (*(uint32_u *)&g_146c3147c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3147c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31488 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31488)), a3); return;
    }
    if (*(uint32_u *)&g_146c31494 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31494)), a3); return;
    }
    if (*(uint32_u *)&g_146c314a0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314a0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314ac == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314ac)), a3); return;
    }
    if (*(uint32_u *)&g_146c314b8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314b8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314c4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314c4)), a3); return;
    }
    if (*(uint32_u *)&g_146c314d0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314d0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314dc == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314dc)), a3); return;
    }
    if (*(uint32_u *)&g_146c314e8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314e8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314f4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314f4)), a3); return;
    }
    if (*(uint32_u *)&g_146c31500 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31500)), a3); return;
    }
    if (*(uint32_u *)&g_146c3150c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3150c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31518 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31518)), a3); return;
    }
    if (*(uint32_u *)&g_146c31524 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31524)), a3); return;
    }
    if (*(uint32_u *)&g_146c31530 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31530)), a3); return;
    }
    if (*(uint32_u *)&g_146c3153c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3153c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31548 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31548)), a3); return;
    }
    if (*(uint32_u *)&g_146c31554 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31554)), a3); return;
    }
    if (*(uint32_u *)&g_146c31560 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31560)), a3); return;
    }
    if (*(uint32_u *)&g_146c3156c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3156c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31578 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31578)), a3); return;
    }
    if (*(uint32_u *)&g_146c31584 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31584)), a3); return;
    }
    if (*(uint32_u *)&g_146c31590 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31590)), a3); return;
    }
    if (*(uint32_u *)&g_146c3159c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3159c)), a3); return;
    }
    if (*(uint32_u *)&g_146c315a8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315a8)), a3); return;
    }
    if (*(uint32_u *)&g_146c315b4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315b4)), a3); return;
    }
    return;
}

void sub_1405f0420(struct s_1405f0420_0 *a1, uint64_t a2)
{
    struct s_1405f0420_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24, v26, v30, v31, v32, v35, v38,
        v39, v40, v41, v44, v45, v48, v49, v50, v51, v54, v55;
    void *v8, *v12, *v18, *v25, *v27, *v34, *v42, *v46;
    uint128_t v9, v13, v23, v43, v47;
    struct s_1405f0420_34 *v19;
    float v20, v36, v37, v52;
    uint16_t v21, v28;
    uint64_t v22, v29;
    uint8_t v33;
    struct s_1405f0420_37 *v53;
    uint32_t local_6c;

    v1 = (struct s_1405f0420_32 *)a1->f0x1168_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1405f04cd;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = (void *)v1->f0x18_64;
                v19 = ((struct s_1405f0420_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = v19->f0x120_f32;
                v21 = v19->f0x200_16;
                if (v21 == 0) {
                    v22 = 0;
                    v23 = 0xbf800000;
                    v24 = 0;
                } else {
                    v25 = (void *)v19->f0x1f8_64;
                    v26 = a1->f0x1198_64;
                    v27 = ((char *)(v25)) + 4;
                    if (__builtin_expect(!!(((uint8_t)v26 & 0x20) != 0), 0)) {
                        v28 = v26 & 4;
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)v27;
                            if ((((uint8_t)v30 >> 2) & (uint8_t)(v28 >> 2)) != 0 || (v30 & 9) != 0) break;
                            v29 = v29 + 1;
                            if (v21 == v29) {
                                v22 = 0;
                                v23 = 0xbf800000;
                                v24 = 0;
                                goto L_b24;
                            }
                            v27 = ((char *)(v27)) + 52;
                        }
                    } else {
                        v31 = v26 & 4;
                        v29 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)v27;
                            v33 = v31 == 0;
                            if ((((uint8_t)v32 >> 2) & (uint8_t)(v31 >> 2)) != 0 || (((uint8_t)v32 >> 1) & v33) != 0 || (v32 & 8) != 0) break;
                            v29 = v29 + 1;
                            if (__builtin_expect(!!(v21 == v29), 0)) {
                                v22 = 0;
                                v23 = 0xbf800000;
                                v24 = 0;
                                goto L_b24;
                            }
                            v27 = ((char *)(v27)) + 52;
                        }
                    }
                    local_6c = a2;
                    v34 = ((char *)(v25)) + v29 * 52;
                    v35 = *(uint32_u *)v34;
                    v22 = sub_140faf700(v35);
                    v36 = *(float_u *)(((char *)(v34)) + 12);
                    v23 = *(uint32_u *)(((char *)(v34)) + 8);
                    a1->f0x1178_64 = (uint64_t)v34;
                    a2 = (uint32_t)a2;
                    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v36), (uint128_t)as_u32(v20), (uint128_t)as_u32(v36)));
                    v24 = v35;
                }
            L_b24:
                if ((uint32_t)a2 != 0) {
                    v22 = sub_140faf700((uint32_t)a2);
                }
                if (v22 == 0) {
                    v22 = sub_140faf700(0xe4df46d5);
                    v24 = 0xe4df46d5;
                }
                v37 = *(float_u *)(g_14615d748 + ((uint64_t)(*(uint8_t *)(a1->f0x1160_64 + 250) == 7) << 2));
                v38 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = (void *)v1->f0x28_64;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = v41 >> 7;
                for (;;) {
                    v45 = v44 & v3;
                    v46 = ((char *)(v42)) + (uint64_t)v45 * 144;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        do {
                            v50 = ctz32(v49);
                            if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 3) + 16) != v38) goto continue_1405f06be;
                            v51 = (v45 << 4) | v50;
                            if (v51 == -1) {
                                v52 = v37 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                                goto break_b39;
                            }
                            v53 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)(((char *)(v42)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20) << 3))));
                            if (v53 == NULL) {
                                v52 = v37 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                                goto break_b39;
                            }
                            v52 = v53->f0x10_f32;
                            goto break_b39;
                        continue_1405f06be:
                            v54 = (v49 - 1) & v49;
                            v49 = v54;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                        v52 = v37 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                        break;
                    }
                    v44 = v45 + 1;
                }
            break_b39:
                a1->f0xac8_f32 = v52;
                sub_1406132e0(((struct s_1404731b0_0 *)(((char *)((void *)a1)) + 2784)), v22, v23);
                a1->f0xbf0_32 = v24;
                return;
            continue_1405f04cd:
                v55 = (v15 - 1) & v15;
                v15 = v55;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

uint64_t sub_1405f0760(struct s_1405f0760_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1 != NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 != 0) & v1) != 1) {
        return v2;
    }
    return sub_1455bde40(((struct s_1455bde40_0 *)(a1->f0x10_64)), a2);
}

float sub_1405f0790(void *a1, struct s_1405f0790_1 *a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a3 ^ 1) << 2) + 500);
    if (__builtin_expect(!!(((a4 != 0) & (a2 != NULL)) == 1), 1)) {
        v2 = sub_1455bde90(((struct s_1455bde40_0 *)(a2->f0x10_64)), a4);
        v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) != 0.0f), 0, 32), v2, v1);
    }
    return as_f32((uint32_t)v1);
}

uint128_t sub_1405f07f0(uint128_t a1, struct s_1405f07f0_1 *a2, uint32_t a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != NULL)) == 1), 1)) {
        v1 = sub_1455bde90(((struct s_1455bde40_0 *)(a2->f0x10_64)), a3);
        a1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) != 0.0f), 0, 32), v1, a1);
    }
    return a1;
}

struct s_1405f0840_0 *sub_1405f0840(struct s_1405f0840_0 *a1)
{
    void *v1;

    sub_140d993b0(((struct s_140d993b0_0 *)(a1)));
    sub_140603d80(((struct s_140603d80_0 *)(((char *)((void *)a1)) + 128)));
    sub_140d96dd0(((struct s_140d96dd0_0 *)(((char *)((void *)a1)) + 2784)));
    a1->f0xbf0_32 = 0;
    sub_141f80fb0(((struct s_1405f0ff0_0 *)(((char *)((void *)a1)) + 3072)));
    a1->f0x1154_32 = 0;
    a1->f0x11a4_32 = 0;
    a1->f0x1150_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 4496;
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4624) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4632) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4640) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4656) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4664) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4704) = v256(0, 0, 0, 0);
    a1->f0x135c_32 = 0xffffffff;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)a1)) + 4960)));
    a1->f0x139c_64 = 0xffffffff00000000;
    a1->f0x13a4_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x13d0_16 = 0;
    }
    a1->f0x1180_64 = 0;
    a1->f0x1188_64 = (uint64_t)a1;
    a1->f0x1160_64 = 0;
    a1->f0x1191_8 = a1->f0x1191_8 & 0xef;
    a1->f0xac4_32 = 0xbf800000;
    a1->f0x12d8_64 = 0;
    a1->f0x12e0_32 = 0;
    a1->f0x11a8_64 = 0xffffffffffffffff;
    a1->f0x11a0_32 = (uint32_t)a1->f0x11a2_16 << 16;
    a1->f0x11b0_64 = 0xffffffff;
    a1->f0x1290_64 = 0x3f8000003f800000;
    a1->f0x12a0_32 = 0;
    a1->f0x12cc_64 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4544) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4552) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4560) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4600) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4608) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4744) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4796) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4804) = 0x3dcccccd00000000;
    *(v256_u *)(((char *)((void *)a1)) + 5040) = v256(0, 0, 0, 0);
    a1->f0x12e8_64 = (uint64_t)&g_149e48850;
    sub_141363800(a1);
    a1->f0xac8_64 = 0;
    a1->f0x12d4_32 = 0;
    *(uint128_t *)v1 = 0;
    a1->f0x12b8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4776) = 0;
    a1->f0x978_64 = 0xffffffffffffffff;
    a1->f0xa74_16 = 0;
    a1->f0xa7c_64 = 0;
    a1->f0xa84_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2700) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2720) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2728) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
    a1->f0xac0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4848) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4864) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4872) = 0;
    a1->f0x13d4_64 = 0;
    a1->f0x13dc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4456) = 0;
    a1->f0x1178_64 = 0;
    a1->f0x1310_64 = (uint64_t)&g_149e48850;
    a1->f0x980_64 = 0;
    return a1;
}

void sub_1405f0b50(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1453317e0(a1))) + 16);
    return;
}

int8_t sub_1405f0b70(struct s_1405f0b70_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 0)) {
        v1 = a1->f0x6c_16;
        if (v1 != 1) {
            if (v1 > (int32_t)a2) {
                v2 = v1;
                *(uint32_u *)a3 = a2;
                return 1;
            }
        } else if ((uint32_t)a2 == 0) {
            v2 = a1->f0x28_64 + 28;
            a2 = *(uint32_u *)v2;
            *(uint32_u *)a3 = a2;
            return 1;
        }
        return 0;
    }
    if ((int32_t)a2 < 0 || a1->f0x6c_16 <= (uint32_t)a2) {
        return 0;
    }
    v2 = a1->f0x28_64 + (uint64_t)(uint32_t)a2 * 80 + 28;
    a2 = *(uint32_u *)v2;
    *(uint32_u *)a3 = a2;
    return 1;
}

void sub_1405f0bc0(struct s_1405f0bc0_0 *a1, struct class_1463e2020 *a2)
{
    float v1, v2, v12, v15, v16, v17, v21, v31, v36, v38;
    uint64_t v3, v10, v13, v18, v22, v30, v39, v43;
    uint128_t v4, v5, v6, v8, v9, v11, v14, v19, v23, v25, v27, v29, v32, v33, v34, v40, v42, v44, v45,
        v46;
    bool v7, v20, v24, v26, v28, v37, v41;
    void *v35;

    v1 = a1->f0x0_f32;
    v2 = a1->f0xc_f32;
    v3 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0eb0)(a2->f0x20_64,   &v4);
    if ((uint8_t)v3 == 0) {
        ((void (*)(FD_ANYARGS))sub_1405f0ed0)(a2->f0x20_64,   &v5);
    } else {
        v4 = (uint128_t)as_u32(v1 + as_f32((uint32_t)v4));
        ((void (*)(FD_ANYARGS))sub_1405f0ed0)(a2->f0x20_64,   &v6);
        v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v2), 0, 32);
    }
    v7 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v7) {
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) goto L_b7;
    }
    v8 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), v5, (uint128_t)a1->f0xc_32);
    a1->f0x0_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32), v4, (uint128_t)a1->f0x0_32);
    a1->f0xc_32 = v8;
L_b7:
    ((void (*)(FD_ANYARGS))sub_145331810)(a2->f0x20_64,   &v9);
    if (!(as_f32((uint32_t)v9) > 0.0f)) {
        if ((uint8_t)sub_1453317c0(((void *)(a2->f0x20_64))) == 0) goto L_b11;
    }
    v10 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_145331810)(a2->f0x20_64,   &v11);
    if ((uint8_t)v10 == 0) {
        a1->f0x4_32 = v11;
    } else {
        a1->f0x8_f32 = as_f32((uint32_t)v11) + a1->f0x8_f32;
    }
L_b11:
    v12 = a1->f0x14_f32;
    v13 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0ef0)(a2->f0x20_64,   &v14);
    if ((uint8_t)v13 != 0) {
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v12), 0, 32);
    }
    if (f32_lessgreater(as_f32((uint32_t)v14), 0.0f) || f32_unordered(as_f32((uint32_t)v14), 0.0f)) {
        v15 = as_f32((uint32_t)v14) * a1->f0x10_f32;
        v16 = a1->f0x14_f32;
        a1->f0x14_32 = v14;
        a1->f0x10_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v16) & insert128(v14, as_u32(v15 / v16), 0, 32);
    }
    v17 = a1->f0x18_f32;
    v18 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f10)(a2->f0x20_64,   &v19);
    if ((uint8_t)v18 != 0) {
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v17), 0, 32);
    }
    v20 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || v20) {
        a1->f0x18_32 = v19;
    }
    v21 = a1->f0x1c_f32;
    v22 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f30)(a2->f0x20_64,   &v23);
    if ((uint8_t)v22 != 0) {
        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + v21), 0, 32);
    }
    v24 = f32_unordered(as_f32((uint32_t)v23), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v23), 0.0f) || v24) {
        a1->f0x1c_32 = v23;
    }
    ((void (*)(FD_ANYARGS))sub_1405f0f70)(a2->f0x20_64,   &v25);
    v26 = f32_unordered(as_f32((uint32_t)v25), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v25), 0.0f) || v26) {
        ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v27);
        v28 = f32_unordered(as_f32((uint32_t)v27), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v27), 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v29);
            v30 = 32;
            v31 = as_f32((uint32_t)v29);
        } else if (v28) {
            ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v32);
            v30 = 32;
            v31 = as_f32((uint32_t)v32);
        } else {
            ((void (*)(FD_ANYARGS))sub_1405f0f70)(a2->f0x20_64,   &v33);
            v30 = 36;
            v31 = as_f32((uint32_t)v33);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v34);
        v30 = 32;
        v31 = as_f32((uint32_t)v34);
    }
    v35 = ((char *)((void *)a1)) + v30;
    v36 = *(float_u *)v35;
    if ((uint8_t)sub_1453317c0(((void *)(a2->f0x20_64))) != 0) {
        v31 = v36 + v31;
    }
    if (v31 != 0.0f) {
        v37 = f32_unordered(v31, v36);
        if (f32_lessgreater(v31, v36) || v37) {
            *(float_u *)v35 = v31;
        }
    }
    v38 = a1->f0x28_f32;
    v39 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f90)(a2->f0x20_64,   &v40);
    if ((uint8_t)v39 != 0) {
        v40 = insert128(v40, as_u32(as_f32((uint32_t)v40) + v38), 0, 32);
    }
    v41 = f32_unordered(as_f32((uint32_t)v40), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v40), 0.0f) || v41) {
        a1->f0x28_32 = v40;
    }
    v42 = a1->f0x30_64;
    v43 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0fb0)(a2->f0x20_64,   &v44);
    ((void (*)(FD_ANYARGS))sub_1405f0fd0)(a2->f0x20_64,   &v45);
    v46 = v_shuffle32x4(v44, v45, 0, 4, 2, 3);
    if ((uint8_t)v43 != 0) {
        v46 = v_fadd32x4(v46, v42);
    }
    a1->f0x30_64 = v46;
    return;
}

void sub_1405f0eb0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ed0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ef0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f10(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f30(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f50(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f70(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f90(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0fb0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0fd0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ff0(struct s_1405f0ff0_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}

void sub_1405f1000(struct s_1405f1000_0 *a1, float a2)
{
    a1->f0x490_32 = as_u32(a2);
    return;
}

void sub_1405f1010(struct s_1405f1010_0 *a1, float a2)
{
    a1->f0x494_32 = as_u32(a2);
    return;
}

void sub_1405f1020(struct s_1405f1020_0 *a1, float a2)
{
    a1->f0x498_32 = as_u32(a2);
    return;
}

void sub_1405f1030(struct s_1405f1030_0 *a1, float a2)
{
    a1->f0x49c_32 = as_u32(a2);
    return;
}

void sub_1405f1040(struct s_1405f1040_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 7;
    *(v256_u *)(((char *)((void *)a1)) + 1040) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1088) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1096) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1112) = 0x3f800000;
    a1->f0x4a0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1152) = v256(0, 0, 0, 0);
    return;
}

int8_t sub_1405f10b0(struct s_1405f10b0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v20;
    void *v3, *v4;
    uint64_t v5, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    v256_t v19;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint8_t local_d8[128];

    if ((uint32_t)sub_144e2b880(a1, a4) != -1) {
        return 0;
    }
    local_10c = 0xffffffff;
    if (a3 == 0) {
        return 0;
    }
    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)a2)), a3, &local_10c);
    v1 = local_10c;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x14_32;
    v3 = ((char *)((void *)a1)) + 32;
    if (v2 != 0) {
        v4 = v3;
        v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        do {
            if (*(uint32_u *)v4 != v1) goto continue_1405f1153;
            v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 4) * 0x38e38e39;
            if (v6 == -1) break;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a4 << 2) + 1040) = v6;
            v7 = v6;
            return 1;
        continue_1405f1153:
            v4 = ((char *)(v4)) + 144;
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    sub_145126330(((void *)(*(uint64_u *)a2)), local_f8, v1);
    v8 = *(uint128_t *)local_f8;
    v9 = *(uint32_u *)&local_f8[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_e8 = v1;
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_145126340(((void *)(*(uint64_u *)a2)), &local_d8[48], v1);
    v19 = *(v256_u *)local_d8;
    *(v256_u *)&local_d8[96] = *(v256_u *)&local_d8[32];
    *(v256_u *)&local_d8[64] = v19;
    sub_144e1ece0(((struct class_146699e40 *)(*(uint64_u *)a2)), &local_108, v1);
    if (0.01f >= as_f32(local_108 & 0x7fffffff)) {
        sub_1424f19b0(((struct s_1424f19b0_0 *)(local_d8)));
    }
    v20 = a1->f0x14_32;
    a1->f0x14_32 = v20 + 1;
    memcpy(((char *)(v3)) + (uint64_t)v20 * 144, &local_e8, 144);
    v7 = a4;
    *(uint32_u *)(((char *)((void *)a1)) + (v7 << 2) + 1040) = v20;
    return 1;
}

void sub_1405f12d0(struct s_1405f12d0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;
    uint64_t v3;

    v1 = as_f32((uint32_t)a2) - a1->f0x12b8_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 != 0.0f) {
        if ((a1->f0x1198_8 & 2) != 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v3 = ((uint64_t)(((char *)(sub_14521fe90(((char *)((void *)a1)) + 3072, 7))) + 48));
        *(float_u *)v3 = as_f32((uint32_t)v2) + *(float_u *)v3;
    }
    a1->f0x12b8_32 = a2;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}

float sub_1405f1350(struct s_1405f1350_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1405f1350_32 *v1;
    struct s_14518fd50_0 *v2;
    struct s_1405f1350_35 *v3;
    void *v4;
    uint16_t v5, v7;
    float v6, v8, v9;
    uint32_t v10;
    uint8_t local_68[8];

    v1 = (struct s_1405f1350_32 *)a1->f0x20_64;
    v2 = (struct s_14518fd50_0 *)VCALL(a1, 18)(a1);
    v3 = ((struct s_1405f1350_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v1->f0x58_32, v1->f0x84_8))) + 16) + 32)));
    v4 = *(ptr_u *)v1->f0xf8_64;
    v5 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)a3 << 1));
    if (v5 < 0) {
        v6 = v3->f0x24_f32;
    } else {
        sub_14518fd50(v2, local_68, (uint32_t)v5, __noarg);
        v4 = *(ptr_u *)v1->f0xf8_64;
        v6 = *(float_u *)&local_68[4];
    }
    v7 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)a4 << 1));
    if (v7 < 0) {
        v8 = v3->f0x34_f32;
    } else {
        sub_14518fd50(v2, local_68, (uint32_t)v7, __noarg);
        v8 = *(float_u *)&local_68[4];
    }
    if (__builtin_expect(!!(v6 != v8), 1)) {
        sub_14518fd50(v2, local_68, (uint32_t)*(int16_u *)(*(uint64_u *)v1->f0xf8_64 + ((int64_t)a2 << 1)), __noarg);
        v9 = *(float_u *)&local_68[4] - v8;
        v10 = as_u32((v9 + v9) / (v6 - v8) + -1.0f);
    } else {
        v10 = 0x3f800000;
    }
    return as_f32(v10);
}

void sub_1405f1480(struct s_1405f1480_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = as_f32((uint32_t)a2) - a1->f0x12b4_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 != 0.0f) {
        v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((a1->f0x1198_8 & 2) != 0) {
            v1 = as_f32(v3);
        }
        v4 = ((char *)((void *)a1)) + 3072;
        v5 = ((uint64_t)(((char *)(sub_14521fe90(v4, 0))) + 48));
        *(float_u *)v5 = v1 + *(float_u *)v5;
        if ((a1->f0x1198_8 & 2) != 0) {
            v2 = v3;
        }
        v6 = ((uint64_t)(((char *)(sub_14521fe90(v4, 6))) + 48));
        *(float_u *)v6 = as_f32((uint32_t)v2) + *(float_u *)v6;
    }
    a1->f0x12b4_32 = a2;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}
