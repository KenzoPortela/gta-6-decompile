#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ab9d0.h"
#include "americas/src/sub_story/game/physics/physics_1420ab8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab9d0_16 *sub_1420ab9d0(void)
{
    struct s_1420ab9d0_16 *v1;

    v1 = (struct s_1420ab9d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
    }
    return v1;
}
