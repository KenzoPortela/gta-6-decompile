#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc19c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465ad000 *class_1465ad000::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[28];

    *(uint64_u *)&local_58[32] = 0xbcb5bfabb6bab68c;
    *(uint64_u *)&local_58[40] = 0xbac1b8c8c0bd6fbc;
    *(uint32_u *)&local_58[47] = 0x58cbc4ba;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_1465ad000_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xba257ae6;
    sub_141279100(this, local_24, 4);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465ad000_vtbl *)((void *)&g_1465ad000));
    return this;
}
