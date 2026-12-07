#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"

void sub_14184cc30(struct s_14184cc30_0 *a1, struct s_14184cce0_2 *a2)
{
    uint64_t v1;
    uint8_t local_e8[20];
    uint8_t local_c8[164];

    *(ptr_u *)local_e8 = (void *)&g_1466e16e8;
    sub_14087ac50(local_c8);
    *(ptr_u *)local_e8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_e8[16] = 0x471c4000;
    sub_1411f2c10(local_c8);
    v1 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[136] = v1;
    *(uint64_u *)&local_c8[120] = 0;
    *(uint32_u *)&local_c8[160] = 0xbf800000;
    *(uint32_u *)&local_c8[152] = 0;
    sub_14087ac80(local_e8, 0);
    sub_14184cce0(a1, local_e8, a2);
    sub_140a8f620(a1, a1->f0x1500_32, a1->f0x1518_32);
    return;
}
