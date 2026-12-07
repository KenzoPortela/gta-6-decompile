#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d987d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465459e0 *class_1465459e0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[68];
    uint8_t local_34[44];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_146546408;
    *(uint32_u *)&local_78[63] = 0xca3d362c;
    *(uint8_t *)&local_78[67] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 68) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 35);
    this->vt = ((struct class_1465459e0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe847e23e;
    sub_141279100(this, local_34, 1);
    if (*(uint8_t *)&local_78[67] == 1) {
        v4 = 0xffffffffffffffdd;
        do {
            *(uint8_t *)(local_78 + v4 + 103) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465459e0_vtbl *)((void *)&g_1465459e0));
    return this;
}
