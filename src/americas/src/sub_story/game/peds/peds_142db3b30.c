#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_142db3b30(void *a1, struct s_142db3b30_1 *a2)
{
    uint32_t v1, v3;
    struct s_142db3b30_32 *v2;
    struct s_142db3b30_33 *v4;
    struct s_142845e80_0 *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142db3b30_32 *)sub_144e59150(v1);
    if (v2 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = (struct s_142db3b30_33 *)v2->f0x88_64;
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    if ((uint8_t)sub_1402f4220(v4->f0x4c_32, v4->f0x50_64, 0xfd7cb6df) == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v5 = (struct s_142845e80_0 *)sub_14161fd90();
    if (v5 != NULL) {
        if ((uint8_t)sub_142845ee0(v5, a2->f0x20_64, v1) != 0) {
            v3 = 0x7020499;
            *(uint32_u *)a1 = v3;
            return;
        }
        if ((uint8_t)sub_142845e80(v5, a2->f0x20_64, a2->f0x9c_32) != 0) {
            v3 = 0x50889fca;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}
