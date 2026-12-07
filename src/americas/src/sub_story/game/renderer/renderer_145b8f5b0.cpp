#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146342060 *sub_145b8f5b0(void)
{
    struct class_146342060 *v1;

    v1 = (struct class_146342060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146342060 *)(v1))->ctor();
    }
    return v1;
}
