#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f856e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

float sub_144f856e0(struct s_144f856e0_0 *a1)
{
    int32_t v1;
    float v2, v5, v7;
    void *v3;
    uint64_t v4, v6;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0.0f;
    } else {
        v3 = (void *)a1->f0x98_64;
        v4 = 0;
        v5 = 0.0f;
        do {
            v6 = v4 + 1;
            v7 = v5 + *(float_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 4752);
            v4 = v6;
            v5 = v7;
        } while ((uint64_t)v1 != v4);
        v2 = v7 * 1.75f;
    }
    return f32_max_x86(a1->f0xfc_f32, v2 / (float)v1);
}
