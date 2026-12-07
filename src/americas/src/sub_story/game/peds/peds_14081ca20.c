#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081ca20.h"

void sub_14081ca20(void *a1, uint8_t a2)
{
    sub_14081ca30(a1 + 2168, a2); return;
}

void sub_14081ca30(struct s_14081ca30_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1 != 0) {
            v2 = (void *)a1->f0xb0_64;
            v3 = 0;
            for (;;) {
                v4 = v2 + (v3 << 3);
                *(uint64_u *)*(uint64_u *)v4 = 0;
                v3 = v3 + 1;
                *(uint32_u *)(*(uint64_u *)v4 + 8) = 0;
                if (v1 == v3) break;
            }
        }
    } else if (v1 != 0) {
        v5 = a1->f0x98_64;
        v6 = (void *)a1->f0xb0_64;
        v7 = 0;
        for (;;) {
            v8 = v6 + (v7 << 3);
            *(uint64_u *)*(uint64_u *)v8 = v5;
            v7 = v7 + 1;
            *(uint32_u *)(*(uint64_u *)v8 + 8) = 1;
            if (v1 == v7) break;
        }
    }
    return;
}
