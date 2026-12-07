#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a840.h"

int32_t sub_14354a840(uint64_t a1, float a2)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(a2);
    v2 = a1 - 1;
    return v1 < v2 ? v1 : v2;
}
