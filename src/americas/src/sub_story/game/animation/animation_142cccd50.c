#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cccd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362e40 *sub_142cccd50(void)
{
    struct class_146362e40 *v1;

    v1 = (struct class_146362e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362e40;
    }
    return v1;
}
