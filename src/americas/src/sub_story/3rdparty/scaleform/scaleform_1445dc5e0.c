#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc5e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"

void sub_1445dc5e0(struct s_1445dc5e0_0 *a1, struct s_1445dc5e0_1 *a2)
{
    struct s_1445dc5e0_32 *v1;

    sub_1412c7770((void *)a1 + 16, (void *)a2 + 64);
    sub_140a86bb0(a1, 1);
    v1 = (struct s_1445dc5e0_32 *)a2->f0x48_64;
    if (a1->f0x8_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140a86af0((void *)a1 + 8);
        a1->f0x8_64 = (uint64_t)v1;
    }
    a1->f0x0_8 = a1->f0x0_8 & 0xf9;
    return;
}
