#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143298360.h"

float sub_143298360(float a1)
{
    float v1;

    v1 = f32_max_x86(0.41421357f / as_f32((uint32_t)as_u128(tanf(a1 * 0.008726646f))), 1.0f);
    return v1;
}
