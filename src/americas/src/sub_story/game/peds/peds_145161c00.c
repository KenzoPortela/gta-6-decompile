#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145161c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

uint64_t sub_145161c00(struct s_145161c00_0 *a1)
{
    uint64_t v1;
    struct s_145161c00_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_145161c00_32 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_145161c00_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 != NULL) {
        return sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
    }
    return 0;
}
