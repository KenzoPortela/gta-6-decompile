#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2a30.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463708f0 *class_1463708f0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[51];
    uint8_t local_25[21];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint16_u *)&local_58[48] = 0xb729;
    *(uint64_u *)&local_58[32] = 0x190d0e131d0b08fa;
    *(uint64_u *)&local_58[40] = 0x1e272c1e121ef0ce;
    *(uint8_t *)&local_58[50] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 51) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 18);
    this->vt = ((struct class_1463708f0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xac3ee942;
    sub_141279100(this, local_25, 1);
    if (*(uint8_t *)&local_58[50] == 1) {
        v4 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_58 + v4 + 69) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463708f0_vtbl *)((void *)&g_1463708f0));
    return this;
}
