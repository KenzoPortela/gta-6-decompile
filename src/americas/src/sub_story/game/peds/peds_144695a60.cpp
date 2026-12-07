#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

struct class_14665e1c0 *class_14665e1c0::ctor()
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)&g_14a954e40;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_14665e1c0_vtbl *)((void *)&g_14665e1c0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x87;
    if (*(int8_t *)&g_14a955020 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 128);
    }
    if (*(int8_t *)&g_14a9550a0 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 128);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_14665e1c0 *class_14665e1c0__vf4(void)
{
    struct s_144695af0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665e1c0 *v10;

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
            v10 = ((struct class_14665e1c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665e1c0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665e1c0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 0) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 2) {
                sub_144695c30(((struct s_140001440_32 *)(this->f0x10_64)));
            } else {
                if (a3 != 1) {
                    return 0;
                }
                sub_144695be0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144695be0(struct class_14665e1c0 *a1)
{
    struct s_144695be0_33 *v1;

    sub_144695c80(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (a1->f0xd4_f32 > 1.0f) {
        v1 = (struct s_144695be0_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v1->f0x13_8 = v1->f0x13_8 | 0x10;
        }
    }
    return;
}

void sub_144695c30(struct s_144695c30_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144695c30_32 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x75ed01ca);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144695c30_32 *)sub_144eda700(v3);
    if (v4 != NULL) {
        v4->f0x13_8 = v4->f0x13_8 & 0xef;
    }
    return;
}

void sub_144695c80(struct class_14665e1c0 *a1, struct s_144695c80_1 *a2)
{
    struct s_144e2dd40_0 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_59;
    uint8_t local_58[25];

    v1 = (struct s_144e2dd40_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), 1.0f);
        v2 = sub_140440d80(a2);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v2);
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_58)));
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_58)), 1.0f);
        *(uint32_u *)&local_58[4] = 0x3f000000;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_58)));
        v3 = sub_144e6ea40(a2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_59 = 1;
            sub_140264ac0(v4, 0x75ed01ca, &local_59, 1);
        }
    }
    return;
}

struct class_14665e1c0 *class_14665e1c0::ctor_2(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14665e1c0_vtbl *)((void *)&g_14665e1c0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x87;
    if (*(int8_t *)&g_14a955020 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 128);
    }
    if (*(int8_t *)&g_14a9550a0 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 128);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
