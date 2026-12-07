#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6400.h"

void sub_1454d6400(int32_t a1, void *a2, void *a3)
{
    float v1, v3;
    uint64_t v2;

    *(uint32_u *)a3 = 0;
    if (a1 >= 1) {
        v1 = 0.0f;
        v2 = 0;
        do {
            v3 = v1 + *(float_u *)(a2 + (v2 << 2));
            v2 = v2 + 1;
            *(float_u *)a3 = v3;
            v1 = v3;
        } while ((uint32_t)a1 != v2);
    }
    return;
}
