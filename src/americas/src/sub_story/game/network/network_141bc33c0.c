#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_141beee00.h"
#include "americas/src/sub_story/game/audio/audio_14225be30.h"
#include "americas/src/sub_story/game/text/text_1458d7de0.h"

void sub_141bc33c0(void *a1, struct s_141bc33c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[24];
    uint8_t local_30[32];

    local_50 = a3;
    if (a2->f0x52_8 == 1) {
        v1 = a2->f0x48_32;
        if ((v1 & 0xfffffff7) == 4) {
            v2 = a2->f0x30_32;
            *(ptr_u *)local_48 = a2;
            *(ptr_u *)&local_48[8] = &local_4c;
            *(ptr_u *)&local_48[16] = &local_50;
            local_4c = v2;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_1458d7de0;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_141beee00(a1 + ((uint32_t)(v1 != 4) << 4), local_30);
            a3 = local_50;
        }
    }
    sub_14225be30(a2, (uint32_t)a3);
    return;
}
