#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd1400.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14641c900 *class_14641c900::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[57];
    uint8_t local_2f[39];

    *(uint64_u *)&local_68[48] = 0x274656b605e6a70;
    *(uint64_u *)&local_68[32] = 0x5e60360f56614d3b;
    *(uint64_u *)&local_68[40] = 0x4e195f655f6c635f;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    v2 = 21;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 57) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 24);
    this->vt = ((struct class_14641c900_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbbe76197;
    sub_141279100(this, local_2f, 0xffffffff);
    if (*(uint8_t *)&local_68[56] == 1) {
        v4 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v4 + 81) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14641c900_vtbl *)((void *)&g_14641c900));
    return this;
}
