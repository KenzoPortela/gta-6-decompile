#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c9300.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b5a0 *sub_1429c9300(void)
{
    struct class_14630b5a0 *v1;

    v1 = (struct class_14630b5a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b5a0;
        sub_1406fdb00((void *)v1 + 8);
    }
    return v1;
}
