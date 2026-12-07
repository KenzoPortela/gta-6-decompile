#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71430.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146400740 *class_146400740::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[56];
    uint8_t local_20[24];

    *(uint64_u *)&local_58[32] = 0xded7dfcdd9cfccbb;
    *(uint64_u *)&local_58[40] = 0xc496e9e2dce1c190;
    *(uint64_u *)&local_58[47] = 0x7eefe1e2dbe7d9c4;
    *(uint8_t *)&local_58[55] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_146400740_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xd1ab6c75;
    sub_141279100(this, local_20, 1);
    if (*(uint8_t *)&local_58[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_58 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146400740_vtbl *)((void *)&g_146400740));
    return this;
}
