#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141902c30.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1466614e0 *class_1466614e0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[49];
    uint8_t local_27[23];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_58[32] = 0xcef5d1c5c1cfcee3;
    *(uint64_u *)&local_58[40] = 0xafc0c2c5dfcbdcdc;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 49) = (uint8_t)(v1 - 96) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 16);
    this->vt = ((struct class_1466614e0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x8757e061;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v3 = 0;
        do {
            *(uint8_t *)(local_58 + v3 + 49) = 0;
            v3 = v3 + 1;
        } while (v3 != 16);
    }
    this->vt = ((struct class_1466614e0_vtbl *)((void *)&g_1466614e0));
    return this;
}
