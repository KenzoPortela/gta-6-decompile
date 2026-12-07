#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc710.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_146325c10 *class_146325c10::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[20];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_58[32] = 0x102220f1170b0efa;
    *(uint64_u *)&local_58[40] = 0x2318162228061624;
    *(uint32_u *)&local_58[47] = 0xba2c1d23;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_146325c10_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x71e21dcb;
    sub_141279100(this, local_24, 1);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146325c10_vtbl *)((void *)&g_146325c10));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return this;
}
