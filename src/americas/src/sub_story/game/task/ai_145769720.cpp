#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

void sub_145769720(struct class_146539c30 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_14194ab90_0 *v2;
    uint32_t v3;
    struct s_145769720_32 *v4;
    uint64_t v5, v8;
    struct class_1463b0070 *v6;
    uint128_t v7;
    uint8_t local_88[49];
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_145224ba0_1 *)sub_14152eca0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14194ab90_0 *)sub_1457698c0(2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 1);
    if (v2 == NULL) {
        a1->f0x218_32 = 0;
        return;
    }
    v3 = a1->f0x170_32;
    if (v3 != 0) {
        v4 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v5 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0xb8_64)), v4->f0xc0_16, v3)));
        if (v5 != 0) {
            sub_14194ab90(v2, v5);
        }
    }
    v6 = (struct class_1463b0070 *)sub_14130ca10();
    if (v6 != NULL) {
        ((struct class_1463b0070 *)(v6))->ctor(8, v2);
    }
    local_48 = (uint64_t)sub_145896130;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, &local_48, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_145896050;
    v7 = *(uint128_u *)local_40;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_40[16];
    v8 = *(uint64_u *)&local_40[24];
    *(uint128_u *)local_88 = v7;
    *(uint64_u *)&local_88[24] = v8;
    *(uint32_u *)&local_88[32] = 0x1ffff;
    *(uint64_u *)&local_88[40] = 0;
    *(uint8_t *)&local_88[48] = 1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_88, *(uint64_u *)&local_88[16], *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0) {
        sub_1457698a0(v6, local_88);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
    a1->f0x218_32 = 0;
    return;
}
