#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ceca0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1438ceca0(struct s_1438ceca0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    struct s_1438ceca0_33 *v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 18) {
        v2 = sub_1438ced20(*(uint32_u *)(a1->f0x10_64 + 156));
        v3 = (a1->f0x5fa_8 ^ 1) & (v2 != 0);
    } else if (v1 != 24) {
        v3 = 1;
    } else {
        v4 = (struct s_1438ceca0_33 *)sub_1438ced20(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 == NULL || a1->f0x5fa_8 != 0) {
            v3 = 0;
        } else {
            v5 = v4->f0xd0_32 & 0x1f80000;
            v3 = v5 == 0x180000;
        }
    }
    return v3;
}

uint64_t sub_1438ced20(uint32_t a1)
{
    return sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1616), 114);
}
