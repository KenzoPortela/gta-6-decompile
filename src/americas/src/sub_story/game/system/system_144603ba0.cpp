#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458792d0.h"

struct class_146645ea0 *sub_144603ba0(void)
{
    struct class_146645ea0 *v1;

    v1 = (struct class_146645ea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146645ea0 *)(v1))->ctor();
    }
    return v1;
}
