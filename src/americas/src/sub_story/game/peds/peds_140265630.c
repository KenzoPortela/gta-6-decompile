#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140265630.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140265630(uint32_t a1)
{
    struct s_140265630_33 *v1;
    struct s_140265630_34 *v2;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    uint32_t local_c;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 5696);
    if (v1 == NULL) {
        v2 = (struct s_140265630_34 *)sub_144e63d10(a1);
        if (v2 == NULL) {
            return;
        }
        if ((v2->f0x236_8 & 2) != 0) {
            v3 = sub_144e6ea40(a1);
            if (v3 != 0) {
                v4 = (struct s_14027f120_0 *)sub_144e6e9f0(v3);
                local_c = 0;
                if ((uint8_t)sub_14027f120(v4, 0x93822282, &local_c) != 0) {
                    return;
                }
            }
        }
    } else if (v1->f0x52_8 == 1) {
        return;
    }
    return;
}
