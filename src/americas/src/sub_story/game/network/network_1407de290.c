#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407de290.h"
#include "americas/src/sub_story/game/script/script_1407de3c0.h"

void sub_1407de290(struct s_1407de290_0 *a1, void *a2)
{
    struct s_1407de290_32 *v1;
    uint32_t v2, v5, v6, v8, v12;
    struct s_1407de290_33 *v3;
    void *v4;
    uint64_t v7, v9, v10, v11, v13, v14, v15;

    v1 = (struct s_1407de290_32 *)a1->f0x0_64;
    v2 = v1->f0x1c_32;
    if (v2 == 0x80000014) {
        v3 = (struct s_1407de290_33 *)a1->f0x20_64;
        if ((v3->f0x6c_8 & 0x1c) == 0) {
            if (a1->f0x8_32 != 0) {
                v4 = (void *)a1 + 40;
                v5 = 0;
                do {
                    sub_1407de380(v4 + a1->f0x10_32 * v5, a2);
                    v6 = v5 + 1;
                    v5 = v6;
                } while (v5 < a1->f0x8_32);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return;
            }
            v7 = v3->f0x8_64;
            v8 = 0;
            do {
                v9 = a1->f0x10_32 * v8 + (uint64_t)a1;
                v10 = 0;
                for (;;) {
                    v11 = sub_1407de3c0(v7, v10);
                    if (v11 == -1) break;
                    v10 = v11 + 1;
                    sub_1407de380(v9 + (v11 << 3) + 40, a2);
                }
                v12 = v8 + 1;
                v8 = v12;
            } while (v8 < a1->f0x8_32);
        }
    } else if (v2 != 0x80000006) {
        v13 = v1->f0x8_64;
        v14 = 0;
        for (;;) {
            v15 = sub_1407de3c0(v13, v14);
            if (v15 == -1) break;
            v14 = v15 + 1;
            sub_1407de380((void *)a1 + (v15 << 3) + 8, a2);
        }
    }
    return;
}

void sub_1407de380(void *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    if ((((~v1 & 0x7171717100000000) == 0) | (v1 == 0)) == 1) {
        v2 = v1 & 0x8e8e8e8effffffff;
        *(uint64_u *)a1 = (v2 == 0 ? v2 : a2) + v2;
    }
    return;
}
