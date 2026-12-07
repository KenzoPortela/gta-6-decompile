#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141ceb9c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a481a0.h"

struct class_1465c7cc0 *class_1465c7cc0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[55];
    uint8_t local_21[17];

    sub_144fc2180(0, ((void *)("Task Tuning")));
    *(uint64_u *)&local_58[46] = 0xfd6f666d5a4c175b;
    *(uint64_u *)&local_58[40] = 0x175b61575c5a5646;
    *(uint8_t *)&local_58[54] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_1465c7cc0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x78d30564;
    sub_141279100(this, local_21, 1);
    if (*(uint8_t *)&local_58[54] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_58 + v4 + 69) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465c7cc0_vtbl *)((void *)&g_1465c7cc0));
    sub_145a481a0(((struct s_140308c10_34 *)(((char *)((void *)this)) + 16)));
    return this;
}
