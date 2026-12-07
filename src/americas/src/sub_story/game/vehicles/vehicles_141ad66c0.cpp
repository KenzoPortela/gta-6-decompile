#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad66c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"

struct class_14620c9a0 *class_14620c9a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[49];
    uint8_t local_27[31];

    *(uint64_u *)&local_58[32] = 0x211a10170e1e16f3;
    *(uint64_u *)&local_58[40] = 0xb52727201626f4ce;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 16);
    this->vt = ((struct class_14620c9a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xcf658faa;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_58 + v4 + 49) = 0;
            v4 = v4 + 1;
        } while (v4 != 16);
    }
    this->vt = ((struct class_14620c9a0_vtbl *)((void *)&g_14620c9a0));
    return this;
}
