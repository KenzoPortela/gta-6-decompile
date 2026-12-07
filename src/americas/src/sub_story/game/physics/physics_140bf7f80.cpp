#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf7f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/physics/physics_142968880.h"
#include "americas/src/sub_story/game/scene/scene_142968890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140bf7f80(void *a1, uint64_t a2, uint32_t a3, struct class_1463032f0 *a4)
{
    struct s_140bf7f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140bf7f80_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 34) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 544) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab130));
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
                a4 = ((struct class_1463032f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463032f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab130));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 34) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140bf80b0(struct s_140bf80b0_0 *a1, uint64_t a2, struct s_140bf80b0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1463032f0 *)((struct class_1463032f0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140bf8100(struct s_140bf8100_0 *a1, uint64_t a2)
{
    struct s_140bf8100_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140bf8100_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 134) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1064)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab130));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1463032f0 *class_1463032f0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1463032f0_vtbl *)((void *)&g_1463032f0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    sub_140bf8380(((struct s_1406e81b0_0 *)(((char *)((void *)this)) + 20)));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0x1010000;
    this->f0x68_64 = 0;
    this->f0x6f_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x40000000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0x3f800000c61c4000;
    this->f0xb0_8 = 0;
    this->f0xb4_64 = 0x3dcccccd3f800000;
    this->f0xbc_8 = 0;
    this->f0xc0_64 = 0xbf800000;
    this->f0xc8_8 = 0;
    this->f0xc9_8 = *(uint32_u *)&g_147bb9514 == 1;
    this->f0xcc_32 = *(uint32_u *)&g_147bb9518;
    this->f0xd0_32 = *(uint32_u *)&g_147bb951c;
    this->f0xd4_32 = *(uint32_u *)&g_147bb9520;
    this->f0xfc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0x11c_64 = 0xffffffff;
    this->f0x124_8 = 1;
    this->f0x130_32 = 0xffffffff;
    this->f0x140_32 = 0xffffffff;
    this->f0x1e8_32 = 0xffffffff;
    this->f0x1f8_32 = 0xffffffff;
    this->f0x29c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x350_32 = 0x1ffff;
    this->f0x354_8 = 0;
    this->f0x358_32 = 0xbf800000;
    this->f0x360_64 = 0;
    this->f0x369_32 = 0x1010000;
    this->f0x370_32 = 0x3f800000;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x390_8 = 0;
    this->f0x388_64 = 0;
    this->f0x3b8_16 = 0xff04;
    this->f0x3ba_8 = 0;
    this->f0x3bb_8 = this->f0x3bb_8 & 0xfe;
    this->f0x3c0_32 = 0x4cbebc20;
    this->f0x3c5_16 = 0;
    this->f0x3c7_8 = 0;
    sub_140bf8360(((struct class_1462f1ef0 *)(((char *)((void *)this)) + 296)), 0);
    sub_140bf8360(((struct class_1462f1ef0 *)(((char *)((void *)this)) + 480)), 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    return this;
}

void sub_140bf8360(struct s_140bf8360_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0xac_64 = 0;
    return;
}

struct s_140bf8380_0 *sub_140bf8380(struct s_140bf8380_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 200;
    a1->f0x14_64 = 0;
    return a1;
}

uint64_t class_1463032f0::vf1()
{
    void *v1, *v2, *v4;
    struct s_1452dfd90_0 *v3;
    uint32_t v5, v7;
    uint64_t v6;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 32;
    *(uint16_u *)(((char *)(v1)) + 136) = (uint16_t)sub_144f93cf0(((void *)(*(uint64_u *)v2)));
    this->f0x30_f32 = *(float_u *)(((char *)(v1)) + 92) + 1.0f;
    this->f0x44_32 = 0x3f800000;
    this->f0x48_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x3f80000000000000;
    sub_141bd5170(this);
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    this->f0x100_32 = 0;
    this->f0x104_32 = 0;
    this->f0x108_8 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = (uint128_t)this->f0x118_64 & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
    if (__builtin_expect(!!(this->f0x328_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0x328_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 808);
        }
        this->f0x328_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x348_16 = 0;
    this->f0x34a_8 = 0;
    this->f0x34c_8 = 0;
    this->f0x368_8 = 0;
    this->f0x370_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 884) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 896) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_64 = 0;
    this->f0xd8_32 = (uint32_t)sub_1404e1f10();
    this->f0x394_64 = 0;
    this->f0x39c_32 = 0;
    this->f0x3b8_8 = 4;
    this->f0x3c5_8 = 1;
    v4 = ((char *)(v1)) + 52;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf63(3);
    this->f0x2d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
    this->f0x68_64 = *(uint64_u *)(((char *)(v1)) + 40);
    this->f0x61_8 = 0;
    sub_142968880(((struct s_142968880_0 *)(this)));
    this->f0x3bc_16 = 0;
    this->f0x340_32 = 0;
    *(uint32_u *)v4 = (((uint32_t)*(uint8_t *)(*(uint64_u *)v2 + 152) & 0x10) << 25) | *(uint32_u *)v4 | 0x100;
    v5 = (uint32_t)*(uint16_u *)(((char *)(v1)) + 194) & 0xfffffffe;
    if ((uint16_t)v5 != 4) {
        v6 = v5;
    } else {
        v7 = *(uint32_u *)(((char *)(v1)) + 164) & 0xfffe;
        if (__builtin_expect(!!(v7 == 0x7ffe), 0)) {
            v6 = v7;
        } else {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)v1;
            *(ptr_u *)&local_40[8] = (void *)sub_142968890;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v6 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
        }
    }
    return v6;
}
