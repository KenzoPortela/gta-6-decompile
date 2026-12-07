#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf780.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720d50 *sub_145abf780(void)
{
    struct class_146720d50 *v1;

    v1 = (struct class_146720d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146720d50 *)(v1))->ctor();
    }
    return v1;
}
