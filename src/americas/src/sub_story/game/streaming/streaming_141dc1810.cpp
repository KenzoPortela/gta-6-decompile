#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1810.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465abdd0 *class_1465abdd0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[28];

    *(uint64_u *)&local_58[32] = 0x665f695560646036;
    *(uint64_u *)&local_58[40] = 0x646b62726a671966;
    *(uint32_u *)&local_58[47] = 0x2756e64;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_1465abdd0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xc8b1bcb8;
    sub_141279100(this, local_24, 4);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465abdd0_vtbl *)((void *)&g_1465abdd0));
    return this;
}
