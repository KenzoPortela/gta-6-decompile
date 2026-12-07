#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_144516a10(void)
{
    struct s_144516a10_32 *v1;
    struct s_144516a10_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143d5e010() == 0) {
        v2 = (struct s_144516a10_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v2 == NULL) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 3;
        }
        v3 = (uint32_t)sub_1439a6a70(v2->f0x680_32) == 0 ? (uint32_t)3 : 18;
        return v3;
    }
    return 0;
}
