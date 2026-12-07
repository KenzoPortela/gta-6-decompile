#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cd40.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146470430 *class_146470430::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[55];
    uint8_t local_21[25];

    *(uint64_u *)&local_58[32] = 0x3e1160645950553b;
    *(uint64_u *)&local_58[40] = 0x686e4c176a5d5b5c;
    *(uint64_u *)&local_58[46] = 0x7263695e5c686e;
    *(uint8_t *)&local_58[54] = 1;
    v1 = 0;
    v2 = 21;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    this->vt = ((struct class_146470430_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xfa0ff8ac;
    sub_141279100(this, local_21, 4);
    if (*(uint8_t *)&local_58[54] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_58 + v4 + 77) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146470430_vtbl *)((void *)&g_146470430));
    this->f0x90_32 = 0;
    return this;
}
