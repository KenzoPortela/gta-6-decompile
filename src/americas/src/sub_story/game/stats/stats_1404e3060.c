#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e3060.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_1404e3060(struct s_1404e3060_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_8 = (a1->f0x28_8 & 0xf8) | ((a1->f0x10_64 == 0) << 2);
    return ((uint64_t (*)(FD_ANYARGS))sub_1408490d0)((void *)a1 + 36, __noarg);
}
