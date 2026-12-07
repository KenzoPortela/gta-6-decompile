#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8140.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_1429e8140(struct s_1429e8140_0 *a1)
{
    uint32_t local_14;

    if (a1->f0x60_64 != 0) {
        sub_1454bfed0(&local_14, *(uint32_u *)(a1->f0x58_64 + 24));
        sub_1413c74d0(a1->f0x60_64, 1, 1, 1, 0, local_14);
    }
    return;
}
