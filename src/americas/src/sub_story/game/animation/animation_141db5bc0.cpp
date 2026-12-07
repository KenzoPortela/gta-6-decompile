#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5bc0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466633f0 *class_1466633f0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 376;
    *(uint64_u *)&local_58[32] = 0x8fd3d9cfd4d2cebe;
    *(uint64_u *)&local_58[40] = 0xeae1e8d5c792bab1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_1466633f0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbd834c48;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466633f0_vtbl *)((void *)&g_1466633f0));
    this->f0x60_32 = 0;
    this->f0xa4_32 = 0;
    this->f0xf8_32 = 0;
    this->f0x13c_32 = 0;
    this->f0x190_32 = 0;
    this->f0x1d4_64 = 0;
    return this;
}
