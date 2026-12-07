#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b23ba0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466cd9b0 *class_1466cd9b0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[65];
    uint8_t local_37[47];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_1466ce4f8;
    *(uint8_t *)&local_78[64] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 65) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 32);
    this->vt = ((struct class_1466cd9b0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x4c099d02;
    sub_141279100(this, local_37, 1);
    if (*(uint8_t *)&local_78[64] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_78 + v4 + 65) = 0;
            v4 = v4 + 1;
        } while (v4 != 32);
    }
    this->vt = ((struct class_1466cd9b0_vtbl *)((void *)&g_1466cd9b0));
    return this;
}
