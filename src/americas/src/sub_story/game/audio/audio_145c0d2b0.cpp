#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d2b0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/audio/audio_1440af560.h"

struct class_1465a3b60 *class_1465a3b60::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[45];
    uint8_t local_1b[19];

    *(uint64_u *)&local_48[32] = 0x6957496768556036;
    *(uint32_u *)&local_48[40] = 0xfb6e5e5f;
    *(uint8_t *)&local_48[44] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 45) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 12);
    this->vt = ((struct class_1465a3b60_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x80d4db9a;
    sub_141279100(this, local_1b, 4);
    if (*(uint8_t *)&local_48[44] == 1) {
        v4 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_48 + v4 + 57) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465a3b60_vtbl *)((void *)&g_1465a3b60));
    this->f0x10_32 = 0;
    return this;
}
