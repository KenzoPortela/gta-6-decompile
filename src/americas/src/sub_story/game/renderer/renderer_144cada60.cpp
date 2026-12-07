#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42d00.h"

struct class_146720290 *sub_144cada60(void)
{
    struct class_146720290 *v1;

    v1 = (struct class_146720290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_146720290 *)(v1))->ctor();
    }
    return v1;
}
