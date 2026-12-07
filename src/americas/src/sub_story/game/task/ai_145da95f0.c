#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da95f0.h"
#include "americas/src/sub_story/game/system/system_1408b9760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145da95f0_16 *sub_145da95f0(void)
{
    struct s_145da95f0_16 *v1;

    v1 = (struct s_145da95f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}
