#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae100.h"

void sub_1455ae100(struct s_1455ae100_0 *a1)
{
    struct s_1455ae100_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    void *v6;
    struct s_1455ae100_33 *v8, *v9, *v10;
    uint8_t v11;

    v1 = (struct s_1455ae100_32 *)a1->f0xf0010_64;
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = v1->f0x10_32;
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = (void *)v1->f0x0_64;
                v7 = v4 << 3;
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    v9 = (struct s_1455ae100_33 *)v1->f0x28_64;
                    do {
                        v10 = (struct s_1455ae100_33 *)v8->f0x20_64;
                        v8->f0x0_64 = (uint64_t)v9;
                        v1->f0x28_64 = (uint64_t)v8;
                        v5 = v5 - 1;
                        v9 = v8;
                        v8 = v10;
                    } while (v8 != NULL);
                    v6 = (void *)v1->f0x0_64;
                    v8 = v10;
                }
                *(uint64_u *)(v6 + v7) = 0;
                v4 = v4 + 1;
                if (v4 >= v2) {
                    v11 = 0;
                } else {
                    v11 = v5 != 0;
                }
            } while (v11 != 0);
        }
    }
    v1->f0x10_32 = 0;
    a1->f0xf001c_32 = 0x3000;
    return;
}
