#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142644c70.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_1426433f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146205d50::vf5()
{
    struct s_142644c70_32 *v1;
    uint32_t v2, v3, v7, v11, v13;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8, v12, v16, v17, v18;
    struct s_142644c70_33 *v9, *v10;
    struct s_142644c70_34 *v14, *v15;

    v1 = (struct s_142644c70_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (((v3 != 0) & v4) != 1) {
        v5 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_142644c70_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b19;
        do {
            v10 = (struct s_142644c70_33 *)v9->f0x40_64;
            v11 = v9->f0x28_32;
            if (v11 != 0) {
                v12 = 0;
                v13 = v11;
                do {
                    v14 = ((struct s_142644c70_34 *)(*(ptr_u *)(v9->f0x20_64 + (v12 << 3))));
                    if (v14 == NULL) goto continue_b11;
                    do {
                        v15 = (struct s_142644c70_34 *)v14->f0x20_64;
                        if (v14->f0x1a_16 == 0) goto continue_b9;
                        v16 = v14->f0x10_64;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    continue_b9:
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 40);
                        v14 = v15;
                    } while (v14 != NULL);
                    v13 = v9->f0x28_32;
                continue_b11:
                    v12 = v12 + 1;
                } while (v12 < v13);
            }
            v17 = v9->f0x20_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v9->f0x20_64 = 0;
            v9->f0x30_32 = 0;
            v9->f0x28_32 = 0;
            if (v9->f0x1a_16 == 0) goto continue_b17;
            v18 = v9->f0x10_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b17:
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 72);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b19:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}
