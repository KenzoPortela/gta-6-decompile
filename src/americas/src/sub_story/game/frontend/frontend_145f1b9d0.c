#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b9d0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"

void sub_145f1b9d0(void *a1, struct s_145f1b9d0_1 *a2)
{
    uint32_t v1, v7, v8;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_145f1b9d0_32 *v5;

    v1 = a2->f0xec_32;
    v2 = (void *)a2 + 64;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(a2->f0x108_64 + (v3 << 3));
            if (v4 != 0) {
                sub_140a5c2e0(*(uint64_u *)a1, v4);
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    v5 = (struct s_145f1b9d0_32 *)a2->f0x48_64;
    if (v5 == v2) {
        return;
    }
    v6 = *(ptr_u *)a1;
    do {
        v7 = v5->f0x10_32;
        v8 = *(uint32_u *)v6;
        if (v7 >> 5 != v8) {
            v5->f0x10_32 = (v7 & 0x1f) | (v8 << 5);
            sub_140a5c3b0(v6 + 8, v5);
            v6 = *(ptr_u *)a1;
        }
        v5 = (struct s_145f1b9d0_32 *)v5->f0x8_64;
    } while (v5 != v2);
    return;
}
