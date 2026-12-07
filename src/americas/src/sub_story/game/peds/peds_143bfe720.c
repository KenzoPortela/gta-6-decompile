#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bfe720.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"

int8_t sub_143bfe720(struct s_143bfe720_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x63_8;
    if (v1 != 255) {
        v2 = atomic_add8((uint64_t)&a1->f0x63_8, 1);
    }
    return v1 != 255;
}
