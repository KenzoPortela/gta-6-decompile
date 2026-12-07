#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cdd460.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1461f5e70 *class_1461f5e70::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[49];
    uint8_t local_27[23];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_58[32] = 0x1711210d1b1d12ec;
    *(uint64_u *)&local_58[40] = 0xb71d231d212705d0;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 16);
    this->vt = ((struct class_1461f5e70_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe5d76d03;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_58 + v4 + 49) = 0;
            v4 = v4 + 1;
        } while (v4 != 16);
    }
    this->vt = ((struct class_1461f5e70_vtbl *)((void *)&g_1461f5e70));
    this->f0x50_32 = 0;
    return this;
}
