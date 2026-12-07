#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141704bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69510.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/physics/physics_1420b1580.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141704bd0(struct class_1465a8b10 *a1, uint64_t a2, void *a3)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v12, v18;
    int32_t v8, v11;
    int64_t v10;
    uint32_t v13;
    struct s_141704bd0_37 *v14;
    uint16_t v15, v17;
    struct s_141704bd0_39 *v16;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_b8 = (uint64_t)a3;
    *(uint64_u *)a3 = 0;
    *(ptr_u *)local_60 = local_b0;
    *(ptr_u *)&local_60[8] = (void *)sub_140c69510;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x75833606, 0);
    sub_141902fd0(a2, 1);
    v2 = sub_1412ec1f0() + 219;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    v3 = sub_1412ec1f0() + 218;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    sub_141704df0(1);
    *(ptr_u *)local_80 = local_b0;
    *(ptr_u *)&local_80[8] = (void *)sub_1420b1580;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xacf87ce7, 0);
    sub_1413ec8b0(v1, 1);
    v4 = sub_1412ec1f0() + 219;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    v5 = sub_1412ec1f0() + 218;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0x7f;
    sub_141c864b0();
    sub_141704df0(2);
    v7 = *(uint64_u *)&g_1499aad40;
    v8 = a1->f0xd4_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = 0;
        v11 = v8;
        do {
            v12 = a1->f0xd8_64 + v9;
            if (*(uint8_t *)(v12 + 122) > 1) goto continue_b6;
            v13 = *(uint32_u *)(v12 + 132);
            *(uint32_u *)local_b0 = v10;
            *(ptr_u *)&local_b0[8] = a1;
            *(ptr_u *)local_a0 = local_b0;
            *(ptr_u *)&local_a0[8] = (void *)sub_140539a60;
            *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            v14 = (struct s_141704bd0_37 *)sub_141c86590(local_a0, v13, 0);
            if (v14->f0x80_64 != v7) {
                v15 = 0xffff;
            } else {
                v15 = v14->f0x88_16;
            }
            *(uint16_u *)(a1->f0xd8_64 + v9 + 120) = v15;
            sub_141c864b0();
            *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
            v11 = a1->f0xd4_32;
        continue_b6:
            v10 = v10 + 1;
            v9 = v9 + 136;
        } while (v10 < v11);
    }
    v16 = (struct s_141704bd0_39 *)sub_1401459a0(0xc4120351);
    if (v16->f0x80_64 != v7) {
        v17 = 0xffff;
    } else {
        v17 = v16->f0x88_16;
    }
    a1->f0x1564_16 = v17;
    v18 = sub_1412ec1f0() + 217;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xbf;
    *(ptr_u *)local_b8 = v16;
    return;
}
