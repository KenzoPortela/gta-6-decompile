#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/audio/audio_1457bd590.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"

void sub_143eb8530(struct s_143eb8530_0 *a1)
{
    uint32_t v1, v2;
    struct s_145828b60_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fd55e0(v1) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_145828b60_0 *)sub_1420a0320(a1);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            sub_145828b60(v3, 5, 0);
            v2 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        sub_1457bd590(); return;
    }
    return;
}
