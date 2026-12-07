#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceba70.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48200.h"

struct class_1466a4760 *class_1466a4760::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x8f01f8ffecdea9f6;
    *(uint64_u *)&local_48[32] = 0xdea9f6f6eff9f3d0;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 125;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466a4760_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xea233452;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466a4760_vtbl *)((void *)&g_1466a4760));
    sub_145a48200(((struct s_145a48200_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
