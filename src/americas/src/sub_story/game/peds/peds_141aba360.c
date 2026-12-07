#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aba360.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"

void sub_141aba360(struct class_146333ee0 *a1)
{
    struct s_141aba360_32 *v1;
    struct s_141aba360_33 *v2;

    sub_1401bd0b0((void *)a1 + 2008);
    v1 = (struct s_141aba360_32 *)a1->f0x310_64;
    if (v1 != NULL) {
        sub_141a2fbc0(v1->f0x28_64);
    }
    v2 = (struct s_141aba360_33 *)a1->f0x318_64;
    if (v2 != NULL) {
        sub_141a2fbc0(v2->f0x28_64); return;
    }
    return;
}
