#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0ec00.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146414060 *class_146414060::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_68[57];
    uint8_t local_2f[39];

    *(uint64_u *)&local_68[48] = 0x5f2d3830393b372d;
    *(uint64_u *)&local_68[32] = 0x23210b6c233e2818;
    *(uint64_u *)&local_68[40] = 0x376323a3a253e3c;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v2 + 57) = (uint8_t)(v1 + 72) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 24);
    this->vt = ((struct class_146414060_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xeefd6b7b;
    sub_141279100(this, local_2f, 0xffffffff);
    if (*(uint8_t *)&local_68[56] == 1) {
        v3 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v3 + 81) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_146414060_vtbl *)((void *)&g_146414060));
    return this;
}
