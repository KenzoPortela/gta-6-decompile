#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b4f80_16 *sub_1447b4f80(void)
{
    struct s_1447b4f80_16 *v1;

    v1 = (struct s_1447b4f80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x40c000003e800000;
        *(uint64_u *)((void *)v1 + 8) = 0x3d4ccccd00000000;
        v1->f0x10_64 = 0x3f800000;
    }
    return v1;
}
