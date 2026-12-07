#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429caab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429caab0_16 *sub_1429caab0(void)
{
    struct s_1429caab0_16 *v1;

    v1 = (struct s_1429caab0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1405d1570(v1);
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
