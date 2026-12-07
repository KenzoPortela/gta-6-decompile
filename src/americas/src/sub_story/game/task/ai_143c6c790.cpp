#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecd10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/control/control_1409ee0c0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_1434ee270.h"
#include "americas/src/sub_story/game/task/ai_143c6e8e0.h"
#include "americas/src/sub_story/game/scene/scene_144a15630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"

void sub_143c6c790(struct class_14653b5d0 *a1, struct s_143c6c790_1 *a2)
{
    uint64_t v1, v10, v11, v12, v13, v16;
    uint32_t v2, v3, v5, v7, v15;
    struct s_143c6c790_32 *v4;
    uint8_t v6;
    struct s_143c6c790_33 *v8;
    struct s_143c6c790_34 *v9;
    bool v14;
    void *v17, *v18;

    sub_143c6cad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32);
    a1->f0x198_8 = 0;
    a1->f0x190_32 = (uint32_t)sub_143c6cbb0(a1);
    v1 = sub_143c6cd40();
    if ((a1->f0x1cc_8 & 4) != 0) {
        v3 = (uint32_t)v1 + 14;
        v2 = a2->f0x9c_32;
        v4 = (struct s_143c6c790_32 *)sub_144dd7510(v2);
        if (v4 == NULL) {
            v5 = v2;
            v6 = v3;
        } else {
            v5 = v2;
            v6 = (uint8_t)(v4->f0xfa_8 - 7) > 1 ? (uint32_t)(uint8_t)v3 : (uint32_t)((uint8_t)v1 | 0x1e);
        }
    } else {
        v7 = a2->f0x9c_32;
        v6 = (uint8_t)sub_144e725b0(v7) == 0 ? (uint32_t)(uint8_t)v1 : (uint32_t)((uint8_t)v1 | 8);
        v5 = v7;
    }
    v8 = (struct s_143c6c790_33 *)sub_141460980(v5);
    if (v8 != NULL) {
        sub_14195f600(v8->f0x14_32, 27, 0);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_14653c2d0 *)((struct class_14653c2d0 *)v18))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), v6);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0); return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_143c6c8e0(struct class_14653b5d0 *a1, struct s_1410968e0_1 *a2)
{
    struct s_143c6c8e0_33 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v13, v17, v18;
    void *v4, *v15, *v16;
    struct s_143c6c8e0_34 *v6;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint64_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143c6c8e0_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        a1->f0x198_8 = (v1->f0x161_8 >> 2) & 1;
    }
    if ((a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x198_8 == 1) {
        a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = (uint8_t)sub_1410976a0(((struct s_1400016d0_33 *)(a2))) ^ 1;
    v3 = (uint32_t)sub_141096210(a1, a2);
    if (((v3 != 1) | v2) == 0) {
        v4 = ((char *)((void *)a1)) + 304;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0) {
            v5 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = a1->f0x180_32;
        v8 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v14 = v6->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
                v15 = (void *)v6->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v16);
                }
                local_38 = 0;
                v17 = v7 & 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = 2 - v17;
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_38 = 0;
                }
                ((struct class_14666a240 *)((struct class_14666a240 *)v16))->ctor(v18, 0xd31265f2, ((struct s_1404e9720_34 *)(v4)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_38)));
                *(uint32_u *)(((char *)(v16)) + 456) = a1->f0x188_32;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v5 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v5 = v3 != 5 ? v3 : 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

