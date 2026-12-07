#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146287920::vf8()
{
    struct s_141f9b100_32 *v1;
    uint64_t v2;

    v1 = (struct s_141f9b100_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 100) != -1) {
                return 0;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}
