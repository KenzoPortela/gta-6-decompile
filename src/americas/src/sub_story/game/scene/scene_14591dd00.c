#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591dd00.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14591dd00(struct class_1466dac00 *a1, void *a2)
{
    if (a2 != NULL) {
        sub_14591dd10(a1); return;
    }
    return;
}

void sub_14591dd10(struct class_1466dac00 *a1)
{
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x40000), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_14546c910(a1, 1); return;
}
