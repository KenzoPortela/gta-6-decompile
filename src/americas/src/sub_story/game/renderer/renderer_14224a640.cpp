#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14224a640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"

int8_t class_146196f30__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a710)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146196f30__vf2(uint64_t a1, void *a2)
{
    sub_14224a710(a2);
    return a2;
}

int8_t class_146196f30__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_14224a6a0_34 *v4;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_14))) + 8) + 176);
    v2 = VCALL(v1, 23)(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_144fe8850(v4->f0x9c_32);
        }
        v3 = v2 == v5;
    }
    return v3;
}

void sub_14224a710(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ca58;
    return;
}

struct class_14659e650 *sub_14224a720(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684ca28));
}

void sub_14224a730(uint64_t a1, struct class_14619b080 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14619b080_vtbl *)((void *)&g_14619b080));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

int8_t class_14619b080__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a7c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b080__vf2(uint64_t a1, void *a2)
{
    sub_14224a7c0(a2);
    return a2;
}

uint64_t class_14619b080::vf7()
{
    return sub_144dda200(((struct s_1400535c0_34 *)(*(uint64_u *)(this->f0x8_64 + 8))));
}

void sub_14224a7c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ca38;
    return;
}
