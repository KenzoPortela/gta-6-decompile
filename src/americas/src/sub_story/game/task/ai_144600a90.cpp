#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144600a90.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae430.h"

struct class_146647480 *sub_144600a90(void)
{
    struct class_146647480 *v1;

    v1 = (struct class_146647480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_146647480 *)(v1))->ctor();
    }
    return v1;
}
