#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecbb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/system/system_144ecbc10.h"
#include "americas/src/sub_story/game/vfx/vfx_14516d8b0.h"

struct s_144ecbb70_0 *sub_144ecbb70(struct s_144ecbb70_0 *a1, struct s_144ecbba0_1 *a2, uint64_t a3, void *a4)
{
    a1->f0x908_32 = 0;
    a1->f0x4150_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_144ecbba0(a1, a2, a3, a4);
    return a1;
}

void sub_144ecbba0(struct s_144ecbba0_0 *a1, struct s_144ecbba0_1 *a2, uint64_t a3, void *a4)
{
    struct s_144ecbba0_32 *v1;
    uint32_t v2;

    sub_144ea3f00((void *)a1 + 8, a2);
    sub_144e2aaa0(a1, *(uint64_u *)a4, 1);
    a1->f0x18_64 = a3;
    v1 = (struct s_144ecbba0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 / 12;
    }
    a1->f0x908_32 = v2;
    sub_14516d8b0(a1, a2->f0x8_64);
    sub_144ecbc10(a1); return;
}
