#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ceeb60.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463358b8 *sub_145ceeb60(void)
{
    struct class_1463358b8 *v1;

    v1 = (struct class_1463358b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463358b8;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
