#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145033d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_145033d40(struct s_145033d40_0 *a1, uint8_t a2)
{
    struct s_145033d40_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3;
    void *v6, *v8;

    v1 = (struct s_145033d40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0xac_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (void *)a1 + v5;
            ((fn_t)*(uint64_u *)(v6 + 184))(a1, *(uint64_u *)(v6 + 176), v2);
            v5 = v5 + 24;
            if (v4 == v5) {
                return;
            }
        }
    }
    v7 = 0;
    do {
        v8 = (void *)a1 + v7;
        if (*(uint8_t *)(v8 + 192) != 1) {
            return;
        }
        ((fn_t)*(uint64_u *)(v8 + 184))(a1, *(uint64_u *)(v8 + 176), v2);
        v7 = v7 + 24;
    } while (v4 != v7);
    return;
}
