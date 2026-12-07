#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144782570.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_145220050.h"

void sub_144782570(struct s_144782570_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x1700000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144f9ec60(*(uint64_u *)sub_1450286b0(), a3); return;
}
