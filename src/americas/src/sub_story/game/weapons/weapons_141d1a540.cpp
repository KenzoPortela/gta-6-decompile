#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a540.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d360.h"

struct class_146344f90 *class_146344f90::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xf4665d6451430e5b;
    *(uint64_u *)&local_48[32] = 0x430e5b5b5b4b4e3f;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 24;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_146344f90_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xa818381b;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146344f90_vtbl *)((void *)&g_146344f90));
    sub_145a9d360(((struct s_145a9d560_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
