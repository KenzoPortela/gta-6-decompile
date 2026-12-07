#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0af0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1457e0b20_0 *sub_1457e0af0(void)
{
    struct s_1457e0b20_0 *v1;

    v1 = (struct s_1457e0b20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1457e0b20(v1);
    }
    return v1;
}

struct s_1457e0b20_0 *sub_1457e0b20(struct s_1457e0b20_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    return a1;
}
