#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdeba0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146317e90 *sub_145cdeba0(void)
{
    struct class_146317e90 *v1;

    v1 = (struct class_146317e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146317e90;
    }
    return v1;
}
