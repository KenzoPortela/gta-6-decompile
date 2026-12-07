#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410797d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1410797d0(void)
{
    struct s_1410797d0_32 *v1;
    struct s_1410797d0_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1410797d0_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1439a6a70(v2->f0x680_32);
            return (uint32_t)v3 != 0;
        }
    }
    return 0;
}
