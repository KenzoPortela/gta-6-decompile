#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bbf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14629c4d0::vf8()
{
    struct s_1426bbf70_32 *v1;
    struct s_1426bbf70_33 *v2;

    v1 = (struct s_1426bbf70_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if (this->f0x135_8 == 1) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                v2 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
                if ((uint8_t)sub_140bc3240(v2->f0xbf4_32, ((void *)(v2->f0xbf8_64)), 0xa0a304fe) != 0) {
                    return 0;
                }
            }
        }
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
