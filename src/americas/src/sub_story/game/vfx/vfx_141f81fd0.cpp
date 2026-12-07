#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81fd0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1461fa760 *class_1461fa760::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 440;
    *(uint64_u *)&local_58[32] = 0xf2ce1b1b1b0b0eff;
    *(uint64_u *)&local_58[40] = 0x2925291728161f1f;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_1461fa760_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xc2a3ec6a;
    sub_141279100(this, local_26, 4);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1461fa760_vtbl *)((void *)&g_1461fa760));
    return this;
}
