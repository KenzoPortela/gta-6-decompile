#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_1455b8140(float a1, uint32_t a2)
{
    return f32_min_x86(a1, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a2) * 0.001f);
}
