#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8c9b0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14634d190 *class_14634d190::ctor()
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[67];
    uint8_t local_35[37];

    sub_144fc2180(0, ((void *)("Horse Collision Response")));
    v1 = *(v256_u *)&g_14634d268;
    *(uint16_u *)&local_78[64] = 0x89fb;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[66] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 67) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 34);
    this->vt = ((struct class_14634d190_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5aadec0;
    sub_141279100(this, local_35, 1);
    if (*(uint8_t *)&local_78[66] == 1) {
        v5 = 0xffffffffffffffde;
        do {
            *(uint8_t *)(local_78 + v5 + 101) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    this->vt = ((struct class_14634d190_vtbl *)((void *)&g_14634d190));
    return this;
}
