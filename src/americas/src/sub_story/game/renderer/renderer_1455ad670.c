#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad670.h"

void sub_1455ad670(struct s_1455ad670_0 *a1)
{
    float v1;

    if (a1->f0x68_f32 > 0.0f) {
        v1 = a1->f0x60_f32;
        if (__builtin_expect(!!(v1 == 0.0f), 0)) {
            a1->f0x8c_32 = a1->f0x8c_32 + 1;
        }
    }
    return;
}
