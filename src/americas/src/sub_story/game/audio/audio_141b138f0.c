#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b138f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_141b138f0(struct s_141b138f0_0 *a1, uint64_t a2, struct s_145224ba0_1 *a3)
{
    uint8_t local_128[64];
    uint8_t local_e8[12];
    uint8_t local_68[72];

    a1->f0x97_8 = (a1->f0x97_8 & 0xfd) | (uint8_t)(a2 << 1);
    if (((a3 == NULL) | ((uint8_t)a2 ^ 1)) == 0) {
        sub_145224aa0(local_128, a3);
        sub_140ae4a50(local_e8);
        sub_145072400(local_68, local_128);
        *(uint32_u *)&local_e8[8] = 0;
        a1->f0x68_32 = (uint32_t)sub_140ae45c0(local_e8, a1->f0x68_32);
        a1->f0x97_8 = a1->f0x97_8 & 0xfb;
    } else if ((uint8_t)a2 == 0) {
        if (a1->f0x68_32 != 0) {
            sub_1411a3ea0((void *)a1 + 104, 0); return;
        }
    }
    return;
}
