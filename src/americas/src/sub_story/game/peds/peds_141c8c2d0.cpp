#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8c2d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463034e0 *class_1463034e0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[51];
    uint8_t local_25[21];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint16_u *)&local_58[48] = 0xa71a;
    *(uint64_u *)&local_58[32] = 0x20f0d09e1fcfce6;
    *(uint64_u *)&local_58[40] = 0x13091111110d0ee1;
    *(uint8_t *)&local_58[50] = 1;
    v1 = 0;
    v2 = 106;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 51) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 18);
    this->vt = ((struct class_1463034e0_vtbl *)((void *)&g_146727710));
    *(uint32_u *)(((char *)((void *)this)) + 8) = 0xd51713c9;
    sub_141279100(this, local_25, 1);
    if (*(uint8_t *)&local_58[50] == 1) {
        v4 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_58 + v4 + 69) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463034e0_vtbl *)((void *)&g_1463034e0));
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    return this;
}
