#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614c20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

void sub_145614c20(struct s_145614c20_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    struct s_145614c20_32 *v2;
    uint64_t v3, v4;
    struct s_145614c20_33 *v5;
    struct s_145614c20_34 *v8;
    uint8_t local_18[16];

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return;
    }
    v2 = (struct s_145614c20_32 *)VCALL(a1, 1)(a1, local_18);
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_64;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v5 = (struct s_145614c20_33 *)a1->f0x18_64;
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v4;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, v4, 0);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = *(ptr_u *)&local_18[8];
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
            }
        }
    }
    return;
}
