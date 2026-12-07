#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bcc0.h"

uint64_t sub_144e4bcc0(uint32_t a1, int32_t a2)
{
    return f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(a1 - a2) + (float)a2));
}
