#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141705720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/peds/peds_143998020.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_141705720(void *a1, struct s_141705720_1 *a2)
{
    uint32_t v1;
    struct s_141705720_32 *v2;
    struct s_141705720_33 *v3;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141705720_32 *)sub_1450a16e0(v1);
    if (v2 != NULL) {
        if (v2->f0x154_32 != 0) {
            sub_143998020(v2, a1);
            if (*(uint32_u *)a1 != 0) {
                return;
            }
        }
    }
    v3 = (struct s_141705720_33 *)sub_144e59150(v1);
    if (v3 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_140b4aec0(v3->f0x40_32, v3->f0x50_64, a1); return;
}
