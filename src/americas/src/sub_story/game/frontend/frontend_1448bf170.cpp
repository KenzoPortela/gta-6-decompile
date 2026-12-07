#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a85dd0.h"

struct class_146692360 *sub_1448bf170(void)
{
    struct class_146692360 *v1;

    v1 = (struct class_146692360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146692360 *)(v1))->ctor();
    }
    return v1;
}
