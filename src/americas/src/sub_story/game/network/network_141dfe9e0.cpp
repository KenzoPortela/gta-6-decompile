#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfe9e0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14638e080 *class_14638e080::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[44];
    uint8_t local_1c[12];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_48[32] = 0x633c6955555f6033;
    *(uint32_u *)&local_48[39] = 0xfa706763;
    *(uint8_t *)&local_48[43] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 44) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 11);
    this->vt = ((struct class_14638e080_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x3585ee2d;
    sub_141279100(this, local_1c, 1);
    if (*(uint8_t *)&local_48[43] == 1) {
        v4 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_48 + v4 + 55) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14638e080_vtbl *)((void *)&g_14638e080));
    this->f0x24_32 = 0;
    this->f0x44_32 = 0;
    this->f0x64_32 = 0;
    this->f0x84_32 = 0;
    this->f0xa4_32 = 0;
    this->f0xc4_32 = 0;
    this->f0xe4_32 = 0;
    return this;
}
