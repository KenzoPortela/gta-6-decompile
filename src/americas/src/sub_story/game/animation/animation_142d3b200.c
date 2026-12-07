#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146372970 *sub_142d3b200(void)
{
    struct class_146372970 *v1;

    v1 = (struct class_146372970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146372970;
    }
    return v1;
}
