#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff7e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_141e393c0.h"
#include "americas/src/sub_story/game/network/network_143ec3d90.h"

void sub_145eff7e0(struct s_145eff7e0_0 *a1, struct class_14655da90 *a2, struct s_145eff7e0_2 *a3)
{
    struct s_145eff7e0_2 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 1)) {
        return;
    }
    v1 = (struct s_145eff7e0_2 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1, a2, a3);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        v4 = atomic_add32((uint64_t)&a3->f0x8_32, 1);
    }
    return;
}
