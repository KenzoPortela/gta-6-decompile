#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1060.h"

void sub_1454c1060(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 5;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if (__builtin_expect(!!(*(uint8_t *)(v3 + 24) == 1), 0)) {
            v4 = *(ptr_u *)v3;
            VCALL(v4, 85)(v4);
        }
        v2 = v2 + 32;
    } while (v1 != v2);
    return;
}
