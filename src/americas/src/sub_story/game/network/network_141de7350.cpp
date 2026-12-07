#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de7350.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14652e090 *class_14652e090::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[53];
    uint8_t local_33[35];

    sub_144fc2180(0, ((void *)("Task Tuning")));
    *(uint32_u *)&local_68[48] = 0x59cbc2c9;
    *(uint64_u *)&local_68[32] = 0xb4b5bfbdaebeb58f;
    *(uint64_u *)&local_68[40] = 0xb6a873c0c0b9c3af;
    *(uint8_t *)&local_68[52] = 1;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 53) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 20);
    this->vt = ((struct class_14652e090_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xd64e6bde;
    sub_141279100(this, local_33, 1);
    if (*(uint8_t *)&local_68[52] == 1) {
        v4 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_68 + v4 + 73) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14652e090_vtbl *)((void *)&g_14652e090));
    return this;
}
