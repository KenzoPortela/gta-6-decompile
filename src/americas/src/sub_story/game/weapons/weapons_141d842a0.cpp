#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d842a0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a180.h"

struct class_146513440 *class_146513440::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[68];
    uint8_t local_34[44];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_146515a88;
    *(uint32_u *)&local_78[63] = 0x1284757b;
    *(uint8_t *)&local_78[67] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 68) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 35);
    this->vt = ((struct class_146513440_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x64d0a96;
    sub_141279100(this, local_34, 4);
    if (*(uint8_t *)&local_78[67] == 1) {
        v4 = 0xffffffffffffffdd;
        do {
            *(uint8_t *)(local_78 + v4 + 103) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146513440_vtbl *)((void *)&g_146513440));
    sub_145b6a180(((struct s_145b6a180_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
