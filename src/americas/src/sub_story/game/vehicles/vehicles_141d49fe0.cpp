#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49fe0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14666eb70 *class_14666eb70::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x75e7dee5d2c48fd3;
    *(uint64_u *)&local_48[32] = 0x8fd3d0d5e1dccebb;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_14666eb70_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x75143d8a;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14666eb70_vtbl *)((void *)&g_14666eb70));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x100_32 = 0;
    return this;
}
