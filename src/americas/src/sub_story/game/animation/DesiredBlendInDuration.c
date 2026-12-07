#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/DesiredBlendInDuration.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/physics/physics_144077970.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_1457558f0(struct class_14669bcd0 *a1)
{
    struct s_144e4df70_0 *v1;
    void *v2;
    struct s_1457558f0_32 *v3;
    uint64_t v4;
    double v5;
    uint128_t v6;

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(a1->f0x10_64);
    sub_144ff7ca0(v1, 0xe7a8cdf1);
    sub_144ff7ca0(v1, 0x78525911);
    v2 = (void *)a1->f0x200_64;
    if (v2 == NULL) {
        v3 = (struct s_1457558f0_32 *)sub_1440786b0(*(uint64_u *)&g_146da6810, "DesiredBlendInDuration", 0);
        v4 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v3->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v3) + 8) + 36;
        v5 = *(double_u *)v4;
        v6 = insert128((uint128_t)as_u64(v5), as_u32((float)v5), 0, 32);
    } else {
        ((void (*)(FD_ANYARGS))sub_14036eed0)(v2,   &v6);
    }
    sub_144e4df00(v1, 0x9c979992, v6); return;
}
