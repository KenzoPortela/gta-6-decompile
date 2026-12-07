#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142249df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fb0.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146197020__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249eb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146197020__vf2(uint64_t a1, void *a2)
{
    sub_142249eb0(a2);
    return a2;
}

int8_t class_146197020__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    void *v1;
    bool v2;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_14))) + 8) + 176);
    v2 = VCALL(v1, 23)(v1)   != 0;
    return v2;
}

struct class_14659e650 *class_146197020__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684ce58));
}

void sub_142249eb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ce68;
    return;
}

struct class_146196fd0 *sub_142249ec0(void)
{
    struct class_146196fd0 *v1;

    v1 = (struct class_146196fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_146196fd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142249ef0(uint64_t a1, struct class_146196fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196fd0 *)(a2))->ctor(); return;
}

struct class_146196fd0 *class_146196fd0::ctor()
{
    this->vt = ((struct class_146196fd0_vtbl *)((void *)&g_146196fd0));
    return this;
}

int8_t class_146196fd0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a010)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146196fd0__vf2(uint64_t a1, void *a2)
{
    sub_14224a010(a2);
    return a2;
}

uint64_t class_146196fd0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    uint64_t v1;
    struct s_142249f70_33 *v2;
    void *v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    sub_140016fb0(local_48);
    v1 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(((char *)(sub_140016fc0(a2, *(uint32_u *)local_48))) + 8)), 1)));
    sub_141aa7850(local_48);
    v2 = ((struct s_140096f50_49 *)(*(ptr_u *)(((char *)(sub_140016fc0(a2, *(uint32_u *)local_48))) + 8)));
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, local_48);
    v3 = (void *)v2->f0xb0_64;
    local_28 = *(uint128_t *)local_48;
    return VCALL(v3, 20)(v3, &local_28);
}

struct class_14659e650 *class_146196fd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684ce38));
}

void sub_14224a010(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ce48;
    return;
}
