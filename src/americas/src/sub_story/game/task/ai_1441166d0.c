#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1441166d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/scene/scene_1420b1560.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1441166d0(struct class_1465a8b10 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6;
    int64_t v4;
    uint32_t v7;
    struct s_1441166d0_32 *v8;
    uint16_t v9;
    uint8_t local_8c[12];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0xd4_32;
    *(uint64_u *)&local_8c[4] = a2;
    if (v1 >= 1) {
        v2 = *(uint64_u *)&g_14a02dfb8;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = a1->f0xd8_64 + v3;
            if (*(uint8_t *)(v6 + 122) != 2) goto continue_b6;
            v7 = *(uint32_u *)(v6 + 132);
            *(ptr_u *)local_80 = local_8c;
            *(uint32_u *)local_8c = v4;
            *(ptr_u *)&local_80[8] = (void *)sub_1420b1560;
            *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            v8 = (struct s_1441166d0_32 *)sub_141c86590(local_80, v7, 0);
            if (v8->f0x80_64 != v2) {
                v9 = 0xffff;
            } else {
                v9 = v8->f0x88_16;
            }
            *(uint16_u *)(a1->f0xd8_64 + v3 + 120) = v9;
            sub_141c864b0();
            *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
            v5 = a1->f0xd4_32;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 136;
        } while (v4 < v5);
    }
    *(ptr_u *)local_60 = local_8c;
    *(ptr_u *)&local_60[8] = (void *)sub_140c5f450;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x49e00d8a, 0);
    sub_141902fd0(*(uint64_u *)&local_8c[4], 1);
    return;
}
