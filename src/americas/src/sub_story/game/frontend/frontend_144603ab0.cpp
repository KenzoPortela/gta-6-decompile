#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144603ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458791c0.h"

struct class_146645ee0 *sub_144603ab0(void)
{
    struct class_146645ee0 *v1;

    v1 = (struct class_146645ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(752, 8);
    if (v1 != NULL) {
        ((struct class_146645ee0 *)(v1))->ctor();
    }
    return v1;
}
