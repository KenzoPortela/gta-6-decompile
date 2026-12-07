#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1422d3d00.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"

int16_t sub_1422d3d00(struct s_1422d3d00_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x30_16;
    v2 = sub_1404e8550(v1);
    if ((uint32_t)v2 <= 31) {
        v3 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v1 + 1;
        *(uint64_u *)(v3 + ((uint64_t)v1 << 3)) = a2;
        v2 = v1;
    }
    return v2;
}
