#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df0420.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146538850 *class_146538850::ctor()
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[69];
    uint8_t local_33[43];

    v1 = *(v256_u *)&g_1465388bd;
    *(uint32_u *)&local_78[64] = 0x83f5e6ec;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[68] = 1;
    v2 = 0;
    v3 = 160;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 69) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 36);
    this->vt = ((struct class_146538850_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x77241af;
    sub_141279100(this, local_33, 4);
    if (*(uint8_t *)&local_78[68] == 1) {
        v5 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_78 + v5 + 105) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    this->vt = ((struct class_146538850_vtbl *)((void *)&g_146538850));
    return this;
}
