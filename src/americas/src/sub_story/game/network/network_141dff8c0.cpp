#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff8c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466b22d0 *class_1466b22d0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[60];
    uint8_t local_2c[36];

    *(uint64_u *)&local_68[43] = 0x5b266a726c4e216e;
    *(uint64_u *)&local_68[51] = 0xf8172786d6b777d;
    *(uint64_u *)&local_68[32] = 0x5d6f4d196c586537;
    *(uint64_u *)&local_68[40] = 0x726c4e216e4e1e76;
    *(uint8_t *)&local_68[59] = 1;
    v1 = 0;
    v2 = 11;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 60) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 27);
    this->vt = ((struct class_1466b22d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xa09a99f3;
    sub_141279100(this, local_2c, 4);
    if (*(uint8_t *)&local_68[59] == 1) {
        v4 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_68 + v4 + 87) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466b22d0_vtbl *)((void *)&g_1466b22d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
