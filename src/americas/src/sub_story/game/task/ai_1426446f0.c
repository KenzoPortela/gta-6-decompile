#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426446f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1426446f0_16 *sub_1426446f0(void)
{
    struct s_1426446f0_16 *v1;

    v1 = (struct s_1426446f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
