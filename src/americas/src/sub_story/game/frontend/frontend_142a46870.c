#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46870.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a46870_16 *sub_142a46870(void)
{
    struct s_142a46870_16 *v1;

    v1 = (struct s_142a46870_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        sub_142a46830(v1);
    }
    return v1;
}
