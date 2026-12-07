#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d563f0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_146378680 *class_146378680::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[56];
    uint8_t local_30[32];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_68[32] = 0x6c68693c185b5b45;
    *(uint64_u *)&local_68[40] = 0x795722756e646c6c;
    *(uint64_u *)&local_68[47] = 0xb7d6e7469677379;
    *(uint8_t *)&local_68[55] = 1;
    v1 = 0;
    v2 = 11;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_146378680_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x7d94effb;
    sub_141279100(this, local_30, 1);
    if (*(uint8_t *)&local_68[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146378680_vtbl *)((void *)&g_146378680));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
