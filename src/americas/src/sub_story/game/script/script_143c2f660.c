#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2f660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_143c2f660(struct s_143c2f660_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143c2f660_32 *v3;
    struct s_143c2f660_33 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2f660_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        v4 = (struct s_143c2f660_33 *)sub_1450da490(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14132ff90(v4) != 0) {
                v5 = (int8_t)v4->f0x528_8;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
