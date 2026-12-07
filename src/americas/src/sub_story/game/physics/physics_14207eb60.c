#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207eb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141767d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531770 *sub_14207eb60(void)
{
    struct class_146531770 *v1;

    v1 = (struct class_146531770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146531770;
    }
    return v1;
}
