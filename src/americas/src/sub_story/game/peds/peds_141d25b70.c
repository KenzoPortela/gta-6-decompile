#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d25b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_141d25b70(void *a1, struct s_141d25b70_1 *a2)
{
    uint32_t v1, v3;
    struct s_141d25b70_32 *v2;
    struct s_141d25b70_33 *v4;

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141d25b70_32 *)sub_144e59150(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (v2->f0x2b_8 & 8) == 0 ? (uint32_t)0x82118427 : 0x9a111520;
    v4 = (struct s_141d25b70_33 *)sub_1450a16e0(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_1401e8110(v4->f0x2d0_32, v4->f0x2d8_64, 0x6ba0d406) == 0) {
            sub_142465030(a1, v1, v3); return;
        }
        sub_142465420(a1, v1, v3, 0x6ba0d406); return;
    }
    return;
}
