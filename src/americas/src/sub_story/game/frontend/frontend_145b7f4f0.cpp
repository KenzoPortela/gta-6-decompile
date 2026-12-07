#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f4f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146663510 *sub_145b7f4f0(void)
{
    struct class_146663510 *v1;

    v1 = (struct class_146663510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_146663510 *)(v1))->ctor();
    }
    return v1;
}
