#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144aa3760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_144aa3760(struct s_144aa3760_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3760_32 *v3;
    struct s_144aa3760_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3760_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa3760_33 *)sub_144f80af0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x630_32;
    if (a2 == 0) {
        if (v5 != 1) {
            v4->f0x630_32 = 1;
        }
    } else if (v5 != 2) {
        v4->f0x630_32 = 2;
    }
    sub_1416bfac0(v4); return;
}
