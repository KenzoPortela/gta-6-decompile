#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d29b00.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146726960 *class_146726960::ctor(uint64_t x1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[52];
    uint8_t local_14[12];

    *(uint64_u *)&local_48[40] = 0xb2c2b7b99c68928f;
    *(uint32_u *)&local_48[47] = 0x50c2c0b2;
    *(uint8_t *)&local_48[51] = 1;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 11);
    this->vt = ((struct class_146726960_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe4b33dad;
    sub_141279100(this, local_14, 1);
    if (*(uint8_t *)&local_48[51] == 1) {
        v4 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146726960_vtbl *)((void *)&g_146726960));
    return this;
}
