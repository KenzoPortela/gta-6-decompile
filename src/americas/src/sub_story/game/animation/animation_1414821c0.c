#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414821c0.h"
#include "americas/src/sub_story/game/scene/scene_141482270.h"

void sub_1414821c0(struct s_1414821c0_0 *a1, uint8_t a2)
{
    struct s_1414821c0_32 *v1;

    a1->f0xc4_8 = (a1->f0xc4_8 & 0xfe) | a2;
    v1 = (struct s_1414821c0_32 *)a1->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            sub_1414822d0(v1->f0x188_64, v1->f0x3fe_8); return;
        }
        v1->f0x3fd_8 = v1->f0x3fd_8 & 0xdf;
    }
    return;
}
