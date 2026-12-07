#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142078d90.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_14652b850 *class_14652b850::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[61];
    uint8_t local_2b[35];

    *(uint64_u *)&local_68[44] = 0x57226f77606e501c;
    *(uint64_u *)&local_68[52] = 0xb7d6e7469677379;
    *(uint64_u *)&local_68[32] = 0x176a63595c545e31;
    *(uint64_u *)&local_68[40] = 0x606e501c5f6c623a;
    *(uint8_t *)&local_68[60] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 61) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 28);
    this->vt = ((struct class_14652b850_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x51a944e4;
    sub_141279100(this, local_2b, 4);
    if (*(uint8_t *)&local_68[60] == 1) {
        v4 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_68 + v4 + 89) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14652b850_vtbl *)((void *)&g_14652b850));
    return this;
}
