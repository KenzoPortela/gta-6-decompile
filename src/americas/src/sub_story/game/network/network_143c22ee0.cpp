#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c22ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1429e84e0.h"
#include "americas/src/sub_story/game/script/script_143c21790.h"

uint64_t sub_143c22ee0(uint32_t a1, struct s_143c22ee0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11)
{
    struct s_143c22ee0_32 *v1;
    uint64_t v2, v3, v4;
    struct s_143c22ee0_33 *v5;
    uint32_t v6, v7, v10, v12;
    uint8_t v8, v9, v11;
    uint8_t local_70[16];
    uint128_t local_38;
    uint128_t local_28;

    if (a10 == 0) {
        v1 = NULL;
    } else {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_70 = v2;
        *(uint64_u *)&local_70[8] = v3;
        if (v2 == 0) {
            v4 = 0;
            *(uint32_u *)&g_1492d793c = 0;
            return v4;
        }
        v1 = (struct s_143c22ee0_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_70)));
        if (v1 == NULL) {
            v4 = 0;
            *(uint32_u *)&g_1492d793c = 0;
            return v4;
        }
        v5 = (struct s_143c22ee0_33 *)v1->f0x28_64;
        if (v5 == NULL) {
            v4 = 0;
            *(uint32_u *)&g_1492d793c = 0;
            return v4;
        }
        if (v5->f0x8_64 == 0) {
            v4 = 0;
            *(uint32_u *)&g_1492d793c = 0;
            return v4;
        }
    }
    v6 = a6;
    v7 = a5;
    v8 = a9;
    v9 = a8;
    v10 = a11;
    v11 = a7;
    local_28 = *(uint128_t *)a4;
    v12 = *(uint32_u *)&g_1492d793c;
    local_38 = *(uint128_t *)a3;
    ((struct class_146309550 *)((struct class_146309550 *)local_70))->ctor(a1, v12, v1, v7, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v6, v11, v9, v8, v10);
    v4 = sub_140d3b910(sub_140a54d90(), local_70);
    *(uint32_u *)&g_1492d793c = 0;
    return v4;
}
