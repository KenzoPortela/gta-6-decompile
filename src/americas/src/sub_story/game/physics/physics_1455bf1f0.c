#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_1455bf1f0(struct s_1455bf1f0_0 *a1, float a2)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(a2 * 255.0f);
    v2 = v1 < 255 ? v1 : 255;
    a1->f0x1_8 = ~(v2 >> 31) & v2;
    return;
}
