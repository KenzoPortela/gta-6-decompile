#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5fd0_16 *sub_1447b5fd0(void)
{
    struct s_1447b5fd0_16 *v1;

    v1 = (struct s_1447b5fd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(22, 2);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffff0000ffff;
        v1->f0x8_32 = 0x4040000;
        v1->f0x14_16 = 0xffff;
    }
    return v1;
}
