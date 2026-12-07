#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/network/network_1411a0980.h"
#include "americas/src/sub_story/game/network/network_141f67ba0.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/animation/animation_142222ea0.h"
#include "americas/src/sub_story/game/network/network_142223020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

uint64_t sub_140d3b8e0(uint8_t a1)
{
    uint8_t local_40[56];

    ((struct class_146309dc0 *)((struct class_146309dc0 *)local_40))->ctor(a1);
    return sub_140d3b910(sub_140a54d90(), local_40);
}

uint64_t sub_140d3b910(void *a1, void *a2)
{
    struct s_140d3b910_32 *v1;

    v1 = (struct s_140d3b910_32 *)VCALL(a1, 19)(a1, a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return VCALL(a2, 2)(a2);
    }
    return v1->f0x10_32;
}

uint64_t class_146309280::vf19(struct s_140d3b950_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_140d3b950_32 *v3;

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 != NULL) {
        *(uint8_t *)a3 = 0;
    }
    v2 = ((uint64_t)(sub_14548f2d0(((struct class_14618c2a0 *)(this)), a2->f0x8_16, a2->f0x10_32)));
    if (v2 == 0) {
        v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e24d78));
        if (v3->f0xc_32 != v3->f0x10_32) {
            v2 = ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf19(a2, a3);
        } else {
            v2 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

struct class_146309dc0 *class_146309dc0::ctor(uint8_t a2)
{
    struct s_140d3b9d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(25, 0);
    this->vt = ((struct class_146309dc0_vtbl *)((void *)&g_146309dc0));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4ce8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146308300 *)((struct class_146308300 *)v10))->ctor(a2);
            this->f0x10_32 = (uint32_t)sub_140d3ba90(v10);
            return this;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_140d3ba90(void *a1)
{
    return sub_140d3bb00(((uint64_t)(a1)), 0, 0);
}

struct class_146309480 *class_146309480::ctor(uint16_t a2, uint32_t a3)
{
    this->f0x8_16 = a2;
    this->f0xc_32 = 0;
    this->f0x10_32 = a3;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146309480_vtbl *)((void *)&g_146309480));
    return this;
}

struct class_146308300 *class_146308300::ctor(uint8_t a2)
{
    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146308300_vtbl *)((void *)&g_146308300));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = a2;
    return this;
}

int32_t sub_140d3bb00(uint64_t a1, uint8_t a2, struct s_14512af20_0 *a3)
{
    void *v1, *v12;
    struct s_140d3bb00_32 *v2;
    bool v3, v9;
    struct s_140d3bb00_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v13;
    uint32_t v10;
    uint8_t v14;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_140d3bb00_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147445e14);
    v3 = v2 != NULL;
    if (!v3) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f84a0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_14618c280 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_14618c280 *)((struct class_14618c280 *)v2))->ctor_2(a1);
                goto L_b8;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b8:
    v13 = sub_140a61410(v2);
    if (a2 != 0) {
        if (v2->f0x8_64 != 0) {
            v14 = 1;
        } else {
            sub_142222ea0(v2);
            v14 = v2->f0x8_64 != 0;
        }
        if (a3 != NULL && v14 != 0) {
            sub_14512af20(a3, ((struct s_1404372d0_0 *)(((char *)((void *)v2)) + 8)));
        }
    }
    if (!v3) {
        sub_142223020(v2);
    }
    return v13;
}