void sub_143c6cad0(struct s_143c6cad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143c6cad0_32 *v2;
    uint64_t v5, v6, v8;
    struct s_143c6cad0_33 *v7;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = v1 * v2->f0x8_32;
        v7 = (struct s_143c6cad0_33 *)sub_14526f780(a1->f0x9c_32);
        if (v7 != NULL) {
            v8 = v7->f0x1888_64;
            if (v8 != 0) {
                *(uint64_u *)local_40 = v8;
                *(ptr_u *)local_30 = local_40;
                *(uint64_u *)&local_40[8] = v5 + v6;
                *(ptr_u *)&local_30[8] = (void *)sub_143c6e8e0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

int32_t sub_143c6cbb0(struct class_14653b5d0 *a1)
{
    uint64_t v1, v4, v9, v12, v17, v19;
    float v2, v3, v10, v11, v13, v16, v18;
    uint32_t v5, v8;
    struct s_143c6cbb0_32 *v6;
    struct s_143c6cbb0_33 *v7;
    struct s_143c6cbb0_34 *v14;
    struct s_143c6cbb0_35 *v15;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a943c9c;
    v3 = *(float_u *)&g_14a943c98;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    v6 = (struct s_143c6cbb0_32 *)sub_143c6e840(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (struct s_143c6cbb0_33 *)sub_14041e240(a1->f0x158_32);
        if (v7 == NULL) {
            return v5;
        }
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v8) != 0) {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = *(float_u *)&g_14a943c94;
            v11 = *(float_u *)&g_14a943c90;
            v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v10 - v11) * 3.051851e-5f, v11) * 1000.0f;
            return (uint32_t)f32_to_i64_trunc(v13) + *(uint32_u *)&g_14abbef40;
        }
        v14 = (struct s_143c6cbb0_34 *)sub_144dd7510(v8);
        if (v14 == NULL) {
            return v5;
        }
        v15 = (struct s_143c6cbb0_35 *)sub_144eb3780(v14->f0x9c_32);
        if (v15 == NULL) {
            return v5;
        }
        if (v15->f0x41_8 == 0) {
            return v5;
        }
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = *(float_u *)&g_14a943c94;
        v11 = *(float_u *)&g_14a943c90;
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v10 - v11) * 3.051851e-5f, v11) * 1000.0f;
    } else {
        v16 = v6->f0x294_f32;
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (v6->f0x298_f32 - v16) * 3.051851e-5f;
        v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v13 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), v18, v16) * 1000.0f;
    }
    return (uint32_t)f32_to_i64_trunc(v13) + *(uint32_u *)&g_14abbef40;
}

uint64_t sub_143c6cd40(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_146df5b88 = v3;
    return (v2 & 0xffffffffffffff00) | (uint8_t)!((float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f >= *(float_u *)&g_14a943ca0);
}

struct class_14653c2d0 *class_14653c2d0::ctor(struct s_1404e9720_34 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14653c2d0_vtbl *)((void *)&g_14653c2d0));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 256)), a2);
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_32 = 0xffffffff;
    this->f0x154_64 = 0;
    this->f0x15c_32 = 0;
    this->f0x160_8 = a3;
    this->f0x161_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1a3;
    if ((*(uint8_t *)&g_14a955044 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x800000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x800000000);
    }
    return this;
}

struct class_14653c2d0 *class_14653c2d0::vf4()
{
    struct s_143c6ce40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14653c2d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14653c2d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653c2d0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)), this->f0x160_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_14653c2d0::vf21()
{
    return sub_143c6d230(this);
}

