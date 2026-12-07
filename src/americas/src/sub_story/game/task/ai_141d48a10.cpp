#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d48a10.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146406bc0 *class_146406bc0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xf81787f6c5e296d;
    *(uint64_u *)&local_48[32] = 0x6d7a747474766753;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 255;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_146406bc0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xaf9bde42;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146406bc0_vtbl *)((void *)&g_146406bc0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
