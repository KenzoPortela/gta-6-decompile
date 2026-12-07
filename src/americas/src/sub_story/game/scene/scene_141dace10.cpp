#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dace10.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463278a0 *class_1463278a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[62];
    uint8_t local_3a[42];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_78[45] = 0x5d6d736866786663;
    *(uint64_u *)&local_78[53] = 0x1183747a6f6d797f;
    *(uint64_u *)&local_78[32] = 0x60606e6961695948;
    *(uint64_u *)&local_78[40] = 0x7866637365736c46;
    *(uint8_t *)&local_78[61] = 1;
    v1 = 0;
    v2 = 11;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 62) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 29);
    this->vt = ((struct class_1463278a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xb93d41be;
    sub_141279100(this, local_3a, 1);
    if (*(uint8_t *)&local_78[61] == 1) {
        v4 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_78 + v4 + 91) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463278a0_vtbl *)((void *)&g_1463278a0));
    return this;
}
