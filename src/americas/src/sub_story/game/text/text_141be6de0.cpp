#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be6de0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/text/text_1458ce220.h"
#include "americas/src/sub_story/game/text/text_1458ce240.h"
#include "americas/src/sub_story/game/text/text_1458ce260.h"
#include "americas/src/sub_story/game/text/text_1458ce2a0.h"

struct class_146384df0 *class_146384df0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 342;
    *(uint64_u *)&local_58[32] = 0x6db1b7adb2b0ac9c;
    *(uint64_u *)&local_58[40] = 0xc8bfc6b3a570988f;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    this->vt = ((struct class_146384df0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xd77ba914;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v4 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v4 + 67) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146384df0_vtbl *)((void *)&g_146384df0));
    sub_1458ce240(((struct s_140001830_35 *)(((char *)((void *)this)) + 16)));
    sub_1458ce220(((struct s_14001b020_1 *)(((char *)((void *)this)) + 40)));
    sub_1458ce260(((char *)((void *)this)) + 52);
    sub_1458ce2a0(((char *)((void *)this)) + 64);
    return this;
}
