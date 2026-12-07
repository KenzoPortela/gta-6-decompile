#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f66c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

uint64_t sub_1448f66c0(struct s_1448f66c0_0 *a1, struct s_1448f66c0_1 *a2)
{
    struct s_1448f66c0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1448f66c0_1 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1448f66c0_1 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1448f66c0_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x20_64 = (uint64_t)a2;
    return (uint64_t)v1;
}
