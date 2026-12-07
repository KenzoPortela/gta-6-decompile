#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8410.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_145235d30.h"

void sub_1403a8410(struct class_14655ce30 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_145235d30(*(uint64_u *)&g_149e52030, v1, a1->f0x10_32, a3, a4);
    if (a2 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 14)(v5, 28, 0, 0);
            VCALL(v5, 41)(v5, 1, 1, 2);
            v4 = a1->f0x10_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
