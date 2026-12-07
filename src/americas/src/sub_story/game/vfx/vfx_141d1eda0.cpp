#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141d1eda0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vfx/vfx_145aab700.h"

struct class_1461fba10 *class_1461fba10::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[20];

    sub_144fc2180(0, ((void *)("Weapon")));
    *(uint64_u *)&local_58[32] = 0x5f5f80901f10601;
    *(uint64_u *)&local_58[40] = 0x9fefc080e0c0505;
    *(uint32_u *)&local_58[47] = 0xa0120309;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 114;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_1461fba10_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5311674b;
    sub_141279100(this, local_24, 1);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1461fba10_vtbl *)((void *)&g_1461fba10));
    sub_145aab700(((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 16)));
    return this;
}
