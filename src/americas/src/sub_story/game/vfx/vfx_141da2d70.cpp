#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141da2d70.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146384120 *class_146384120::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[55];
    uint8_t local_21[25];

    *(uint64_u *)&local_58[32] = 0xb0d3d9cfd4d2cebe;
    *(uint64_u *)&local_58[40] = 0xe6dfebd5dbd7b3d9;
    *(uint64_u *)&local_58[46] = 0x7de0dec1ebede6df;
    *(uint8_t *)&local_58[54] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    this->vt = ((struct class_146384120_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbad8dd7f;
    sub_141279100(this, local_21, 1);
    if (*(uint8_t *)&local_58[54] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_58 + v4 + 77) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146384120_vtbl *)((void *)&g_146384120));
    return this;
}
