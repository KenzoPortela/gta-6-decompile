#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_145f1a240.h"

void sub_145f1a6e0(struct s_145f1a6e0_0 *a1)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        a1->f0x8_64 = 0;
        return;
    }
    if (a1->f0x10_64 >= 2) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14abcc310;
            v2->vt->vf12__purecall(v2, v1);
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
