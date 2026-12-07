#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f4ee0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"

float sub_1407f4ee0(struct s_1407f4ee0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1;

    sub_1407f4f00(a1, __noarg, a3);
    v1 = sub_1407f4f10(a1);
    a1->f0x30_32 = v1;
    return as_f32((uint32_t)v1);
}

float sub_1407f4f00(struct s_1407f4f00_0 *a1, uint64_t a2, float a3)
{
    float v1;

    v1 = a3 + a1->f0x20_f32;
    a1->f0x20_f32 = v1;
    return v1;
}
