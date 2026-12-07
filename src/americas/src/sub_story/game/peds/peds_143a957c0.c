#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a957c0.h"

int32_t sub_143a957c0(void *a1, void *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = *(float_u *)a2;
    v2 = *(float_u *)a1;
    v3 = ((uint64_t)!(v1 > v2) << 1) - 1;
    return f32_unordered(v1, v2) ? v3 : (f32_lessgreater(v1, v2) ? v3 : 0);
}
