#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422837f0.h"

void *sub_1422837f0(void *a1, uint32_t a2)
{
    if (a2 == 3) {
        a1 = a1 + 64;
    } else {
        if (a2 == 2) {
            return a1 + 32;
        }
        if (a2 == 0) {
            return a1 + 96;
        }
    }
    return a1;
}
