#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57930.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"

struct class_1466600e0 *class_1466600e0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0xc2b2abccdfe99ccf;
    *(uint64_u *)&local_48[32] = 0xe99ccfdbdbd5d8f5;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 46) = (uint8_t)(v1 - 74) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466600e0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xb4feff43;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v3 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v3 + 59) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1466600e0_vtbl *)((void *)&g_1466600e0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0xffffffff;
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0;
    return this;
}
