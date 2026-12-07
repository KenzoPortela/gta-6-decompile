#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"

void sub_144890cf0(struct s_144890cf0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_144890cf0_32 *v3;
    void *v6, *v8;

    if (__builtin_expect(!!(a1->f0x310_8 != 0), 1)) {
        return;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = (uint32_t)v2 * v3->f0x8_32;
                a1->f0x310_8 = 1;
                v8 = v6 + v7;
                sub_141215fe0(v8, 7); return;
            }
        }
    }
    return;
}
