#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d286d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14652e0d0 *class_14652e0d0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[53];
    uint8_t local_23[27];

    *(uint32_u *)&local_58[48] = 0x9608ff06;
    *(uint64_u *)&local_58[32] = 0xf1f2fcfaebfbf2cc;
    *(uint64_u *)&local_58[40] = 0xf3e5b0fdfdf600ec;
    *(uint8_t *)&local_58[52] = 1;
    v1 = 0;
    v2 = 125;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 53) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 20);
    this->vt = ((struct class_14652e0d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6f2e3d7c;
    sub_141279100(this, local_23, 1);
    if (*(uint8_t *)&local_58[52] == 1) {
        v4 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_58 + v4 + 73) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14652e0d0_vtbl *)((void *)&g_14652e0d0));
    return this;
}
