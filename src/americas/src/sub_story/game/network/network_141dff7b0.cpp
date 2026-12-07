#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff7b0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466bd980 *class_1466bd980::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 344;
    *(uint64_u *)&local_58[32] = 0x6f2b212f22222c1e;
    *(uint64_u *)&local_58[40] = 0x243d263507721811;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 50) = (uint8_t)(v1 + 72) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 17);
    this->vt = ((struct class_1466bd980_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe2c28d3c;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v3 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v3 + 67) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1466bd980_vtbl *)((void *)&g_1466bd980));
    return this;
}
