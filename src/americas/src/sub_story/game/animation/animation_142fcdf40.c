#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142fcdf40.h"
#include "americas/src/sub_story/game/animation/animation_141db7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efff0.h"

void sub_142fcdf40(uint64_t a1, struct s_142fcdf40_1 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x18_8 = 1;
    a2->f0x38_64 = 0;
    a2->f0x40_32 = 0;
    a2->f0x30_8 = 1;
    v1 = (void *)a2 + 72;
    sub_141db7a70(v1); return;
}
