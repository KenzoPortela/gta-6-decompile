#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141190350.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/animation/animation_145220050.h"

void sub_141190350(struct s_141190350_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_144e4a420_0 *v4;

    v1 = sub_145220050(a1, (uint64_t)a2 | 0xb00000000);
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v2 = a1->f0x14_32;
    if (v2 >= 0x40000000) {
        if ((v2 & 0x7ffe) == 0) {
            v3 = v2;
        } else {
            v4 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v5 = v2 & 0x7fff;
            sub_144e4a420(v4, (void *)v4 + (v5 << 5), v5);
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 & 0x3fffffff;
    }
    return;
}
