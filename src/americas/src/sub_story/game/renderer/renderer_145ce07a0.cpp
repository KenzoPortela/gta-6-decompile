#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/task/ai_1456ea040.h"

uint64_t class_14631d910::vf30()
{
    struct s_145213ad0_0 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    v2 = sub_140fbbe00(this, 1);
    v3 = (uint8_t)v2 ^ 1;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (((v1 == NULL) | v3) == 0) {
        return sub_1456ea040(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 2);
    }
    return v4;
}
