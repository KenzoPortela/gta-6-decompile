#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0ec90.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1464152e0 *class_1464152e0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_68[57];
    uint8_t local_2f[39];

    *(uint64_u *)&local_68[48] = 0xef9d8880898b879d;
    *(uint64_u *)&local_68[32] = 0xb3b19bfcb3aeb888;
    *(uint64_u *)&local_68[40] = 0xb3c6828a8a958e8c;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v2 + 57) = (uint8_t)(v1 - 40) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 24);
    this->vt = ((struct class_1464152e0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xaa10e246;
    sub_141279100(this, local_2f, 0xffffffff);
    if (*(uint8_t *)&local_68[56] == 1) {
        v3 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v3 + 81) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1464152e0_vtbl *)((void *)&g_1464152e0));
    return this;
}
