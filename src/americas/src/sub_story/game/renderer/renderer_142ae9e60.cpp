#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae9e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d440.h"

struct class_14632bb10 *sub_142ae9e60(void)
{
    struct class_14632bb10 *v1;

    v1 = (struct class_14632bb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14632bb10 *)(v1))->ctor();
    }
    return v1;
}
