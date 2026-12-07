#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59da0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146538a60::vf5()
{
    uint64_t rax;
    struct s_143c59da0_32 *v1;
    uint32_t v2, v3, v7, v11, v13;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8, v12, v16;
    struct s_143c59da0_33 *v9, *v10;
    struct s_143c59da0_34 *v14, *v15;

    v1 = (struct s_143c59da0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (((v3 != 0) & v4) != 1) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_143c59da0_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b13;
        do {
            v10 = (struct s_143c59da0_33 *)v9->f0x28_64;
            v11 = v9->f0x18_32;
            if (v11 != 0) {
                v12 = 0;
                v13 = v11;
                do {
                    v14 = ((struct s_143c59da0_34 *)(*(ptr_u *)(v9->f0x10_64 + (v12 << 3))));
                    if (v14 == NULL) goto continue_b8;
                    do {
                        v15 = (struct s_143c59da0_34 *)v14->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                        v14 = v15;
                    } while (v14 != NULL);
                    v13 = v9->f0x18_32;
                continue_b8:
                    v12 = v12 + 1;
                } while (v12 < v13);
            }
            v16 = v9->f0x10_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b13:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}
