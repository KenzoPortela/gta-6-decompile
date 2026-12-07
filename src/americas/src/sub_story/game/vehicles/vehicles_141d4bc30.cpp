#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bc30.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bcd0.h"

struct class_146665740 *class_146665740::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0xf5675e6552440f53;
    *(uint64_u *)&local_48[32] = 0xf53594f54524e3e;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 24;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146665740_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x9f166c28;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146665740_vtbl *)((void *)&g_146665740));
    sub_141d4bcd0(((struct s_141d4bcd0_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
