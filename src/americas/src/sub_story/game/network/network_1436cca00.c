#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cca00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457f5ae0.h"

struct s_1457f5c10_0 *sub_1436cca00(void)
{
    struct s_1457f5c10_0 *v1;

    v1 = (struct s_1457f5c10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457f5c10(v1);
    }
    return v1;
}
