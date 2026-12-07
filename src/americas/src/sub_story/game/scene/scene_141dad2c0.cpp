#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dad2c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14619b420 *class_14619b420::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[55];
    uint8_t local_31[33];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_68[32] = 0xded7e1cde0ded2bb;
    *(uint64_u *)&local_68[40] = 0xe7dfe1b793ded2de;
    *(uint64_u *)&local_68[46] = 0x7defefdfcc98e7df;
    *(uint8_t *)&local_68[54] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    this->vt = ((struct class_14619b420_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x83698af8;
    sub_141279100(this, local_31, 1);
    if (*(uint8_t *)&local_68[54] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_68 + v4 + 77) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14619b420_vtbl *)((void *)&g_14619b420));
    return this;
}
