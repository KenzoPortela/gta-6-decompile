#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141da2b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463a6930 *class_1463a6930::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[53];
    uint8_t local_33[35];

    sub_144fc2180(0, ((void *)("A.I.")));
    *(uint32_u *)&local_68[48] = 0xbb2c1e1f;
    *(uint64_u *)&local_68[32] = 0x1e1a0e15efcaf2e9;
    *(uint64_u *)&local_68[40] = 0x18241601d3172617;
    *(uint8_t *)&local_68[52] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 53) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 20);
    this->vt = ((struct class_1463a6930_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xcb834ed1;
    sub_141279100(this, local_33, 1);
    if (*(uint8_t *)&local_68[52] == 1) {
        v4 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_68 + v4 + 73) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463a6930_vtbl *)((void *)&g_1463a6930));
    this->f0x804_32 = 0;
    this->f0x808_64 = (uint64_t)&g_1463a6948;
    this->f0x828_64 = (uint64_t)&g_1463a6958;
    *(uint128_u *)(((char *)((void *)this)) + 2272) = 0;
    this->f0x8f0_64 = 0;
    this->f0x8f0_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 2392) = 0;
    return this;
}
