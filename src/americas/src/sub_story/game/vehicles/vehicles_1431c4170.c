#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c4170_16 *sub_1431c4170(void)
{
    struct s_1431c4170_16 *v1;

    v1 = (struct s_1431c4170_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return v1;
}
