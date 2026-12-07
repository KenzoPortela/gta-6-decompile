#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7d90.h"

void class_1463fc300::vf41()
{
    if ((this->f0x598_8 & 2) == 0) {
        sub_140500d10(this);
    }
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf41(); return;
}

void class_1463fbe50::vf41()
{
    uint32_t v1, v3, v4, v5;
    struct s_140500c50_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_20[16];

    v1 = this->f0x190_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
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
    if ((this->f0x19c_8 & 0x10) == 0) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    v8 = ((char *)(v6)) + v7;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_20)));
    if ((uint8_t)sub_1453b7d90(((struct s_140090fb0_0 *)(v8)), 1024) != 0) {
        sub_1453b78a0(((struct s_140090fb0_0 *)(v8)), ((struct s_1400016d0_33 *)(this->f0x10_64)), 1024);
    }
    while (*(uint32_u *)local_20 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_20)));
    }
    return;
}

void sub_140500d10(struct class_1463fc300 *a1)
{
    uint64_t v1, v7, v10;
    struct s_140500d10_32 *v2;
    struct s_140500d10_33 *v3;
    struct s_140500d10_34 *v4;
    uint8_t v5;
    struct s_140500d10_35 *v6;
    struct s_140500d10_36 *v8;
    struct s_140500d10_37 *v9;

    v1 = a1->f0x598_64;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    if ((int8_t)v1 > -1) {
        a1->f0x598_64 = v1 | 2;
        return;
    }
    if (a1->f0x4e0_32 != 3) {
        a1->f0x598_64 = v1 | 2;
        return;
    }
    v2 = (struct s_140500d10_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140500d10_33 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 == NULL || (v3->f0xb79_8 & 8) == 0) {
        a1->f0x598_64 = v1 | 2;
        return;
    }
    v4 = (struct s_140500d10_34 *)sub_1450021b0(v3->f0x688_64);
    if (v4 == NULL) {
        a1->f0x598_64 = v1 | 2;
        return;
    }
    v5 = v4->f0x30_8;
    if (v5 == 2) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
        v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0x2c0_32 = v7 + ((*(uint32_u *)(v6->f0x28_64 + (v7 << 2)) << 5) & 0xffc00000) + 0x40000;
        a1->f0x4e0_32 = 2;
    }
    v8 = (struct s_140500d10_36 *)sub_144f515e0(v4);
    if (v8->f0x30_8 == 2) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
        v10 = (uint32_t)(((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a1->f0x2c0_32 = v10 + ((*(uint32_u *)(v9->f0x28_64 + (v10 << 2)) << 5) & 0xffc00000) + 0x40000;
        if (v5 != 2) {
            a1->f0x4e0_32 = 2;
        }
    }
    a1->f0x598_64 = v1 | 2;
    return;
}