int32_t class_14653c2d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            v1 = 1;
        L_b40:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
            L_b21:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6d400(this);
            L_b39:
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6d3e0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6d5b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6d420(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6da60(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143c6d720(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143c6dae0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6da70(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6dba0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143c6db20(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c6dc80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6dc40(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_143c6dcc0(this);
            goto L_b39;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b40;
    }
    v1 = 0;
    goto L_b21;
}

int32_t class_14653c2d0::vf28()
{
    uint32_t v1;
    struct s_143c6d060_33 *v2;

    v1 = this->f0x128_32;
    if (sub_141097bc0(v1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_144e2dfb0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        return 1;
    }
    if ((this->f0x160_8 & 8) == 0 || (this->f0x161_8 & 4) == 0) {
        v2 = (struct s_143c6d060_33 *)sub_143c6d130(v1, this->f0x150_32);
        if (v2 != NULL) {
            if (1.0f > v2->f0x12d0_f32) {
                return 1;
            }
        }
    }
    sub_143c6d170(this);
    sub_143c6d1f0(this);
    return 0;
}

void *class_14653c2d0::vf31()
{
    void *v1;

    v1 = (void *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1417a0020(((char *)(v1)) + 1232, 3)));
}

uint64_t sub_143c6d130(uint32_t a1, uint32_t a2)
{
    struct s_143c6d130_32 *v1;
    struct s_14552acc0_0 *v2;

    v1 = (struct s_143c6d130_32 *)sub_141097bc0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14552acc0_0 *)sub_14515d910(v1->f0x9c_32);
        if (v2 != NULL) {
            return ((uint64_t)(sub_14552acc0(v2, a2)));
        }
    }
    return 0;
}

void sub_143c6d170(struct class_14653c2d0 *a1)
{
    struct s_143c6d170_32 *v1;
    uint8_t local_a8[16];
    uint8_t local_98[128];

    v1 = (struct s_143c6d170_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 191) {
            sub_143c6d370(a1, local_a8);
            sub_141814b40(((struct s_141814b40_0 *)(local_98)), local_a8);
            *(uint128_t *)&local_98[112] = 0;
            sub_1410966e0(((struct s_1410966e0_0 *)(v1)), ((struct s_1401013c0_1 *)(sub_1403744e0(local_98))));
        }
    }
    return;
}

void sub_143c6d1f0(struct class_14653c2d0 *a1)
{
    if ((uint8_t)sub_143c6d220(a1->f0xd0_32) == 0) {
        return;
    }
    sub_143c6d230(a1); return;
}

int8_t sub_143c6d220(uint32_t a1)
{
    return (uint32_t)(((int32_t)(a1 << 7) >> 25) - 3) < 2;
}

int8_t sub_143c6d230(struct class_14653c2d0 *a1)
{
    void *v1;
    uint128_t v2;
    struct s_1413750e0_1 *v3;
    struct s_143c6d230_32 *v4;
    uint8_t v5, v7, v8;
    bool v6;
    int32_t v9, v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 320;
    local_48 = *(uint128_t *)v1;
    v2 = local_48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_143c6d370(a1, &local_48);
        v2 = local_48;
    }
    v3 = (struct s_1413750e0_1 *)a1->f0x10_64;
    local_38 = v2;
    v4 = (struct s_143c6d230_32 *)sub_141375150(v3, &local_38, 0x20000, 0);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x104_8;
        v6 = v5 == 2;
        if ((v6 | (v4->f0xfc_32 != 0)) == 0) {
            v4->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        } else if (v6) goto L_b7;
        *(uint128_t *)v1 = 0;
        v7 = a1->f0x161_8;
        if (__builtin_expect(!!(v5 != 1), 0)) {
            v8 = v7 & 0xfe;
        } else {
            v8 = v7 | 1;
        }
        a1->f0x161_8 = v8;
        return 0;
    }
    v9 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (!(v9 > 255)) {
        local_28 = local_48;
        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v9 << 5))), v3, &local_28, 0x20000);
    } else {
        v10 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    }
L_b7:
    *(uint128_t *)v1 = local_48;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return 1;
}

void sub_143c6d370(struct class_14653c2d0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14553f3e0_0 *v3;
    uint128_t local_38;

    v1 = a1->f0x128_32;
    v2 = sub_141097bc0(v1);
    v3 = (struct s_14553f3e0_0 *)sub_143c6d130(v1, a1->f0x150_32);
    if (v3 == NULL || (a1->f0x161_8 & 2) != 0) {
        local_38 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_38, a2);
        return;
    }
    sub_14553f3e0(v3, a2); return;
}

void sub_143c6d3e0(struct class_14653c2d0 *a1)
{
    if ((a1->f0x160_8 & 4) != 0) {
        sub_143c6e3c0(a1); return;
    }
    sub_140a42ae0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1463fa7c0 *)(a1))); return;
}

void sub_143c6d400(struct class_14653c2d0 *a1)
{
    if ((a1->f0x161_8 & 8) != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_143c6d420(struct class_14653c2d0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_143c6d420_34 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[128];

    if (__builtin_expect(!!((a1->f0x160_8 & 8) != 0), 0)) {
        v1 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            sub_1457c2130(((void *)(v1 + 1232)), 3, 1);
        }
    }
    sub_143c6d370(a1, local_a8);
    sub_141814b40(((struct s_141814b40_0 *)(local_98)), local_a8);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_98[112] = 0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_b0 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_b0 = 0;
            }
            ((struct class_14666a240 *)((struct class_14666a240 *)v11))->ctor(1, 0, ((struct s_1404e9720_34 *)(sub_1403744e0(local_98))), 0x3f800000, 0xbf800000, ((uint64_t)(&local_b0)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143c6d5b0(struct class_14653c2d0 *a1)
{
    int32_t v1, v4, v7;
    float v2;
    uint64_t v3, v5, v8, v9, v12, v13;
    struct s_143c6d5b0_32 *v6;
    struct s_140b162f0_0 *v10;
    uint128_t v11;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = *(float_u *)&g_1492dcd4c;
    } else {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            v2 = *(float_u *)&g_1492dcd4c;
        } else {
            for (;;) {
                v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 18) break;
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) goto continue_b13;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            continue_b13:
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    v2 = *(float_u *)&g_1492dcd4c;
                    goto L_b17;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140a3f350(v6) == 0), 0)) {
                if ((uint8_t)sub_1409ee0c0(v6) != 0) goto L_b20;
                v2 = *(float_u *)&g_1492dcd48;
            } else {
                v2 = *(float_u *)&g_1492dcd4c;
            }
        }
    }
