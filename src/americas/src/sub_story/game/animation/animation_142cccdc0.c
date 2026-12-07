#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cccdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362d90 *sub_142cccdc0(void)
{
    struct class_146362d90 *v1;

    v1 = (struct class_146362d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362d90;
    }
    return v1;
}
