#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f60ce0.h"

void sub_144f60ce0(void *a1, float a2)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(a2 * 255.0f);
    v2 = v1 < 255 ? v1 : 255;
    *(uint8_t *)a1 = ~(v2 >> 31) & v2;
    return;
}
