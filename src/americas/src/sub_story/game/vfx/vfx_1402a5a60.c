#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a60.h"

float sub_1402a5a60(float a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2;
    uint128_t v3;

    v2 = a3 - a2;
    v1 = a2 - a3;
    ((void (*)(FD_ANYARGS))sub_1402a5aa0)((uint8_t)(v2 < 0 ? v1 : v2), (uint8_t)v1,   &v3);
    return f32_max_x86(as_f32((uint32_t)v3) * 0.5f, as_f32((uint32_t)v3) * 0.2f * a1);
}

void sub_1402a5aa0(uint64_t a1)
{
    return;
}
