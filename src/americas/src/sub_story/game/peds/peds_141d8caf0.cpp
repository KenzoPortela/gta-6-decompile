#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8caf0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14634d210 *class_14634d210::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[64];
    uint8_t local_28[32];

    sub_144fc2180(0, ((void *)("A.I.")));
    *(uint64_u *)&local_68[47] = 0xca95e0e2e4e5dede;
    *(uint64_u *)&local_68[55] = 0x7ef0e1e7dcdae6ec;
    *(uint64_u *)&local_68[32] = 0xd7b985c9d6d4d0a8;
    *(uint64_u *)&local_68[40] = 0xdeb18dd0d0d5d8d7;
    *(uint8_t *)&local_68[63] = 1;
    v1 = 0xffffffffffffffe1;
    v2 = 160;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 95) = *(uint8_t *)(v3 + 63) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_14634d210_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x32ea2004;
    sub_141279100(this, local_28, 1);
    if (*(uint8_t *)&local_68[63] == 1) {
        v4 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(local_68 + v4 + 95) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14634d210_vtbl *)((void *)&g_14634d210));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x140_32 = 0;
    this->f0x194_32 = 0;
    this->f0x1e8_32 = 0;
    this->f0x23c_64 = 0;
    return this;
}
