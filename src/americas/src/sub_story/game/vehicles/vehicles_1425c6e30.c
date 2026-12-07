#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6e30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c6e30_16 *sub_1425c6e30(void)
{
    struct s_1425c6e30_16 *v1;

    v1 = (struct s_1425c6e30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = (uint64_t)&g_146202400;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
