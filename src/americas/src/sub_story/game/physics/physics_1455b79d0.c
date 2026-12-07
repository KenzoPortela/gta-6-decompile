#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b79d0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

void sub_1455b79d0(struct s_1455b79d0_0 *a1)
{
    float v1;
    bool v2;

    v1 = a1->f0x8bc_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        if (a1->f0x8c0_8 == 1) {
            sub_142d7b930(a1, 1);
            a1->f0x8c0_8 = 0;
        }
    }
    return;
}
