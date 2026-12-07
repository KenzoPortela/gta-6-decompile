#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145936f80.h"

void sub_145936f80(struct s_145936f80_0 *a1, float a2, float a3)
{
    uint64_t r8;
    float v1, v5;
    bool v2;
    void *v3, *v4;

    v1 = a1->f0x10_f32;
    if (!(v1 >= 0.0f)) {
        a1->f0x0_f32 = a2;
        v2 = !(a3 >= 0.0f);
    } else {
        v3 = (void *)a1->f0x8_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 1))(v3, v4, r8, 0.0));
        }
        v5 = a1->f0x0_f32;
        a1->f0x0_f32 = f32_fma(v1, a1->f0x4_f32 - v5, v5);
        v2 = !(a3 >= 0.0f);
    }
    a1->f0x4_f32 = a2;
    a1->f0x10_32 = 0;
    if (!v2) {
        a1->f0x14_32 = as_u32(a3);
    }
    return;
}
