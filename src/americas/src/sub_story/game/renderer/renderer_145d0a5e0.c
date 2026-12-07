#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a5e0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606a20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145d0a5e0(struct class_14634d550 *a1)
{
    if ((uint8_t)sub_141606a20(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x118_64) == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(a1, 2); return;
    }
    return;
}
