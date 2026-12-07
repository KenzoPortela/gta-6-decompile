#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1452467c0(uint32_t a1, void *a2, struct s_1452467c0_2 *a3)
{
    void *v1;
    uint32_t v2, v3, v6, v7, v10;
    uint64_t v4, v5, v8, v9;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + (uint64_t)a1 * 12;
    v2 = a3->f0x4_32;
    do {
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v2 << 2;
        if (v2 != 0) {
            v5 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)a3 + v5 + 8) == v3) goto L_b4;
                v5 = v5 + 4;
                if (v4 == v5) break;
            }
        }
        v6 = v2 + 1;
        a3->f0x4_32 = v6;
        *(uint32_u *)((void *)a3 + v4 + 8) = v3;
        v2 = v6;
    L_b4:
        v7 = *(uint32_u *)(a2 + 4);
        if (v7 == 0xf000) goto continue_b5;
        v8 = (uint64_t)v2 << 2;
        if (v2 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)((void *)a3 + v9 + 8) == v7) goto continue_b5;
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        v10 = v2 + 1;
        a3->f0x4_32 = v10;
        *(uint32_u *)((void *)a3 + v8 + 8) = v7;
        v2 = v10;
    continue_b5:
        a2 = a2 + 12;
    } while (a2 != v1);
    return;
}
