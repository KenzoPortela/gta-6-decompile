#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a5800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1466632f0__vf2(uint64_t a1, struct s_1446a5800_1 *a2)
{
    uint32_t v1;
    struct s_1405bb7f0_0 *v2;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1410211a0(v1, 30) != 0) {
        v2 = (struct s_1405bb7f0_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1616), 434);
        if (v2 != NULL) {
            return sub_1405bb7f0(v2, 1);
        }
    }
    return 0;
}
