#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_145742c30(uint32_t a1, struct s_145742cb0_0 *a2, struct s_145742cb0_1 *a3)
{
    struct s_145742c70_0 *v1;

    v1 = (struct s_145742c70_0 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        *(uint128_t *)a3 = 0;
        return;
    }
    sub_145742c70(v1, a2, a3); return;
}

void sub_145742c70(struct s_145742c70_0 *a1, struct s_145742cb0_0 *a2, struct s_145742cb0_1 *a3)
{
    uint128_t v1;

    sub_140c795b0(a1, a2, a3);
    ((void (*)(FD_ANYARGS))sub_140bb8040)(a1->f0x9c_32,   &v1);
    sub_145742cb0(a2, a3, v1); return;
}

void sub_145742cb0(struct s_145742cb0_0 *a1, struct s_145742cb0_1 *a2, float a3)
{
    float v1, v2;

    v1 = a2->f0x8_f32;
    v2 = f32_fma(a3, 0.5f, -0.5f) * (a1->f0x8_f32 - v1);
    a2->f0x8_f32 = v1 - v2;
    a1->f0x8_f32 = v2 + a1->f0x8_f32;
    return;
}
