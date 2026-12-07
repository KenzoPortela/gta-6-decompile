#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589bb60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/network/network_14589bac0.h"

void sub_14589bb60(struct s_14589bb60_0 *a1)
{
    struct s_14589bb60_32 *v1;
    uint32_t v2, v3;

    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    sub_141a2fbc0(a1->f0x28_64);
    v1 = (struct s_14589bb60_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    return;
}
