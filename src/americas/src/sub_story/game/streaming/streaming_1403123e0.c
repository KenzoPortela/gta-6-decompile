#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1403123e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_1403123e0(struct s_1403123e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_128[64];
    uint8_t local_e8[126];
    uint8_t local_68[72];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_145224aa0(local_128, a1);
        sub_140ae4a50(local_e8);
        sub_145072400(local_68, local_128);
        *(uint8_t *)&local_e8[124] = (uint8_t)sub_1451d0bc0(a1);
        *(uint8_t *)&local_e8[125] = (*(uint8_t *)&local_e8[125] & 0xfe) | ((a1->f0x30_8 & 0xfe) == 2);
        *(uint32_u *)&local_e8[8] = 4;
        v1 = sub_1400b9980(local_e8);
    }
    return v1;
}
