#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8200.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc82a0.h"

struct class_1466508d0 *class_1466508d0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xb4261d241103ce1b;
    *(uint64_u *)&local_48[32] = 0x3ce1b1b141e18f5;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 88;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466508d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe3f751cf;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466508d0_vtbl *)((void *)&g_1466508d0));
    sub_141cc82a0(((char *)((void *)this)) + 16);
    return this;
}
