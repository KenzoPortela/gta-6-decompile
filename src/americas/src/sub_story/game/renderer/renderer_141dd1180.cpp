#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1180.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14641c400 *class_14641c400::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[57];
    uint8_t local_2f[39];

    *(uint64_u *)&local_68[48] = 0xba2c1d2318162228;
    *(uint64_u *)&local_68[32] = 0x1618eec70e1905f3;
    *(uint64_u *)&local_68[40] = 0x6d1171d17241b17;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    v2 = 93;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 57) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 24);
    this->vt = ((struct class_14641c400_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xaed1e5bb;
    sub_141279100(this, local_2f, 0xffffffff);
    if (*(uint8_t *)&local_68[56] == 1) {
        v4 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v4 + 81) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14641c400_vtbl *)((void *)&g_14641c400));
    return this;
}
