#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c15bc0.h"

int8_t sub_142c15bc0(struct s_142c15bc0_0 *a1, float a2, void *a3)
{
    uint8_t v1;
    float v2;

    v1 = a1->f0x8c_8;
    if (v1 == 2) {
        v2 = a1->f0x80_f32;
        *(float_u *)a3 = f32_fma(a1->f0x84_f32 - v2, a2, v2);
    }
    return v1 == 2;
}
