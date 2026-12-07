#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24bb0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/peds/peds_145ab0c10.h"

struct class_1466d00d0 *class_1466d00d0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x74e6dde4d1c38edf;
    *(uint64_u *)&local_48[32] = 0xc38edfd1e4cbd5b8;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466d00d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5d0bfb3c;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466d00d0_vtbl *)((void *)&g_1466d00d0));
    sub_145ab0c10(((struct s_145ab0c10_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
