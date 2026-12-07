#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da95a0.h"
#include "americas/src/sub_story/game/physics/physics_143b9f7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145da95a0_16 *sub_145da95a0(void)
{
    struct s_145da95a0_16 *v1;

    v1 = (struct s_145da95a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
