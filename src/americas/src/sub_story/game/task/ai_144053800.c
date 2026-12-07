#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053800.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144053800_16 *sub_144053800(void)
{
    struct s_144053800_16 *v1;

    v1 = (struct s_144053800_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
