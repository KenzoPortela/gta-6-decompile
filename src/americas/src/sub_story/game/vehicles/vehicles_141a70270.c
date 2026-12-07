#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a70270.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"

void sub_141a70270(struct class_146660100 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x124_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    a1->f0x124_32 = 0;
    return;
}