L_b17:
    if (v2 > a1->f0xd4_f32) {
        return;
    }
L_b20:
    v10 = (struct s_140b162f0_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v10 == NULL) {
        sub_143c6dcd0(a1, ((uint64_t)((a1->f0x160_8 & 2) == 0) << 1) + 2); return;
    }
    if ((a1->f0x160_8 & 2) != 0) {
        sub_143c6dcd0(a1, ((uint64_t)((a1->f0x160_8 & 2) == 0) << 1) + 2); return;
    }
    if ((uint8_t)sub_143c6e360() == 0) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v10, 53,   &v11);
    } else {
        v11 = sub_143c6e370();
    }
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    if ((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f > as_f32((uint32_t)v11)) {
        a1->f0x161_8 = a1->f0x161_8 | 2;
    }
    sub_143c6dcd0(a1, ((uint64_t)((a1->f0x160_8 & 2) == 0) << 1) + 2); return;
}

void sub_143c6d720(struct class_14653c2d0 *a1)
{
    struct s_143c6d720_32 *v1;
    struct s_143c6d720_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v23, v24, v25, v26,
        v27, v28;
    uint8_t v16, v22;
    struct s_143c6d720_34 *v17;
    void *v18;
    uint32_t v20, v29, v30, v33, v37;
    uint64_t v31, v32, v35, v36;
    bool v34, v38;
    struct s_14552acc0_0 *v39;
    struct s_143c6d720_35 *v40;
    struct s_143c6d720_36 *v41;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143c6d720_32 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v2 = (struct s_143c6d720_33 *)sub_141097bc0(a1->f0x128_32);
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v3 = v_fsub32x4(local_78, local_88);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = movemask32x4(v_fcmp_uge32x4(0, v15));
    v17 = (struct s_143c6d720_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v17 == NULL || (uint8_t)(v17->f0xfa_8 - 5) > 1) {
        v18 = (void *)&g_1492dcd40;
    } else {
        v18 = (void *)&g_1492dcd44;
    }
    v19 = *(uint32_u *)v18;
    v20 = movemask32x4(v_fcmp_uge32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v21 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v22 = ((a1->f0x160_8 & 2) == 0) | (v20 != 0);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v21, v7), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if (__builtin_expect(!!(v22 == 0), 0)) {
            a1->f0x150_32 = 31;
            v29 = 31;
            v30 = 33;
        } else if ((uint8_t)v20 == 0) {
            v31 = *(uint64_u *)&g_146df5b88;
            v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            *(uint64_u *)&g_146df5b88 = v32;
            v33 = (uint32_t)v32 & 0x7fff;
            v29 = ((uint64_t)(v33 > 0x3ffe) << 1) + 31;
            a1->f0x150_32 = v29;
            if (v33 < 0x3fff) {
                v30 = 33;
            } else {
                v30 = 31;
            }
        } else {
            v34 = v16 != 0;
            v29 = ((uint64_t)v34 << 1) + 31;
            a1->f0x150_32 = v29;
            if (v34) {
                v30 = 31;
            } else {
                v30 = 33;
            }
        }
    } else if (v22 == 0) {
        a1->f0x150_32 = 30;
        v29 = 30;
        v30 = 32;
    } else if ((uint8_t)v20 == 0) {
        v35 = *(uint64_u *)&g_146df5b88;
        v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        *(uint64_u *)&g_146df5b88 = v36;
        v37 = (uint32_t)v36 & 0x7fff;
        v29 = ((uint64_t)(v37 > 0x3ffe) << 1) + 30;
        a1->f0x150_32 = v29;
        if (v37 < 0x3fff) {
            v30 = 32;
        } else {
            v30 = 30;
        }
    } else {
        v38 = v16 != 0;
        v29 = ((uint64_t)v38 << 1) + 30;
        a1->f0x150_32 = v29;
        if (v38) {
            v30 = 30;
        } else {
            v30 = 32;
        }
    }
    v39 = (struct s_14552acc0_0 *)sub_14515d910(v2->f0x9c_32);
    if (v39 == NULL) {
        return;
    }
    v40 = (struct s_143c6d720_35 *)sub_14552acc0(v39, v29);
    if (v40 != NULL) {
        if (!(1.0f > v40->f0x12d0_f32)) {
            return;
        }
    }
    v41 = (struct s_143c6d720_36 *)sub_14552acc0(v39, v30);
    if (v41 != NULL) {
        if (!(1.0f > v41->f0x12d0_f32)) {
            a1->f0x150_32 = v30;
        }
    }
    return;
}

