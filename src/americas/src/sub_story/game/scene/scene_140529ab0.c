#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529ab0.h"

float sub_140529ab0(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    *(uint128_t *)a2 = v1;
    return as_f32(v1);
}
