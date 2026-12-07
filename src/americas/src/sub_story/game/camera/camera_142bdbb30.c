#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdbb30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/audio/audio_144a7c410.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void sub_142bdbb30(struct s_142bdbb30_0 *a1, struct s_144a7c410_1 *a2)
{
    struct s_142bdbb30_32 *v1;
    struct s_142bdbb30_33 *v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_142bdbb30_32 *)sub_144db7870(a1->f0x8_64);
    v2 = (struct s_142bdbb30_33 *)v1->f0x80_64;
    v3 = v1->f0xa8_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x40_64;
    }
    local_28 = v4;
    local_20 = v3;
    sub_144a7c410(a1->f0x80_64, a2, 0);
    sub_144a7c410(a1->f0x88_64, a2, 0);
    return;
}
