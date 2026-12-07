#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2eec0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"

struct class_1463bf5a0 *class_1463bf5a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x6ddfd6ddcabc87d2;
    *(uint64_u *)&local_48[32] = 0x87d2c6d6c8d0c6a7;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 160;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_1463bf5a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x807fa049;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463bf5a0_vtbl *)((void *)&g_1463bf5a0));
    return this;
}
