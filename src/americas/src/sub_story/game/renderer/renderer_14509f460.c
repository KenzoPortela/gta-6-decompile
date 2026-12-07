#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"

int8_t sub_14509f460(float a1)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}
