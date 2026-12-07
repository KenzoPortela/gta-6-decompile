#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145799ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146323a70 *sub_145cec3f0(void)
{
    struct class_146323a70 *v1;

    v1 = (struct class_146323a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146323a70;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
