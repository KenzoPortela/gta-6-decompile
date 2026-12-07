#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436a1570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/streaming/streaming_143699af0.h"
#include "americas/src/sub_story/game/peds/peds_1446cf9a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464e3730::vf74()
{
    struct s_1436a1570_32 *v1;
    struct s_1436a1570_33 *v2;
    uint32_t v3;
    struct s_1446cf9f0_0 *v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint64_t)v1 != ((uint64_t)(sub_144f200a0(this->f0x58_32)))) {
        return 33;
    }
    v2 = (struct s_1436a1570_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 77;
    } else {
        v4 = (struct s_1446cf9f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 190);
        if (v4 != NULL) {
            return sub_1446cf9f0(v4, v1);
        }
        v3 = 65;
    }
    return v3;
}
