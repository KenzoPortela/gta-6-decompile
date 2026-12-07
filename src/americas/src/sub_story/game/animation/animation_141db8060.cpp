#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db8060.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14651ebb0 *class_14651ebb0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[56];
    uint8_t local_30[32];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_68[32] = 0x1f1b1cefcb0e0ef8;
    *(uint64_u *)&local_68[40] = 0x2c0ad52821171f1f;
    *(uint64_u *)&local_68[47] = 0xbe3021271c1a262c;
    *(uint8_t *)&local_68[55] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_14651ebb0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x3b8abd91;
    sub_141279100(this, local_30, 1);
    if (*(uint8_t *)&local_68[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14651ebb0_vtbl *)((void *)&g_14651ebb0));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    return this;
}
