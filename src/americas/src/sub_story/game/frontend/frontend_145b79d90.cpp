#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8feb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146666410 *sub_145b79d90(void)
{
    struct class_146666410 *v1;

    v1 = (struct class_146666410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146666410 *)(v1))->ctor();
    }
    return v1;
}
