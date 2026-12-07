#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bfe740.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"

void sub_143bfe740(struct s_143bfe740_0 *a1)
{
    uint8_t v1;

    if (a1->f0x63_8 != 0) {
        v1 = atomic_add8((uint64_t)&a1->f0x63_8, 255);
    }
    return;
}