void sub_143c6da60(struct class_14653c2d0 *a1)
{
    sub_143c6dcd0(a1, 3); return;
}

void sub_143c6da70(struct class_14653c2d0 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    sub_143c6d230(a1);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_1492dcd24;
    v3 = *(float_u *)&g_1492dcd20;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x154_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}

void sub_143c6dae0(struct class_14653c2d0 *a1)
{
    if ((a1->f0x161_8 & 1) != 0) {
        sub_143c6dcd0(a1, (uint32_t)((a1->f0x160_8 & 2) == 0) + 4); return;
    }
    if (a1->f0xd4_f32 >= a1->f0x154_f32) {
        sub_143c6dcd0(a1, 6); return;
    }
    return;
}

void sub_143c6db20(struct class_14653c2d0 *a1)
{
    float v1, v3, v4;
    uint64_t v2, v5;

    sub_143c6d230(a1);
    if ((a1->f0x160_8 & 0x10) != 0) {
        v1 = *(float_u *)&g_1492dcd34;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(float_u *)&g_1492dcd30;
        v4 = *(float_u *)&g_1492dcd2c;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v3 - v4) * 3.051851e-5f, v4);
    }
    a1->f0x158_32 = as_u32(v1);
    return;
}

void sub_143c6dba0(struct class_14653c2d0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((a1->f0x161_8 & 1) != 0 || (a1->f0x160_8 & 2) == 0) {
        if (a1->f0xd4_f32 >= a1->f0x158_f32) {
            v1 = (uint64_t)((a1->f0x160_8 & 2) >> 1) * 3 + 2;
        } else if ((uint8_t)sub_143c6e210(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143c6e240)(a1, 6)   == 0) {
                return;
            }
            v1 = 6;
        } else {
            v1 = 6;
        }
    } else {
        v2 = a1->f0x15c_32 + 1;
        a1->f0x15c_32 = v2;
        v1 = (uint64_t)(v2 >= *(uint32_u *)&g_1492dcd38) * 3 + 3;
    }
    sub_143c6dcd0(a1, v1); return;
}

void sub_143c6dc40(struct class_14653c2d0 *a1)
{
    sub_143c6dce0(a1);
    if ((a1->f0x161_8 & 2) != 0) {
        return;
    }
    sub_143c6df30(a1);
    sub_143c6e090(a1); return;
}

void sub_143c6dc80(struct class_14653c2d0 *a1)
{
    if ((a1->f0x160_8 & 8) != 0 && (a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_1492dcd50)) {
            return;
        }
    }
    sub_143c6dcd0(a1, 7); return;
}

void sub_143c6dcc0(struct class_14653c2d0 *a1)
{
    sub_143c6dcd0(a1, 7); return;
}

