#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc18a0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465abf60 *class_1465abf60::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[28];

    *(uint64_u *)&local_58[32] = 0xded7e1cdd8dcd8ae;
    *(uint64_u *)&local_58[40] = 0xdce3daeae2df91de;
    *(uint32_u *)&local_58[47] = 0x7aede6dc;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_1465abf60_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe5f777e4;
    sub_141279100(this, local_24, 4);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465abf60_vtbl *)((void *)&g_1465abf60));
    return this;
}
