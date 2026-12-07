#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e582f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"

void sub_145e582f0(struct s_145e582f0_0 *a1)
{
    struct s_145e582f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145e582f0_32 *)a1->f0x50_64;
    v2 = sub_140d3f0a0(a1, *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)), *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40) + 576), 0);
    *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)) = v2;
    return;
}
