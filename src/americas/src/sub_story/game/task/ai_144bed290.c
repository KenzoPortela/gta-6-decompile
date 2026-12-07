#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed290.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/task/ai_144becc40.h"

void sub_144bed290(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144bed290_32 *v1;
    void *v2;
    uint16_t v3;
    uint8_t v4;
    uint8_t local_40[3];
    uint8_t local_3c[4];

    v1 = (struct s_144bed290_32 *)sub_140a335d0(a1);
    v2 = (void *)v1 + 704;
    sub_140b1b050(v2, local_40, a2);
    v3 = *(uint16_u *)local_40;
    v4 = *(uint8_t *)&local_40[2];
    *(uint16_u *)local_3c = v3;
    *(uint8_t *)&local_3c[2] = v4;
    *(uint8_t *)&local_3c[3] = 0;
    sub_14198c8a0(v2, local_3c, a3);
    if (a1 == 2 && v3 == v1->f0x3078_16 && v4 == v1->f0x307a_8) {
        *(uint8_t *)&g_14a9b3f58 = 1;
    }
    return;
}
