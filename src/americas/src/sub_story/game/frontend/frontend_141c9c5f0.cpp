#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c5f0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146418ce0 *class_146418ce0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[54];
    uint8_t local_22[26];

    *(uint64_u *)&local_58[32] = 0x5e68564813565640;
    *(uint64_u *)&local_58[40] = 0x746a5e72401a6d5d;
    *(uint64_u *)&local_58[45] = 0x475717561746a5e;
    *(uint8_t *)&local_58[53] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 54) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 21);
    this->vt = ((struct class_146418ce0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x2c3db397;
    sub_141279100(this, local_22, 1);
    if (*(uint8_t *)&local_58[53] == 1) {
        v4 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v4 + 75) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146418ce0_vtbl *)((void *)&g_146418ce0));
    return this;
}
