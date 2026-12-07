#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360c60 *sub_142cd13e0(void)
{
    struct class_146360c60 *v1;

    v1 = (struct class_146360c60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360c60;
    }
    return v1;
}
