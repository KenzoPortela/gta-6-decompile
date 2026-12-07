#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e117e0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1462f7cc0 *class_1462f7cc0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[58];
    uint8_t local_2e[30];

    sub_144fc2180(0, ((void *)("Player Tunables")));
    *(uint64_u *)&local_68[41] = 0x1b2922fcd22a1413;
    *(uint64_u *)&local_68[49] = 0xbe2b2b242e1c1929;
    *(uint64_u *)&local_68[32] = 0xefcc1d0f220913f6;
    *(uint64_u *)&local_68[40] = 0x2922fcd22a141323;
    *(uint8_t *)&local_68[57] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 58) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 25);
    this->vt = ((struct class_1462f7cc0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5daf0d2d;
    sub_141279100(this, local_2e, 1);
    if (*(uint8_t *)&local_68[57] == 1) {
        v4 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_68 + v4 + 83) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462f7cc0_vtbl *)((void *)&g_1462f7cc0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
