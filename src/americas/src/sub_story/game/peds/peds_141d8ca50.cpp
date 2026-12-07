#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8ca50.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14634d150 *class_14634d150::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[58];
    uint8_t local_2e[30];

    sub_144fc2180(0, ((void *)("Avoidance")));
    *(uint64_u *)&local_68[41] = 0x541f63606a5c5e62;
    *(uint64_u *)&local_68[49] = 0x87a6b7166647076;
    *(uint64_u *)&local_68[32] = 0x6d37155966646038;
    *(uint64_u *)&local_68[40] = 0x1f63606a5c5e6267;
    *(uint8_t *)&local_68[57] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 58) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 25);
    this->vt = ((struct class_14634d150_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5008a8;
    sub_141279100(this, local_2e, 1);
    if (*(uint8_t *)&local_68[57] == 1) {
        v4 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_68 + v4 + 83) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14634d150_vtbl *)((void *)&g_14634d150));
    return this;
}
