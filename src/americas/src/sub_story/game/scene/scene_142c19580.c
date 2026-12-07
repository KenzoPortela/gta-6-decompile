#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c19580.h"

float sub_142c19580(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return -1.0f;
    }
    return *(float_u *)(g_1463409e0 + ((uint64_t)a1 << 2));
}
