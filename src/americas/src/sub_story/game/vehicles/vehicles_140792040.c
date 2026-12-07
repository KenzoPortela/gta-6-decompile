#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792040.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

float sub_140792040(float a1, float a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_30;

    sub_144e523e0(&local_30, a3);
    v1 = local_30;
    return f32_fma((float)(int32_t)(((uint32_t)(v1 >> 32) + (uint32_t)v1 * 0x5cfaa7) & 0x7fffff), (a2 - a1) * 1.1920929e-7f, a1);
}
