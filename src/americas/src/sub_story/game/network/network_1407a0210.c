#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"

void sub_1407a0210(struct s_1407a0210_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_140c5fab0_2 *v2;
    void *v3, *v4, *v6, *v7, *v9, *v10;
    uint64_t v5, v8;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;

    if (a1 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    if (a4 > 6) {
        *(uint64_u *)a2 = 0;
        return;
    }
    switch ((uint64_t)a4) {
    case 0:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 255;
        local_30 = 0xc380e141;
        v3 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        local_38 = (uint64_t)v3;
        v5 = v1;
        sub_140c5fab0(a2, v5, v2, v4, local_38, local_30, local_28, local_20);
        return;
    case 1:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 255;
        local_30 = 0x1b689ba7;
        v6 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        local_38 = (uint64_t)v6;
        v5 = v1;
        sub_140c5fab0(a2, v5, v2, v4, local_38, local_30, local_28, local_20);
        return;
    case 2:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 255;
        local_30 = 0xc78cddc8;
        v7 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        local_38 = (uint64_t)v7;
        v5 = v1;
        sub_140c5fab0(a2, v5, v2, v4, local_38, local_30, local_28, local_20);
        return;
    case 3:
        v8 = sub_1452933e0(a1, 0);
        v5 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        v9 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        if ((uint8_t)v8 == 0) {
            local_20 = a3;
            local_38 = (uint64_t)v9;
            local_28 = 0;
            local_30 = 0xd2b598e5;
        } else {
            local_20 = a3;
            local_38 = (uint64_t)v9;
            local_28 = 255;
            local_30 = 0xf4f6bfcc;
        }
        sub_140c5fab0(a2, v5, v2, v4, local_38, local_30, local_28, local_20);
        return;
    case 4:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 1;
        v10 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        break;
    case 5:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 2;
        v10 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        break;
    case 6:
        v1 = a1->f0x9c_32;
        v2 = (struct s_140c5fab0_2 *)a1->f0xa0_64;
        local_20 = a3;
        local_28 = 3;
        v10 = (void *)a1 + 40;
        v4 = (void *)a1 + 8;
        break;
    default:
        __unreachable();
    }
    local_38 = (uint64_t)v10;
    local_30 = 0xd2b598e5;
    v5 = v1;
    sub_140c5fab0(a2, v5, v2, v4, local_38, local_30, local_28, local_20);
    return;
}
