#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4ddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a4ddd0_16 *sub_142a4ddd0(void)
{
    struct s_142a4ddd0_16 *v1;

    v1 = (struct s_142a4ddd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        v1->f0x14_64 = 0xffffffffffffffff;
        v1->f0x2c_64 = 0;
        v1->f0x34_32 = 0;
    }
    return v1;
}
