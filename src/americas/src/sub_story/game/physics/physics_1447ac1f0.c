#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ac1f0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447ac1f0_16 *sub_1447ac1f0(void)
{
    struct s_1447ac1f0_16 *v1;

    v1 = (struct s_1447ac1f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_16 = 7936;
    }
    return v1;
}
