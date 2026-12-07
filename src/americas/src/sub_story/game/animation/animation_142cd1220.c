#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd1220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360d10 *sub_142cd1220(void)
{
    struct class_146360d10 *v1;

    v1 = (struct class_146360d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360d10;
    }
    return v1;
}
