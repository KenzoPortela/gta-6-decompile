#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a509a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146317f30 *sub_142a509a0(void)
{
    struct class_146317f30 *v1;

    v1 = (struct class_146317f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146317f30;
    }
    return v1;
}
