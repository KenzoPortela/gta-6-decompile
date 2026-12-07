#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463cf720 *sub_145d30f00(void)
{
    struct class_1463cf720 *v1;

    v1 = (struct class_1463cf720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463cf720;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
