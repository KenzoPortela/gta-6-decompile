#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e116c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1462f7c60 *class_1462f7c60::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[45];
    uint8_t local_1b[19];

    *(uint64_u *)&local_48[32] = 0xf8ce1f11240b15f8;
    *(uint32_u *)&local_48[40] = 0xb321171e;
    *(uint8_t *)&local_48[44] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 45) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 12);
    this->vt = ((struct class_1462f7c60_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xcd9f180b;
    sub_141279100(this, local_1b, 1);
    if (*(uint8_t *)&local_48[44] == 1) {
        v4 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_48 + v4 + 57) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462f7c60_vtbl *)((void *)&g_1462f7c60));
    return this;
}
