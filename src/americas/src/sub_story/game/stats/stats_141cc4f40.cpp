#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc4f40.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_145a11560.h"

struct class_1466a3730 *class_1466a3730::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xfc6e656c594b1663;
    *(uint64_u *)&local_48[32] = 0x4b1663635c66603d;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466a3730_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6675449d;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466a3730_vtbl *)((void *)&g_1466a3730));
    sub_145a11560(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 16)));
    return this;
}
