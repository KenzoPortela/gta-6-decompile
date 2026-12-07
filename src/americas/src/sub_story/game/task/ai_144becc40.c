#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144becc40.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"

void sub_144becc40(uint32_t a1, uint32_t a2)
{
    struct s_144becc40_32 *v1;
    void *v2;
    uint16_t v3;
    uint8_t v4;
    uint8_t local_38[3];
    uint8_t local_34[4];

    v1 = (struct s_144becc40_32 *)sub_140a335d0(a1);
    v2 = (void *)v1 + 704;
    sub_140b1b050(v2, local_38, a2);
    v3 = *(uint16_u *)local_38;
    v4 = *(uint8_t *)&local_38[2];
    *(uint16_u *)local_34 = v3;
    *(uint8_t *)&local_34[2] = v4;
    *(uint8_t *)&local_34[3] = 0;
    sub_141acac90(v2, local_34);
    if (a1 == 2 && v3 == v1->f0x3078_16 && v4 == v1->f0x307a_8) {
        *(uint8_t *)&g_14a9b3f58 = 0;
    }
    return;
}
