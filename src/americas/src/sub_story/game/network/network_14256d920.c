#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d920.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_14256d920(struct s_14256d920_0 *a1)
{
    uint64_t v1;

    sub_144fb0750(a1->f0x88_64);
    sub_144fb0750(a1->f0x80_64);
    sub_14256d970((void *)a1 + 32);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fb0750(a1->f0x0_64); return;
}

void sub_14256d970(struct s_14256d970_0 *a1)
{
    sub_144fb0750(a1->f0x38_64);
    sub_144fb0750(a1->f0x30_64);
    sub_144fb0750(a1->f0x28_64);
    sub_144fb0750(a1->f0x20_64);
    sub_144fb0750(a1->f0x18_64);
    sub_144fb0750(a1->f0x10_64);
    sub_144fb0750(a1->f0x8_64);
    sub_144fb0750(a1->f0x0_64); return;
}

struct class_14659e650 *sub_14256d9d0(void)
{
    return *(ptr_u *)&g_1468b1a80;
}

struct s_14256d9e0_16 *sub_14256d9e0(void)
{
    struct s_14256d9e0_16 *v1;

    v1 = (struct s_14256d9e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        v1->f0x10_16 = 255;
    }
    return v1;
}

uint128_t sub_14256da10(uint128_t a1, struct s_14256da10_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_t *)a2 = 0;
        a2->f0x10_16 = 255;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_14256da30(void)
{
    return *(ptr_u *)&g_1468b19a8;
}

void *sub_14256da40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_14002fc20(v1);
    }
    return v1;
}

void sub_14256da70(uint64_t a1, struct s_14256d970_0 *a2)
{
    sub_14256d970(a2); return;
}
