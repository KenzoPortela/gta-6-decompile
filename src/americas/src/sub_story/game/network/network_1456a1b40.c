#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1456a1b40(struct s_1456a1b40_0 *a1, struct s_1456a1b40_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11;
    uint64_t v2, v3, v8;
    struct s_1456a1b40_32 *v5;
    uint32_t v6;
    struct s_1456a1b40_33 *v10;

    v1 = (void *)a1->f0x8_64;
    v2 = (((((((((uint64_t)a2->f0x0_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ a2->f0x1_8) * 0x100000001b3) ^ a2->f0x2_8) * 0x100000001b3) ^ a2->f0x3_8) * 0x100000001b3) & a1->f0x30_64;
    v3 = (v2 << 4) + a1->f0x18_64;
    v4 = (void *)(v3 + 8);
    v5 = *(ptr_u *)v4;
    if (v5 == v1) {
        return;
    }
    v6 = a2->f0x0_32;
    v7 = *(ptr_u *)v3;
    while (v6 != v5->f0x10_32) {
        if (v5 == v7) {
            return;
        }
        v5 = (struct s_1456a1b40_32 *)v5->f0x8_64;
    }
    if (v5 == NULL) {
        return;
    }
    v8 = v2 << 1;
    v9 = *(ptr_u *)v3;
    if (*(uint64_u *)v4 != (uint64_t)v5) {
        if (v9 == v5) {
            *(uint64_u *)v3 = v5->f0x0_64;
        }
    } else if (v9 != v5) {
        *(uint64_u *)v4 = v5->f0x8_64;
    } else {
        *(ptr_u *)v3 = v1;
        *(ptr_u *)v4 = v1;
    }
    v10 = (struct s_1456a1b40_33 *)v5->f0x0_64;
    a1->f0x10_64 = a1->f0x10_64 - 1;
    *(ptr_u *)v5->f0x8_64 = v10;
    v10->f0x8_64 = v5->f0x8_64;
    v11 = (void *)v5->f0x18_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 0, v8, a1);
        sub_145613720();
    }
    sub_145613720();
    return;
}
