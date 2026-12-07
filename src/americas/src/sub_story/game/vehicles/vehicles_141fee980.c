#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee980.h"
#include "americas/src/sub_story/game/renderer/renderer_1411225b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b7110 *sub_141fee980(void)
{
    struct class_1463b7110 *v1;

    v1 = (struct class_1463b7110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463b7110;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
