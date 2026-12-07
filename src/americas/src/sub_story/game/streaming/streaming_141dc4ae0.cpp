#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4ae0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1466cc0a0 *class_1466cc0a0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[49];
    uint8_t local_27[31];

    *(uint64_u *)&local_58[32] = 0x75706c767b7c7a52;
    *(uint64_u *)&local_58[40] = 0x22524b6c7f493c75;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 49) = (uint8_t)(v1 + 19) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 16);
    this->vt = ((struct class_1466cc0a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x47d111b8;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v3 = 0;
        do {
            *(uint8_t *)(local_58 + v3 + 49) = 0;
            v3 = v3 + 1;
        } while (v3 != 16);
    }
    this->vt = ((struct class_1466cc0a0_vtbl *)((void *)&g_1466cc0a0));
    this->f0x10_32 = 0;
    return this;
}
