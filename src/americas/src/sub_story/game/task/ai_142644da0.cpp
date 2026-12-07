#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142644da0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_1426433f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146205ce0::vf6(void *a2)
{
    struct s_142644da0_32 *v1;
    uint32_t v2, v3, v8, v10;
    void *v4;
    struct s_142644da0_33 *v5, *v6, *v7;
    uint64_t v9, v13, v14, v15;
    struct s_142644da0_34 *v11, *v12;

    v1 = (struct s_142644da0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_142644da0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_142644da0_33 *)v6->f0x40_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_142644da0_33 *)v5->f0x40_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 64;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x40_64;
    v8 = v5->f0x28_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_142644da0_34 *)(*(ptr_u *)(v5->f0x20_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b18;
            do {
                v12 = (struct s_142644da0_34 *)v11->f0x20_64;
                if (v11->f0x1a_16 == 0) goto continue_b16;
                v13 = v11->f0x10_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b16:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
                v11 = v12;
            } while (v11 != NULL);
            v10 = v5->f0x28_32;
        continue_b18:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v14 = v5->f0x20_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v5->f0x20_64 = 0;
    v5->f0x30_32 = 0;
    v5->f0x28_32 = 0;
    if (v5->f0x1a_16 != 0) {
        v15 = v5->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}
