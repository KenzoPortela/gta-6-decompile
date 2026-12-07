#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff970.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466b22f0 *class_1466b22f0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[61];
    uint8_t local_2b[35];

    *(uint64_u *)&local_68[44] = 0xa26db7aeb39468ac;
    *(uint64_u *)&local_68[52] = 0x56c8b9bfb4b2bec4;
    *(uint64_u *)&local_68[32] = 0xb4a9945fb29eab7d;
    *(uint64_u *)&local_68[40] = 0xb39468acb2b9b8b2;
    *(uint8_t *)&local_68[60] = 1;
    v1 = 0;
    v2 = 197;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 61) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 28);
    this->vt = ((struct class_1466b22f0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xd26301e7;
    sub_141279100(this, local_2b, 4);
    if (*(uint8_t *)&local_68[60] == 1) {
        v4 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_68 + v4 + 89) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466b22f0_vtbl *)((void *)&g_1466b22f0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
