#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd20d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360790 *sub_142cd20d0(void)
{
    struct class_146360790 *v1;

    v1 = (struct class_146360790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360790;
    }
    return v1;
}
