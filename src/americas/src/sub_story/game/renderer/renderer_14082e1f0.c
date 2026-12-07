#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"

void sub_14082e1f0(struct s_14082e1f0_0 *a1, float a2)
{
    float v1;

    if (!(0.0f > a2)) {
        v1 = a2;
    } else {
        v1 = *(float_u *)(VCALL(a1, 147)(a1)   + 16);
    }
    a1->f0xfc_f32 = v1;
    return;
}
