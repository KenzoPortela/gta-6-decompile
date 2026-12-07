#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"

float sub_1453e5f00(struct s_1453e5f00_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(a2, 256.0f);
    a1->f0xd4_f32 = v1;
    return v1;
}
