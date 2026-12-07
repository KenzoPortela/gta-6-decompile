#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cbfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14625f200::vf8()
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_1426cbfa0_32 *v3;
    struct s_1426cbfa0_33 *v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1426cbfa0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 != NULL) {
            v4 = (struct s_1426cbfa0_33 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((v4->f0xe6b_8 & 0x20) == 0);
            }
        }
    }
    return v2;
}
