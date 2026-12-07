#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0a9f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5830.h"
#include "americas/src/sub_story/game/peds/peds_1458c5870.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/task/ai_145c18d20.h"

void sub_141d0a9f0(struct s_141d0a9f0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint16_t v2;
    uint8_t local_259[281];
    uint8_t local_140[15];
    uint8_t local_131[281];

    sub_140004b40(&g_14abb6930);
    if ((int64_t)a1->f0x0_64 >= 1) {
        if ((uint8_t)sub_1458c5830(a1) == 0) {
            sub_144d9dab0(&g_14abb6930);
            return;
        }
    }
    sub_145c18d20(a1);
    v1 = (uint64_t)local_259 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_14abb9ad0;
        v3 = sub_1458c5870(a1->f0x8_32);
        *(ptr_u *)v1 = (void *)&g_14abb6920;
        *(uint64_u *)(v1 + 8) = v3;
        *(uint32_u *)(v1 + 16) = (uint32_t)v2 - 1;
    }
    v4 = (uint64_t)local_131 & 0xfffffffffffffff0;
    *(ptr_u *)&local_259[257] = (void *)sub_1459a9cc0;
    *(ptr_u *)&local_259[265] = (void *)sub_141b7b630;
    *(ptr_u *)&local_259[273] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_1459a9cc0;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)(v4 + 16) = *(uint64_u *)(v1 + 16);
        *(uint128_t *)v4 = *(uint128_t *)v1;
        v5 = *(uint64_u *)&local_259[257];
        v6 = *(uint64_u *)&local_259[273];
    }
    *(uint64_u *)&local_131[257] = v5;
    *(ptr_u *)&local_131[265] = (void *)sub_141b7b630;
    *(uint64_u *)&local_131[273] = v6;
    if ((uint8_t)sub_143339340((void *)a1 + 18, local_140) == 0) {
        *(uint16_u *)&g_14abb9ad0 = *(uint16_u *)&g_14abb9ad0 - 1;
    }
    v7 = *(uint64_u *)&local_259[273];
    if (v7 == 0) {
        sub_144d9dab0(&g_14abb6930);
        return;
    }
    ((fn_t)v7)(v1);
    sub_144d9dab0(&g_14abb6930);
    return;
}
