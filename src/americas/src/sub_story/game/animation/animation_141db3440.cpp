#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db3440.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463a38a0 *class_1463a38a0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_78[62];
    uint8_t local_3a[42];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_78[45] = 0x76534f6b7f68707a;
    *(uint64_u *)&local_78[53] = 0x2a5a4d4b44444a56;
    *(uint64_u *)&local_78[32] = 0x47607d777872624f;
    *(uint64_u *)&local_78[40] = 0x68707a6c5c7d7b63;
    *(uint8_t *)&local_78[61] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v2 + 62) = (uint8_t)(v1 + 14) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 29);
    this->vt = ((struct class_1463a38a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xc3335cf3;
    sub_141279100(this, local_3a, 1);
    if (*(uint8_t *)&local_78[61] == 1) {
        v3 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_78 + v3 + 91) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1463a38a0_vtbl *)((void *)&g_1463a38a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
