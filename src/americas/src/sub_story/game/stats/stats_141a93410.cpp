#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a93410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_141a93410(struct s_141a93410_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_146213390 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v8;
    struct s_141a93410_32 *v7;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = (struct class_146213390 *)sub_140871a00();
    if (v2 == NULL) {
        v3 = a1->f0x9c_32;
        v2 = NULL;
    } else {
        v4 = *(uint32_u *)v1;
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a3;
        v5 = *(uint64_u *)a2;
        if (v5 == 0) {
            v6 = 0x1ffff;
        } else {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        local_5c = v6;
        ((struct class_146213390 *)(v2))->ctor(&local_5c, &local_58, &local_48, v4);
        v3 = a1->f0x9c_32;
    }
    sub_140871790(v3, v2); return;
}

struct class_146213390 *class_146213390::ctor(void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146213390_vtbl *)((void *)&g_146213390));
    this->f0xa0_32 = v1;
    this->f0xa4_32 = *(uint32_u *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    this->f0xd0_8 = 0;
    this->f0x10_32 = 74;
    return this;
}
