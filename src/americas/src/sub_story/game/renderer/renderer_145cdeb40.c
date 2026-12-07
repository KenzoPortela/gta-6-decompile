#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdeb40.h"
#include "americas/src/sub_story/game/animation/animation_142a500a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318110 *sub_145cdeb40(void)
{
    struct class_146318110 *v1;

    v1 = (struct class_146318110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146318110;
    }
    return v1;
}
