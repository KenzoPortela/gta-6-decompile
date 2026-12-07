#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_141cf3430.h"

void sub_145a55830(struct s_145a55830_0 *a1)
{
    uint64_t rdx;

    sub_145a55840(a1->f0x20_32, rdx); return;
}

void sub_145a55840(uint32_t a1, uint64_t a2)
{
    struct s_145a55840_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    uint32_t local_2c;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_1499a9fe0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v2 * v1->f0x8_32;
            sub_141cf3430(v6, &local_2c);
            VCALL(v6, 18)(v6, a2, 0, local_2c);
        }
    }
    return;
}
