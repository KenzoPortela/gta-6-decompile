#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d520e0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146670a30 *class_146670a30::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0xa81a111805f7c206;
    *(uint64_u *)&local_48[32] = 0xc2060308140f01ee;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 101;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146670a30_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xf0378e8f;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146670a30_vtbl *)((void *)&g_146670a30));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    return this;
}
