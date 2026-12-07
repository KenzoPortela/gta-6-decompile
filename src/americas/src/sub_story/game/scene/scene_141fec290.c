#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fec290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_141fec290(struct s_141fec290_0 *a1)
{
    struct s_141fec290_32 *v1;
    bool v2;
    struct s_141fec290_34 *v3;
    struct s_141fec290_33 *v4;
    uint32_t v5;
    uint8_t v6;
    uint64_t v7;

    v1 = (struct s_141fec290_32 *)sub_144e59150(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_141fec290_34 *)a1->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v4 = (struct s_141fec290_33 *)v1->f0x88_64;
        if (v4 != NULL) {
            v5 = v4->f0x118_32;
            if (v5 == 0x257e5bac) {
                return 4;
            }
            if (v5 == 0x2fe5af54) {
                return 3;
            }
        }
        v3 = (struct s_141fec290_34 *)a1->f0x20_64;
        if (v3 == NULL) {
            v6 = v1->f0x2b_8 & 8;
            return 2 - (uint32_t)(v6 == 0);
        }
    }
    v7 = v3->f0x60_64;
    if (v7 == 0xfbf1dae41545b75d) {
        return 4;
    }
    if (v7 == 0x6b13b6b43f959856) {
        return 3;
    }
    if (v2) {
        v6 = v3->f0x294_8 & 4;
        return 2 - (uint32_t)(v6 == 0);
    }
    v6 = v1->f0x2b_8 & 8;
    return 2 - (uint32_t)(v6 == 0);
}
