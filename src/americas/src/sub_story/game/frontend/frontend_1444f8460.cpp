#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8460.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/script/script_1429e1180.h"
#include "americas/src/sub_story/game/network/network_1429e8fa0.h"

uint64_t sub_1444f8460(uint32_t a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    uint128_t local_88;
    uint8_t local_70[56];

    v1 = a5;
    if (a1 == -1) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1429e1180(a1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_1419b3800(v3);
        }
        a4 = (uint32_t)a4;
    }
    v4 = a7;
    v5 = a6;
    if (v1 > 2) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(g_146625a08 + ((uint64_t)v1 << 2));
    }
    local_88 = *(uint128_t *)a2;
    ((struct class_146309930 *)((struct class_146309930 *)local_70))->ctor(&local_88, a3, a4, v6, v5, v4, v2);
    return sub_140d3b910(sub_140a54d90(), local_70);
}
