#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ff0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/renderer/renderer_1411810c0.h"

void sub_141180ff0(struct s_141180ff0_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    struct s_141180ff0_32 *v3, *v4;

    v1 = (void *)a1->f0x50_64;
    v2 = v1 + 112;
    v3 = (struct s_141180ff0_32 *)sub_141181050(v1 + 608, a2);
    sub_140f6b790(v2, (void *)v3 + 24);
    v4 = (struct s_141180ff0_32 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_141181050_16 *sub_141181050(struct s_141181050_0 *a1, uint128_t a2)
{
    struct s_141181050_32 *v1;
    struct s_141181050_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_141181050_32 *)a1->f0x8_64;
    v2 = (struct s_141181050_16 *)sub_140aa0b20(v1, 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1411810c0)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}
