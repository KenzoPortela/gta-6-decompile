#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8770.h"
#include "americas/src/sub_story/game/network/network_1406d7240.h"
#include "americas/src/sub_story/game/animation/animation_143b9c0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534620 *sub_145da8770(void)
{
    struct class_146534620 *v1;

    v1 = (struct class_146534620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534620;
    }
    return v1;
}
