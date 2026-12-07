#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420aa9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1420aa9f0(struct s_1420aa9f0_0 *a1, struct s_145224ba0_1 *a2)
{
    uint8_t local_128[64];
    uint8_t local_e8[126];
    uint8_t local_68[72];

    if (a1->f0x8_32 == 0) {
        sub_145224aa0(local_128, a2);
        sub_140ae4a50(local_e8);
        sub_145072400(local_68, local_128);
        *(uint32_u *)&local_e8[8] = 3;
        *(uint8_t *)&local_e8[125] = *(uint8_t *)&local_e8[125] | 0x10;
        a1->f0x8_32 = (uint32_t)sub_1400b9980(local_e8);
    }
    return;
}
