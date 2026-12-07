#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1c400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141363e10.h"
#include "americas/src/sub_story/game/animation/animation_1420604f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d1c400(struct s_143d1c400_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v6, v11;
    struct s_143d1c400_32 *v7;
    void *v10;

    v1 = a1->f0x94c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(a1->f0x950_64 + v2);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_141363e10(v10 + (uint32_t)v6 * v7->f0x8_32);
                v4 = a1->f0x94c_32;
            }
        continue_b8:
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v4);
    }
    a1->f0x94c_32 = 0;
    v11 = a1->f0x950_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x950_64 = 0;
    a1->f0x948_32 = 0;
    return;
}
