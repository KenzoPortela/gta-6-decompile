#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9a410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134fb0.h"
#include "americas/src/sub_story/game/peds/peds_143984f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651fcf0 *sub_145d9a410(void)
{
    struct class_14651fcf0 *v1;

    v1 = (struct class_14651fcf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14651fcf0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
