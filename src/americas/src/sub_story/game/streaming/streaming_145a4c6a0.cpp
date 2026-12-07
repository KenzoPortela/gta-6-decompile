#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146522a00 *sub_145a4c6a0(void)
{
    struct class_146522a00 *v1;

    v1 = (struct class_146522a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146522a00 *)(v1))->ctor();
    }
    return v1;
}
