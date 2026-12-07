#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a97ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

struct s_141a97ff0_0 *sub_141a97ff0(struct s_141a97ff0_0 *a1, struct s_141a97ff0_1 *a2)
{
    uint32_t v1, v16;
    struct s_145baa4c0_0 *v2, *v18;
    uint64_t v3, v4, v7, v9, v11, v13, v15, v19;
    void *v5, *v6, *v8, *v10, *v12, *v14;
    struct s_145baa4c0_1 *v17;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_145baa4c0_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            *(uint32_u *)(v5 + 204) = 0;
            v6 = v5 + 208;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 200) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 116) = 0;
            v8 = v5 + 120;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 112) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 100) = 0;
            v10 = v5 + 104;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 96) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 84) = 0;
            v12 = v5 + 88;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 80) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v14 = v5 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v16 = a2->f0x4_32;
    if (v16 == 0) {
        return a1;
    }
    v17 = (struct s_145baa4c0_1 *)a2->f0x8_64;
    sub_142cc6f80(a1, v16);
    v18 = (struct s_145baa4c0_0 *)a1->f0x8_64;
    v19 = (uint64_t)v16 * 272;
    do {
        if (v18 != NULL) {
            sub_145baa4c0(v18, v17);
        }
        v18 = (void *)v18 + 272;
        v17 = (void *)v17 + 272;
        v19 = v19 - 272;
    } while (v19 != 0);
    a1->f0x4_32 = v16;
    return a1;
}
