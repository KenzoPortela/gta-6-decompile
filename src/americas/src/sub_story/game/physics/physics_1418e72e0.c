#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418e72e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t sub_1418e72e0(void *a1, uint32_t a2)
{
    return sub_1418e72f0(a1 + 8, a2);
}

uint64_t sub_1418e72f0(struct s_1418e72f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 0) {
        return 0;
    }
    if (a1->f0x8_16 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a1->f0x0_64 + v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, v3 == 0 ? (uint64_t)"value" : v3,   &v4);
        if ((uint32_t)v4 == a2) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) {
            return 0;
        }
        v1 = v1 + 24;
    }
    return v2 * 24 + a1->f0x0_64;
}
