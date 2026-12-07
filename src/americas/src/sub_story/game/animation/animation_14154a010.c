#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14154a010.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

struct s_14154a010_16 *sub_14154a010(struct s_144e28fc0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14154a010_16 *v1;

    v1 = (struct s_14154a010_16 *)sub_144e28fc0(a1, a3, 36);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return v1;
    }
    return sub_14154a050(a2, v1->f0x10_64);
}

void *sub_14154a050(void *a1, struct s_14154a050_1 *a2)
{
    uint32_t v1, v3;
    struct s_14154a050_1 *v2;

    *(uint64_u *)a1 = 0;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
