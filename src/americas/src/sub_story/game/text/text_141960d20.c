#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141960d20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931960.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int8_t sub_141960d20(struct s_141960d20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    struct s_141960d20_32 *v4;
    uint8_t v6;
    uint8_t local_d8[40];
    uint8_t local_b0[20];
    uint8_t local_30[32];

    if (a1->f0x2c4_8 != 1) {
        if (a3 != 0 && a1->f0x28c_32 != -1) {
            return 0;
        }
        *(uint64_u *)local_b0 = 15;
        if ((uint8_t)sub_141931960(a1, a1->f0x8_64 & 0xfffffffffffffff0, local_b0, a2) == 0) {
            return 0;
        }
        v1 = *(uint32_u *)&local_b0[4];
        if (v1 == 0) {
            return 0;
        }
        v2 = (uint64_t)v1 << 3;
        v3 = 8;
        for (;;) {
            v4 = *(ptr_u *)(local_d8 + v3 + 40);
            v5 = sub_14554ee30(v4->f0x8_64, v4->f0x58_32);
            if ((uint8_t)v5 == 0) break;
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    v6 = a1->f0x29a_8;
    *(ptr_u *)local_30 = local_b0;
    *(uint8_t *)local_b0 = v6 & 1;
    *(uint8_t *)&local_b0[1] = a3;
    *(ptr_u *)&local_b0[8] = a1;
    *(uint32_u *)&local_b0[16] = a2;
    *(ptr_u *)&local_30[8] = (void *)sub_143d5cc50;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v7 = sub_141960e00(a1->f0x8_64, local_30, 1);
    return v7;
}