void sub_143c6dcd0(struct class_14653c2d0 *a1, uint32_t a2)
{
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_143c6dce0(struct class_14653c2d0 *a1)
{
    struct s_143c6dce0_32 *v1;
    struct s_143c6dce0_33 *v2;
    struct s_143c6dce0_34 *v3;
    uint32_t v4, v6, v7;
    struct s_143c6dce0_35 *v5;
    void *v8, *v9;
    struct s_140e0a130_0 *v10;
    v256_t v11;
    uint128_t v12, v13;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[269];

    v1 = (struct s_143c6dce0_32 *)a1->f0x10_64;
    v2 = (struct s_143c6dce0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143c6dce0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            v10 = (struct s_140e0a130_0 *)sub_14523f870(*(uint32_u *)(((char *)(v9)) + 156));
            if (v10 != NULL) {
                v11 = *(v256_u *)(((char *)(v9)) + 64);
                *(v256_u *)&local_148[16] = *(v256_u *)(((char *)(v9)) + 80);
                *(v256_u *)local_148 = v11;
                v12 = *(uint128_t *)(((char *)(v9)) + 112);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
                sub_14527bf10(v10, local_148, local_188);
                sub_143c6d370(a1, local_1b8);
                sub_141f86ce0(v10, local_188, local_198, local_1a8, ((uint64_t)(local_1b8)), 0);
                *(uint32_u *)&local_148[32] = 0;
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_148[44] = 0xffffffff00000000;
                *(uint16_u *)&local_148[72] = 2;
                *(uint64_u *)&local_148[36] = 0xbf8000003f800000;
                *(uint64_u *)&local_148[56] = 0xffffffffffffffff;
                *(uint64_u *)&local_148[64] = 0;
                *(uint8_t *)&local_148[74] = 0;
                *(ptr_u *)&local_148[80] = v1;
                *(uint128_u *)&local_148[88] = 0;
                *(ptr_u *)&local_148[104] = local_188;
                *(ptr_u *)&local_148[112] = local_198;
                *(ptr_u *)&local_148[120] = local_1a8;
                *(uint64_u *)&local_148[168] = 0;
                *(uint64_u *)&local_148[184] = 0;
                *(uint32_u *)&local_148[192] = 0;
                *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[208] = 0xffffffff;
                *(uint64_u *)&local_148[196] = 0xffffffffffffffff;
                *(uint64_u *)&local_148[212] = 0x10003fffff;
                *(uint8_t *)&local_148[220] = 1;
                *(uint64_u *)&local_148[224] = 0;
                *(uint64_u *)&local_148[232] = 0xbf800000bf800000;
                *(uint64_u *)&local_148[240] = 0xff7fffff;
                *(uint64_u *)&local_148[248] = 0xbf8000003f800000;
                *(uint64_u *)&local_148[256] = 0xbf800000;
                *(uint8_t *)&local_148[264] = 0;
                *(uint32_u *)&local_148[265] = 257;
                sub_140e0a0a0(v10, ((struct s_140e0a370_2 *)(local_148)), 0, 0);
            }
        }
    }
    return;
}

void sub_143c6df30(struct class_14653c2d0 *a1)
{
    struct s_143c6df30_32 *v1;
    struct s_140959860_0 *v2;
    uint128_t v3, v5, v9, v10;
    float v4, v11, v12;
    struct s_143c6df30_33 *v6;
    uint64_t v7;
    struct s_144e40a00_0 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c6df30_32 *)sub_143c6d130(a1->f0x128_32, a1->f0x150_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140959860_0 *)v1->f0x12e8_64;
    ((void (*)(FD_ANYARGS))sub_140959860)(v2,   &v3);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)sub_1424eb200(((struct s_1400016d0_33 *)(v1->f0x1160_64)), v2));
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (0.0f >= v4) {
        return;
    }
    local_48 = 0;
    local_58 = 0;
    sub_1424f7300(v1, a1->f0x10_64, v5, &local_58, ((uint64_t)(&local_48)), 4, 1);
    v6 = (struct s_143c6df30_33 *)sub_141097bc0(a1->f0x128_32);
    if (v6 == NULL) {
        v7 = 0;
    } else if ((uint8_t)(v6->f0xfa_8 - 7) > 1) {
        v7 = 0;
    } else {
        v8 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            sub_144e40a00(v8, &local_68);
            v9 = local_68;
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) >= 20.0f) {
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else {
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v6->f0xfa_8 == 8);
            }
        }
    }
    sub_1424f7270(v1, v7);
    a1->f0x161_8 = a1->f0x161_8 | 4;
    return;
}

