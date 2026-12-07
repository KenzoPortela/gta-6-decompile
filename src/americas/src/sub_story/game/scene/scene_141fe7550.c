#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7550.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae6a0 *sub_141fe7550(void)
{
    struct class_1463ae6a0 *v1;

    v1 = (struct class_1463ae6a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae6a0;
        v1->f0x8_64 = 0;
        sub_1407cc710((void *)v1 + 16);
    }
    return v1;
}
