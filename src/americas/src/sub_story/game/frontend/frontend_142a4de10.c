#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4de10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a4de10_16 *sub_142a4de10(void)
{
    struct s_142a4de10_16 *v1;

    v1 = (struct s_142a4de10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
