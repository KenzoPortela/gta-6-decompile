#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5cb10.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638b0b0 *sub_142e5cb10(void)
{
    struct class_14638b0b0 *v1;

    v1 = (struct class_14638b0b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14638b0b0 *)(v1))->ctor();
    }
    return v1;
}
