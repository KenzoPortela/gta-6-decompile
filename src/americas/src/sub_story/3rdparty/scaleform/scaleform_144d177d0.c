#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d177d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/network/network_1445fe330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d177d0(struct s_144d177d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d177d0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint8_t local_61;
    uint64_t local_60;
    uint32_t local_58;

    sub_1445fe330(&local_58, *(uint64_u *)a3);
    sub_140d3f3e0(&local_58, &local_61, &local_60);
    if (local_61 == 1) {
        v1 = (struct s_144d177d0_32 *)a1->f0x8_64;
        v2 = local_60;
        sub_1445f97b0(v1, v1->f0x18_64, v1->f0x8_64 + 1);
        v3 = v1->f0x0_64 + (v1->f0x8_64 << 4);
        *(uint64_u *)(v3 - 16) = v2;
        *(uint32_u *)(v3 - 8) = a2;
    }
    v4 = local_58;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_58,   &v5);
    } else {
        v5 = sub_145282af0(&local_58);
    }
    return v5;
}
