#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146372ab0 *sub_142d3aff0(void)
{
    struct class_146372ab0 *v1;

    v1 = (struct class_146372ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146372ab0;
    }
    return v1;
}
