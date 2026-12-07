#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dacd70.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1462eac30 *class_1462eac30::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[59];
    uint8_t local_2d[29];

    sub_144fc2180(0, ((void *)("Foliage Detector")));
    *(uint64_u *)&local_68[42] = 0x5520716d715f606e;
    *(uint64_u *)&local_68[50] = 0x97b6c7267657177;
    *(uint64_u *)&local_68[32] = 0x175b5c555c5e6036;
    *(uint64_u *)&local_68[40] = 0x716d715f606e5e3c;
    *(uint8_t *)&local_68[58] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 59) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 26);
    this->vt = ((struct class_1462eac30_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x57a74d11;
    sub_141279100(this, local_2d, 1);
    if (*(uint8_t *)&local_68[58] == 1) {
        v4 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_68 + v4 + 85) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462eac30_vtbl *)((void *)&g_1462eac30));
    return this;
}
