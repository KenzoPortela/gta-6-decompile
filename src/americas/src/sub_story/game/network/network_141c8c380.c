#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8c380.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c8c380(struct s_141c8c380_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v8;
    uint64_t v2, v3, v4, v7, v9, v10;
    uint16_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 168;
    v3 = sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(uint128_u *)(v5 + 144) = 0;
            *(uint64_u *)(v5 + 160) = 0;
        }
        v4 = v4 + 168;
    } while (v2 != v4);
    v6 = a1->f0xa_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = v1 + 15;
        v7 = (uint64_t)v6 * 168;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(v1 + v9 + 160);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v8 + v9) & 0xfffffffffffffff0);
            }
            v9 = v9 + 168;
            if (v7 == v9) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
