#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142078e30.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14652c0c0 *class_14652c0c0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[62];
    uint8_t local_2a[34];

    *(uint64_u *)&local_68[45] = 0xd09becdedfd8e4d6;
    *(uint64_u *)&local_68[53] = 0x84f6e7ede2e0ecf2;
    *(uint64_u *)&local_68[32] = 0xdfc18dd7ced9d5ae;
    *(uint64_u *)&local_68[40] = 0xd8e4d6c193e0e8d1;
    *(uint8_t *)&local_68[61] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 62) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 29);
    this->vt = ((struct class_14652c0c0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x66c33196;
    sub_141279100(this, local_2a, 4);
    if (*(uint8_t *)&local_68[61] == 1) {
        v4 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_68 + v4 + 91) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14652c0c0_vtbl *)((void *)&g_14652c0c0));
    return this;
}
