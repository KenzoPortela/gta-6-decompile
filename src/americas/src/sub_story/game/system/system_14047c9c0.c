#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14047c9c0(struct s_14047c9c0_0 *a1)
{
    struct s_14047c9c0_33 *v1;
    uint64_t v2, v3, v10, v11;
    void *v4, *v5, *v8, *v9, *v13, *v14, *v15, *v16;
    struct s_14047c9c0_34 *v6, *v7;
    struct s_14047c9c0_35 *v12;

    v1 = *(ptr_u *)(a1->f0x8_64 + 48);
    for (;;) {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) break;
        v1 = (struct s_14047c9c0_33 *)(v2 & 0xfffffffffffffff8);
        if (v1 == NULL) break;
    }
    v3 = (uint64_t)v1->f0x11_8 * 72;
    v4 = (void *)(*(uint64_u *)&g_1475eaeb0 + v3);
    sub_140004b40(v4);
    v5 = v4 + 40;
    v6 = *(ptr_u *)(v4 + 48);
    if (v6 == v5) {
        sub_144d9dab0(v4); return;
    }
    do {
        v7 = (struct s_14047c9c0_34 *)v6->f0x8_64;
        if (v6->f0x10_64 == (uint64_t)a1) {
            v8 = (void *)(*(uint64_u *)&g_1475eaeb0 + v3);
            v9 = v8 + 32;
            v10 = ((uint64_t)&v6->f0x10_64 - *(uint64_u *)v9) / 48;
            sub_140004b40(v8);
            v11 = *(uint64_u *)v9 + v10 * 48;
            v12 = *(ptr_u *)v11;
            v13 = (void *)(v11 + 8);
            v14 = *(ptr_u *)v13;
            v12->f0x8_64 = (uint64_t)v14;
            *(ptr_u *)v14 = v12;
            *(uint64_u *)v11 = 0;
            v15 = v8 + 56;
            *(uint64_u *)v13 = *(uint64_u *)v15;
            *(uint64_u *)v15 = v11;
            v16 = v8 + 64;
            *(uint64_u *)v16 = *(uint64_u *)v16 - 1;
            sub_144d9dab0(v8);
        }
        v6 = v7;
    } while (v6 != v5);
    sub_144d9dab0(v4); return;
}
