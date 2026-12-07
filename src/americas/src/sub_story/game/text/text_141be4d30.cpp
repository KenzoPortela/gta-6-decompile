#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be4d30.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/text/text_1458ca9a0.h"
#include "americas/src/sub_story/game/text/text_1458ca9d0.h"

struct class_146385020 *class_146385020::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 421;
    *(uint64_u *)&local_58[32] = 0xbc0006fc01fffbeb;
    *(uint64_u *)&local_58[40] = 0x170e1502f4bfe7de;
    v1 = 0;
    v2 = 107;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_146385020_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x297fb088;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146385020_vtbl *)((void *)&g_146385020));
    sub_1458ca9d0(((struct class_146385048 *)(((char *)((void *)this)) + 16)));
    sub_1458ca9a0(((struct s_1458ca9a0_0 *)(((char *)((void *)this)) + 672)));
    return this;
}
