#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d8f0.h"

void sub_14476d8f0(struct s_14476d8f0_0 *a1, float a2, float a3)
{
    float v1, v2;

    if (a1->f0x4_16 == 0) {
        v1 = a2;
    } else {
        v1 = a3 - a2;
    }
    v2 = a1->f0x0_f32;
    if (__builtin_expect(!!(v2 >= v1), 0)) {
        a1->f0x0_f32 = v2 - v1;
        a1->f0x6_16 = 2;
    }
    return;
}
