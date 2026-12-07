#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101e90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"

void sub_142101e90(struct s_142101e90_0 *a1)
{
    struct s_142101e90_32 *v1;
    struct s_142101e90_33 *v2;
    struct s_140dc8130_0 *v3;
    uint64_t v4;

    v1 = (struct s_142101e90_32 *)a1->f0x50_64;
    v2 = *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3));
    v3 = *(ptr_u *)(v2->f0x8_64 + 8);
    if ((uint8_t)sub_140dc8130(v3) == 0) {
        if ((uint8_t)sub_140dc87a0(v3) == 0) {
            return;
        }
    }
    v4 = sub_140d3f0a0(a1, v2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40) + 552), 0);
    *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)) = v4;
    return;
}
