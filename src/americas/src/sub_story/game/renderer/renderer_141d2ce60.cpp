#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2ce60.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146656b10 *class_146656b10::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xd6a6bfa0b385f0a1;
    *(uint64_u *)&local_48[32] = 0xa1a1a4b8a8abac9a;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 - 72) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_146656b10_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xdf2f8d79;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_146656b10_vtbl *)((void *)&g_146656b10));
    return this;
}
