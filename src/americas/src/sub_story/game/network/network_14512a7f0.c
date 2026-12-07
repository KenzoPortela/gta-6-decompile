#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a7f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14512a7f0(uint32_t a1)
{
    uint64_t v1, v2, v5, v10, v12;
    struct s_14512a7f0_32 *v3, *v8;
    void *v4, *v9, *v11;
    struct s_14512a7f0_33 *v6;
    struct s_14512a7f0_34 *v7;

    v1 = (uint64_t)a1 * 88;
    v2 = v1 + (uint64_t)g_149a46b80;
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    v3 = (void *)g_149a46b70 + v1;
    v4 = (void *)&g_149a46ba0 + v1;
    sub_140004b40(v4);
    sub_140004b40(&g_149a46d78);
    v5 = *(uint64_u *)v2;
    if (v5 == 0) {
        sub_144d9dab0(&g_149a46d78);
        sub_144d9dab0(v4); return;
    }
    for (;;) {
        v6 = *(ptr_u *)v3;
        v7 = (struct s_14512a7f0_34 *)v6->f0x10_64;
        *(uint64_u *)v3 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        v8 = *(ptr_u *)v3;
        *(uint64_u *)((v8 == NULL ? (uint64_t)v3 : (uint64_t)v8) + 8) = 0;
        *(uint64_u *)v2 = v5 - 1;
        v9 = (void *)v7 + 136;
        v10 = v1 + (uint64_t)g_149a46b90;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            *(ptr_u *)v11 = v9;
            v7->f0x90_64 = *(uint64_u *)v10;
            *(ptr_u *)v10 = v9;
            if (*(uint64_u *)(g_149a46b88 + v1) == 0) {
                *(ptr_u *)(g_149a46b88 + v1) = v9;
            }
        } else {
            *(ptr_u *)v10 = v9;
            *(ptr_u *)(g_149a46b88 + v1) = v9;
        }
        v12 = v1 + (uint64_t)g_149a46b98;
        *(uint64_u *)v12 = *(uint64_u *)v12 + 1;
        v7->f0x11c_8 = v7->f0x11c_8 | 0x20;
        v5 = *(uint64_u *)v2;
        if (v5 == 0) break;
    }
    sub_144d9dab0(&g_149a46d78);
    sub_144d9dab0(v4); return;
}
