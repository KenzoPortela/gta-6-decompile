#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"

void sub_1401d7270(struct class_14668b7a0 *a1, uint64_t a2, void *a3)
{
    struct s_1401d72c0_1 *v1;

    v1 = (struct s_1401d72c0_1 *)a1->vt->vf10(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(a3, 0)(a3, a1, v1);
    sub_1401d72c0(a1, v1); return;
}

void sub_1401d72c0(struct class_14668b7a0 *a1, struct s_1401d72c0_1 *a2)
{
    a2->f0xa_16 = a2->f0xa_16 + 1;
    sub_145177280(a1, a2, 0);
    sub_140063110(a1, a2, 1); return;
}
