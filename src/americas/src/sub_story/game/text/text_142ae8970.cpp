#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae8970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a85380.h"

struct class_146323440 *sub_142ae8970(void)
{
    struct class_146323440 *v1;

    v1 = (struct class_146323440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146323440 *)(v1))->ctor();
    }
    return v1;
}
