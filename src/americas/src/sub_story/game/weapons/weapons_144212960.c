#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144212960.h"

void sub_144212960(uint128_t a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2;

    v1 = as_f32(a5);
    if ((a2 & 1) != 0) {
        v2 = as_f32((uint32_t)a1) * v1;
    } else {
        v2 = 1.0f;
    }
    *(float_u *)a3 = v2;
    *(float_u *)a4 = v2;
    return;
}
