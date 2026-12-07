#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004100.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142004100(struct s_142004100_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v7;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(8, v2 << 4);
    }
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v3, v1, v4 << 4);
    }
    if (a3 != a2) {
        v5 = v4 << 4;
        v6 = v3 + v5;
        v7 = (v2 << 4) - v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
            }
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xc_32 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
