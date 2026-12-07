#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5c90_16 *sub_1447b5c90(void)
{
    struct s_1447b5c90_16 *v1;

    v1 = (struct s_1447b5c90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x2_32 = 0xffffffff;
        v1->f0x8_64 = 0;
    }
    return v1;
}
