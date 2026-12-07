#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c6ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146202400 *sub_1425c6ea0(void)
{
    struct class_146202400 *v1;

    v1 = (struct class_146202400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146202400;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
