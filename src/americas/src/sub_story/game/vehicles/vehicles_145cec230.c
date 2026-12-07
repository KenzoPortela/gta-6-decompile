#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cec230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"

struct class_14632c870 *sub_145cec230(void)
{
    struct class_14632c870 *v1;

    v1 = (struct class_14632c870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c870;
        *(uint128_u *)((void *)v1 + 8) = 0;
        sub_145814240((void *)v1 + 24);
    }
    return v1;
}
