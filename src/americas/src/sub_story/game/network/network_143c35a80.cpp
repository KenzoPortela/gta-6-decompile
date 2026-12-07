#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c35a80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/task/ai_1429eb250.h"

uint64_t sub_143c35a80(uint64_t a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_48;
    uint8_t local_40[56];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14abce178;
        local_48 = a1;
        if (((v2 + 0x1fffff >= a1) & (v2 <= a1)) == 1) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_48 - v3;
            if (((v4 > 0xffffff) | ((uint64_t)&local_48 < v3)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            }
        }
        ((struct class_14630a310 *)((struct class_14630a310 *)local_40))->ctor(&local_48);
        v1 = sub_140d3b910(sub_140a54d90(), local_40);
    }
    return v1;
}
