#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269db60.h"

void sub_14269db60(int32_t a1, void *a2, struct s_14269db60_2 *a3)
{
    void *v1;
    uint64_t v2;
    float v3, v4;

    a3->f0x0_32 = 0;
    if (a1 < 1) {
        return;
    }
    v1 = (void *)a3->f0x60_64;
    v2 = 0;
    v3 = 0.0f;
    do {
        if (__builtin_expect(!!(!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1)), 0)) {
            v4 = v3 + *(float_u *)(a2 + (v2 << 2));
            a3->f0x0_f32 = v4;
            v3 = v4;
        }
        v2 = v2 + 1;
    } while ((uint32_t)a1 != v2);
    return;
}
