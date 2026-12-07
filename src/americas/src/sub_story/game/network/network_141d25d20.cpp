#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d25d20.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466ac460 *class_1466ac460::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 273;
    *(uint64_u *)&local_58[32] = 0x286c72686d6b6757;
    *(uint64_u *)&local_58[40] = 0x837a816e602b534a;
    v1 = 0;
    v2 = 255;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_1466ac460_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x28c0745e;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466ac460_vtbl *)((void *)&g_1466ac460));
    return this;
}
