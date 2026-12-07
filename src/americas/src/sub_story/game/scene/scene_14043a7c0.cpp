#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_14043ac70.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t sub_14043a7c0(uint64_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5;

    v1 = VCALL(a2, 1)(a2);
    if (v1 != *(uint64_u *)&g_1468fe3e0) {
        v2 = *(uint32_u *)(VCALL(a2, 1)(a2)   + 104);
        v3 = sub_14043a880(v2);
        v4 = a4 & 0x3fffff;
        v5 = *(ptr_u *)(*(uint64_u *)&g_14999ef40 + ((uint64_t)(uint32_t)v3 << 3));
        v1 = VCALL(v5, 1)(v5, v4 != 0x3fffff ? v4 : 0xffffffff);
        if (__builtin_expect(!!(v1 != 0), 1)) {
            sub_145290d80(sub_144e3bfa0(((void *)(a1))), ((void *)(v1)));
            return VCALL(v1, 3)(v1, a2, a1);
        }
    }
    return v1;
}

struct class_14659e650 *class_14655c3f0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5e8b0));
}

struct class_14659e650 *class_14655c3d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5e460));
}

int32_t sub_14043a880(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = *(uint32_u *)sub_14043a8d0(&local_4);
    return v1;
}

struct class_14659e650 *class_14655c4f0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c61708));
}

uint64_t class_146504b00::vf3(struct s_14003aff0_32 *a2)
{
    this->f0x8_32 = a2->f0x20_32;
    return ((uint64_t)(sub_14043ac70(((struct s_14043ac70_0 *)(((char *)((void *)this)) + 16)), ((struct s_14043ac70_1 *)(((char *)((void *)a2)) + 40)))));
}

void *sub_14043a8d0(void *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_14043a8d0_32 *v6, *v7;
    struct s_14043a8d0_33 *v10;

    v1 = *(uint32_u *)&g_1475286e0;
    if (v1 == 0) {
        sub_141922710(((struct s_1400f1680_0 *)(&g_1475286d8)));
        v2 = *(uint32_u *)&g_1475286e0;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_1475286d8;
    v6 = ((struct s_14043a8d0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_14043a8d0_32 *)v7->f0x8_64;
    }
    v8 = *(uint32_u *)&g_1475286e8 + 1;
    *(uint32_u *)&g_1475286e8 = v8;
    if (__builtin_expect(!!(v8 == (uint32_t)v2), 0)) {
        if (*(uint8_t *)&g_1475286ef != 0) {
            v9 = sub_1400f6200(v2);
            sub_14043b290(((struct s_1400f1680_0 *)(&g_1475286d8)), (uint32_t)v9);
            v2 = *(uint32_u *)&g_1475286e0;
            v5 = *(ptr_u *)&g_1475286d8;
        }
        v4 = *(uint32_u *)a1 % (uint32_t)v2;
        v6 = ((struct s_14043a8d0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v10 = (struct s_14043a8d0_33 *)sub_144f97130(16);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a1;
        v10->f0x4_32 = 0;
        v10->f0x8_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v11) = v10;
    return (void *)(*(uint64_u *)(*(uint64_u *)&g_1475286d8 + v11) + 4);
}
