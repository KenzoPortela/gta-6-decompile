#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8440.h"
#include "americas/src/sub_story/game/animation/RpNbW.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2070 *sub_141fe8440(void)
{
    struct class_1463a2070 *v1;

    v1 = (struct class_1463a2070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a2070;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
