#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1425ca3e0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"

struct s_1425ca3e0_16 *sub_1425ca3e0(void)
{
    struct s_1425ca3e0_16 *v1;

    v1 = (struct s_1425ca3e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        sub_1450df5f0((void *)v1 + 48);
        sub_1416bd090(v1);
    }
    return v1;
}
