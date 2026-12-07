#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df0370.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146538610 *class_146538610::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 256;
    *(uint64_u *)&local_58[32] = 0x175b676967655637;
    *(uint64_u *)&local_58[40] = 0x71637775675b6739;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_146538610_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x605a40ce;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146538610_vtbl *)((void *)&g_146538610));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    return this;
}
