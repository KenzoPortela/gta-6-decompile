#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b55e0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cf4f0 *sub_1442b55e0(void)
{
    struct class_1465cf4f0 *v1;

    v1 = (struct class_1465cf4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cf4f0 *)(v1))->ctor();
    }
    return v1;
}