void sub_143c6e090(struct class_14653c2d0 *a1)
{
    struct s_1408a52a0_0 *v1;
    struct s_143c6e090_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint64_t local_20;

    if ((uint8_t)sub_143c6e160(a1->f0x128_32, a1->f0x160_8) == 0) {
        return;
    }
    v1 = (struct s_1408a52a0_0 *)sub_141097bc0(a1->f0x128_32);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466bd510 *)((struct class_1466bd510 *)v11))->ctor(a1->f0x150_32);
            local_20 = (uint64_t)v11;
            sub_1412129f0(v1, &local_20);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_143c6e160(uint32_t a1, uint8_t a2)
{
    struct s_143c6e160_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143c6e160_34 *v3;
    uint128_t v6, v8;
    float v7;
    uint128_t local_28;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_143c6e160_32 *)sub_141097bc0(a1);
    if (v1 == NULL || v1->f0xfa_8 != 0 || (*(uint8_t *)(v1->f0x20_64 + 1028) & 2) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143c6e160_34 *)sub_14515d910(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x94_32;
        if (v5 != (uint32_t)sub_14519bff0(v3, 0)) {
            return 0;
        }
        v4 = v1->f0x9c_32;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_28);
    v6 = local_28;
    v7 = *(float_u *)&g_1492dcd3c;
    v8 = v_fmul32x4(v6, v6);
    return ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
}

int32_t sub_143c6e210(struct s_143c6e210_0 *a1)
{
    struct s_1450c9840_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450c9840_0 *)sub_144dd7510(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1450c9840(v1);
        }
    }
    return 0;
}

int8_t sub_143c6e240(struct class_14653c2d0 *a1)
{
    struct s_143c6e300_0 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x160_8 & 2) != 0), 1)) {
        v1 = (struct s_143c6e300_0 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_143c6e300(v1) == 0), 1)) {
            v2 = sub_141097bc0(a1->f0x128_32);
            if (v2 != 0) {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_58, &local_38);
                v3 = *(float_u *)&g_14a943cbc;
                v4 = v_fsub32x4(local_28, local_38);
                v5 = (uint128_t)as_u32(v3 * v3);
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

int8_t sub_143c6e300(struct s_143c6e300_0 *a1)
{
    struct s_143c6e300_32 *v1;
    struct s_143c6e300_33 *v2;
    struct s_143c6e300_34 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143c6e300_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c6e300_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143c6e300_34 *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 497) {
            return v3->f0x8f2_16 == 3;
        }
    }
    return 0;
}

int8_t sub_143c6e360(void)
{
    return *(uint32_u *)&g_1492dcd64 != 0;
}

float sub_143c6e370(void)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_1492dcd6c;
    v3 = *(float_u *)&g_1492dcd68;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
}

