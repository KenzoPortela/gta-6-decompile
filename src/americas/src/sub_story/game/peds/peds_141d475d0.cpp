#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d475d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1465b2680 *class_1465b2680::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xfe70676e5b4d1866;
    *(uint64_u *)&local_48[32] = 0x665f675561575443;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_1465b2680_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x67783f30;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465b2680_vtbl *)((void *)&g_1465b2680));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
