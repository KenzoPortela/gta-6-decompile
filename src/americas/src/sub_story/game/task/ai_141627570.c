#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141627570.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"

int8_t sub_141627570(uint64_t a1, struct s_1416275c0_0 *a2, struct s_141627570_2 *a3)
{
    if (a2 != NULL) {
        sub_1416275a0(a2, sub_144e699b0(a3->f0x8_64));
    }
    return 1;
}

void sub_1416275a0(struct s_1416275c0_0 *a1, struct s_1416275a0_1 *a2)
{
    struct s_1416275a0_1 *v1;

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_1416275a0_1 *)a2->f0x8_64;
            if (v1 != NULL) {
                a2 = v1;
            } else {
                break;
            }
        }
        if ((uint64_t)a2 == *(uint64_u *)&g_146c35ff0) {
            sub_1416275c0(a1); return;
        }
    }
    return;
}

void sub_1416275c0(struct s_1416275c0_0 *a1)
{
    uint32_t local_14;

    sub_1416275f0(a1, &local_14);
    a1->f0x8_32 = local_14;
    return;
}

void sub_1416275f0(void *a1, struct s_1416275f0_1 *a2)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)(*(uint64_u *)&g_146c35ff0 + 116);
    v2 = *(uint16_u *)(VCALL(a1, 1)(a1)   + 116);
    a2->f0x0_16 = v1;
    a2->f0x2_16 = v2;
    return;
}