void sub_143c6e3c0(struct class_14653c2d0 *a1)
{
    struct s_143c6e3c0_33 *v1;
    uint32_t v2, v9, v10, v11;
    uint64_t v3, v5, v6, v7, v12, v13, v14, v15, v16, v17;
    struct s_143c6e3c0_35 *v4;
    struct s_143c6e3c0_38 *v8;
    uint8_t local_158[4];
    uint32_t local_154;
    uint8_t local_150[15];
    uint8_t local_141[41];
    uint8_t local_118[36];
    uint8_t local_ec[36];
    uint8_t local_c8[15];
    uint8_t local_b9[41];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct s_143c6e3c0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144f3a1d0(v2) == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_1450e1520(v2)));
    if (v3 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_154 = 1;
    v5 = ((uint64_t)(sub_142563ab0(v1, ((void *)(&g_146720f10)), 0, &local_154)));
    if (v5 == 0) {
        if ((uint8_t)sub_144ef6160(v1) == 0) {
            return;
        }
        v6 = ((uint64_t)(sub_1404dd470(v1->f0x9c_32)));
        if (v6 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = v4->f0x1448_64;
        if (v7 == 0) {
            *(v256_u *)&local_ec[4] = v256(0, 0, 0, 0);
        }
        *(uint32_u *)local_ec = 1040;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = v4->f0x1448_64;
        }
        if (v7 == 0) {
            *(uint32_u *)&local_118[32] = 0;
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
        }
        if ((uint8_t)sub_140a492a0(((struct s_140007210_32 *)(v6 + 400)), ((struct s_140577b10_1 *)(local_ec)), ((struct s_140577b10_1 *)(local_118))) != 0) {
            return;
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
        a1->f0x161_8 = a1->f0x161_8 | 8;
        v11 = v10 | v9;
        v12 = (uint64_t)local_141 & 0xfffffffffffffff0;
        if (v12 != 0) {
            *(uint32_u *)v12 = v11;
        }
        v13 = (uint64_t)local_b9 & 0xfffffffffffffff0;
        *(ptr_u *)&local_141[17] = (void *)sub_143c6e6d0;
        *(ptr_u *)&local_141[25] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_141[33] = (void *)sub_140004380;
        if (v13 != 0) {
            *(uint32_u *)v13 = v11;
        }
        v14 = *(uint32_u *)&g_1492dcd54;
        *(ptr_u *)&local_b9[17] = (void *)sub_143c6e720;
        *(ptr_u *)&local_b9[25] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_b9[33] = (void *)sub_140004380;
        *(uint128_u *)&local_81[65] = 0;
        *(uint64_u *)&local_81[81] = 0;
        sub_1404dd290(local_158, v1, v14, 0x66532dd, 1, 1, ((uint64_t)(local_90)), ((uint64_t)(local_c8)), ((uint64_t)(local_150)));
        v15 = *(uint64_u *)&local_81[81];
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_81 & 0xfffffffffffffff0);
        }
        v16 = *(uint64_u *)&local_b9[33];
        if (v16 != 0) {
            ((fn_t)v16)(v13);
        }
        v17 = *(uint64_u *)&local_141[33];
        if (v17 != 0) {
            ((fn_t)v17)(v12);
        }
    } else {
        *(uint64_u *)local_90 = 0x300000002;
        *(uint32_u *)&local_90[8] = 0;
        *(uint8_t *)&local_90[12] = 0;
        *(uint16_u *)&local_90[13] = 257;
        *(uint32_u *)local_81 = 0;
        *(uint16_u *)&local_81[4] = 0;
        *(uint128_u *)&local_81[9] = 0;
        *(uint64_u *)&local_81[25] = 0;
        sub_140a4ab00(((void *)(v3 + 16)), ((void *)(v5 + 32)), 0, ((struct s_140532b80_3 *)(local_90)));
    }
    return;
}

void sub_143c6e6d0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143c6e6d0_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 353;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf7;
        }
    }
    return;
}

void sub_143c6e720(void *a1, struct s_143c6e720_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_143c6e720_33 *v2;
    void *v6;
    uint64_t v7, v8, v9;
    uint32_t local_44;
    uint8_t local_40[48];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 353;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf7;
    if (a2 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v8 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_44 = 1;
    v9 = ((uint64_t)(sub_142563ab0(a2, ((void *)(&g_146720f10)), 0, &local_44)));
    if (v9 != 0) {
        *(uint64_u *)local_40 = 0x300000002;
        *(uint32_u *)&local_40[8] = 0;
        *(uint8_t *)&local_40[12] = 0;
        *(uint16_u *)&local_40[13] = 257;
        *(uint32_u *)&local_40[15] = 0;
        *(uint16_u *)&local_40[19] = 0;
        *(uint128_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[40] = 0;
        sub_140a4ab00(((void *)(v8 + 16)), ((void *)(v9 + 32)), 0, ((struct s_140532b80_3 *)(local_40)));
    }
    return;
}

uint64_t sub_143c6e840(struct s_14075afb0_1 *a1, uint32_t a2)
{
    struct s_143c6e840_32 *v1;
    struct s_143c6e840_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_143c6e840_32 *)sub_14041e240(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c6e840_33 *)sub_144fcdf30(a1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1451ad2b0(v2->f0x2a78_32)));
        if (v3 == ((uint64_t)(sub_14041e240(a2)))) {
            return sub_140f4bca0(v2);
        }
    }
    v4 = sub_14075afb0(v1->f0x9c_32, a1, 1);
    if ((int32_t)v4 >= 1) {
        return ((uint64_t)(sub_140f4bce0((uint32_t)v4)));
    }
    return 0;
}
