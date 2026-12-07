#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589bac0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/network/network_14589bb60.h"

void sub_14589bac0(struct s_14589bac0_0 *a1)
{
    struct s_14589bac0_32 *v1, *v6;
    void *v2, *v5;
    uint32_t v3, v4, v7, v8;

    sub_14589bb60(a1);
    v1 = (struct s_14589bac0_32 *)a1->f0x20_64;
    v2 = (void *)a1 + 24;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)v2 = 0;
    v5 = (void *)a1->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1);
    a1->f0x28_64 = 0;
    v6 = (struct s_14589bac0_32 *)a1->f0x20_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6); return;
            }
        }
    }
    return;
}
