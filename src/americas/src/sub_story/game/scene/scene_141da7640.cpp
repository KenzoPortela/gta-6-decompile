#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da7640.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14652cc80 *class_14652cc80::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[50];
    uint8_t local_26[22];

    sub_144fc2180(0, ((void *)("Ped Population")));
    *(uint16_u *)&local_58[48] = 257;
    *(uint64_u *)&local_58[32] = 0x9d919f99909f9ba6;
    *(uint64_u *)&local_58[40] = 0x729a999c929ab7d9;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 50) = (uint8_t)(v1 - 15) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 17);
    this->vt = ((struct class_14652cc80_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xecdf7966;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v3 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v3 + 67) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14652cc80_vtbl *)((void *)&g_14652cc80));
    this->f0x28_32 = 0;
    return this;
}
