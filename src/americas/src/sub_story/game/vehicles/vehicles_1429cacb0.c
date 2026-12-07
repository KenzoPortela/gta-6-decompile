#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429cacb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429cacb0_16 *sub_1429cacb0(void)
{
    struct s_1429cacb0_16 *v1;

    v1 = (struct s_1429cacb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_1405d1570((void *)v1 + 16);
    }
    return v1;
}
