#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94900.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/peds/peds_142e81b30.h"

struct class_146509b90 *class_146509b90::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_38[39];
    uint8_t local_11[9];

    *(uint16_u *)&local_38[36] = 0xf559;
    *(uint32_u *)&local_38[32] = 0x585e563d;
    *(uint8_t *)&local_38[38] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_38 + v1;
        *(uint8_t *)(v3 + 39) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 6);
    this->vt = ((struct class_146509b90_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x27739710;
    sub_141279100(this, local_11, 1);
    if (*(uint8_t *)&local_38[38] == 1) {
        v4 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(local_38 + v4 + 45) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146509b90_vtbl *)((void *)&g_146509b90));
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    return this;
}
