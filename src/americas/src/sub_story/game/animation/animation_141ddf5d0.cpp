#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146376fb0 *class_146376fb0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[57];
    uint8_t local_2f[39];

    *(uint64_u *)&local_68[48] = 0x7786a6b6470624d;
    *(uint64_u *)&local_68[32] = 0x401669355e61603c;
    *(uint64_u *)&local_68[40] = 0x1f7270616d5f6d66;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 57) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 24);
    this->vt = ((struct class_146376fb0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x268cc7cc;
    sub_141279100(this, local_2f, 1);
    if (*(uint8_t *)&local_68[56] == 1) {
        v4 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v4 + 81) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146376fb0_vtbl *)((void *)&g_146376fb0));
    return this;
}
