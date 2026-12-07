#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b50b0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b50b0_16 *sub_1447b50b0(void)
{
    struct s_1447b50b0_16 *v1;

    v1 = (struct s_1447b50b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_16 = 1;
        v1->f0x4_64 = 0x100000001;
    }
    return v1;
}
