#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c1ef40.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142c1ef80_0 *sub_142c1ef40(void)
{
    struct s_142c1ef80_0 *v1;

    v1 = (struct s_142c1ef80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142c1ef80(v1);
    }
    return v1;
}

void sub_142c1ef70(uint64_t a1, struct s_142c1ef80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1ef80(a2); return;
}

struct s_142c1ef80_0 *sub_142c1ef80(struct s_142c1ef80_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}
