#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437402a0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465edf40__vf4(uint64_t a1, struct s_1437402a0_1 *a2)
{
    struct s_1437402a0_32 *v1;

    v1 = (struct s_1437402a0_32 *)a2->f0x58_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 114) {
        sub_144e6ea00(a2, 0);
    }
    return 0;
}
