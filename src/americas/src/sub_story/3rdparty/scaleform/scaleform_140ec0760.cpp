#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_140158e70.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_1405106b0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ec0760(void *a1, uint64_t a2, uint32_t a3, struct class_146378420 *a4)
{
    struct s_140ec0760_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140ec0760_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 73) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1168) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab240));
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
                a4 = ((struct class_146378420 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146378420 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab240));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 73) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140ec0890(struct s_140ec0890_0 *a1, uint64_t a2, struct s_140ec0890_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = sub_140ec0930(a3);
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

void sub_140ec08e0(struct s_140ec08e0_0 *a1, uint64_t a2)
{
    struct s_140ec08e0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ec08e0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 173) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1376)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab240));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_140ec0930(struct s_140ec0930_0 *a1)
{
    uint64_t v1, v4;
    struct s_140ec0930_33 *v2;
    struct s_140ec0930_34 *v3;
    uint16_t v5;
    void *v6;
    int32_t v7;
    struct s_140ec0930_35 *v8;
    float v9;
    uint8_t v10;

    a1->f0x24c_64 = 0;
    a1->f0x1e4_32 = 0;
    a1->f0x280_32 = 0;
    a1->f0x284_8 = 0;
    a1->f0x288_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x2e_64 = 0;
    sub_140510980(((struct s_14016a240_0 *)(((char *)((void *)a1)) + 496)));
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x88_16 = 0;
    a1->f0xd0_64 = 0xffffffff00000000;
    a1->f0xd8_16 = 0;
    a1->f0x120_64 = 0xffffffff00000000;
    a1->f0x128_16 = 0;
    a1->f0x170_64 = 0xffffffff00000000;
    a1->f0x178_16 = 0;
    a1->f0x1c0_64 = 0xffffffff00000000;
    a1->f0x1c8_16 = 0;
    a1->f0x248_32 = 0x3f800000;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_140ec0930_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (v2 != NULL) {
        v3 = (struct s_140ec0930_34 *)sub_144f205d0(v2->f0x0_32);
        if (v3 != NULL) {
            if (__builtin_expect(!!(v3->f0x134_32 == 0), 0)) {
                v4 = a1->f0x240_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                    a1->f0x240_64 = 0;
                    a1->f0x238_32 = 0;
                }
            } else {
                v5 = v2->f0x28_16;
                v6 = (void *)a1->f0x240_64;
                if (__builtin_expect(!!(v5 != 0 && v6 == NULL), 1)) {
                    a1->f0x238_32 = v5;
                    v6 = (void *)sub_144f97130((uint32_t)v5 << 2);
                    a1->f0x240_64 = (uint64_t)v6;
                }
                if (v6 != NULL) {
                    v7 = a1->f0x238_32;
                    if (v7 >= 1) {
                        memset(v6, 0, (int64_t)v7 << 2);
                    }
                }
            }
        }
    }
    v8 = (struct s_140ec0930_35 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x44_f32;
        v10 = !f32_unordered(v9, 1.0f);
        a1->f0x230_8 = !f32_lessgreater(v9, 1.0f) & v10;
        a1->f0x234_f32 = v9;
        v8 = (struct s_140ec0930_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v10);
    }
    return (uint64_t)v8;
}

struct class_146378420 *class_146378420::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146378420_vtbl *)((void *)&g_146378420));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x30_32 = 0;
    this->f0x34_16 = 0;
    this->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    sub_140510990(((struct s_14016a240_0 *)(((char *)((void *)this)) + 496)));
    this->f0x230_8 = 0;
    this->f0x234_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0x3f800000;
    this->f0x250_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0x1ffffffff;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 665) = v256(0, 0, 0, 0);
    sub_141fdb1f0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 664)), 17);
    if (this->f0x2a8_32 * 1392 <= 1699) {
        sub_141fdb1f0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 680)), 17);
    }
    v1 = this->f0x2c0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x2c8_32 = 0x90001;
    v2 = sub_144f97130(4);
    this->f0x2c0_64 = v2;
    *(uint32_u *)v2 = 0;
    this->f0x2e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    return this;
}
