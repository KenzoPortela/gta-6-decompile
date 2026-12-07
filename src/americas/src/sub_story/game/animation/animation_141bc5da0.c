#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc5da0(uint32_t a1)
{
    uint64_t v1, v5, v8, v11, v14;
    uint32_t v2;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14ab5679c;
    v3 = *(ptr_u *)&g_14ab567a0;
    if (v2 != 0) {
        v4 = v3 + 8;
        v5 = (uint64_t)v2 << 5;
        v6 = (void *)(v1 + 24);
        v7 = (void *)(v1 + 8);
        v8 = 0;
        do {
            if (v1 + v8 != 0) {
                v9 = v3 + v8;
                v10 = v6 + v8;
                *(uint32_u *)(v10 - 24) = *(uint32_u *)v9;
                *(uint128_u *)(v10 - 16) = 0;
                sub_140c4eb90(v7 + v8, v4 + v8);
                *(uint32_u *)v10 = *(uint32_u *)(v9 + 24);
            }
            v8 = v8 + 32;
        } while (v5 != v8);
        v11 = 0;
        do {
            v12 = v3 + v11;
            *(uint32_u *)(v12 + 12) = 0;
            v13 = v12 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 32;
        } while (v5 != v11);
        v3 = *(ptr_u *)&g_14ab567a0;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab567a0 = v1;
    *(uint32_u *)&g_14ab56798 = a1;
    return;
}
