#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f4c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146385360 *sub_145b7f4c0(void)
{
    struct class_146385360 *v1;

    v1 = (struct class_146385360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146385360 *)(v1))->ctor();
    }
    return v1;
}
