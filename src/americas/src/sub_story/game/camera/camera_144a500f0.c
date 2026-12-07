#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a500f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"

void sub_144a500f0(struct class_1466cb1e0 *a1, struct s_144a500f0_1 *a2, float a3, float a4)
{
    struct s_144a500f0_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_144a500f0_32 *v3, *v5;

    v1 = (struct s_144a500f0_1 *)a1->f0x960_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v3 = (struct s_144a500f0_32 *)a2->f0x18_64;
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            }
            v1 = (struct s_144a500f0_1 *)a1->f0x960_64;
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v5 = (struct s_144a500f0_32 *)v1->f0x18_64;
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x960_64 = (uint64_t)a2;
    }
    a1->f0xa7c_32 = as_u32(a3);
    a1->f0xa80_32 = as_u32(a4);
    return;
}
