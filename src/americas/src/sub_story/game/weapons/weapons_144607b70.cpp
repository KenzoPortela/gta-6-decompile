#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ebd0.h"

struct class_146644ba0 *sub_144607b70(void)
{
    struct class_146644ba0 *v1;

    v1 = (struct class_146644ba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146644ba0 *)(v1))->ctor();
    }
    return v1;
}
