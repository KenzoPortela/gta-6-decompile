#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"

int8_t sub_144e7c8a0(void)
{
    struct s_144e7c8a0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_144e7c920(*(uint64_u *)&g_149feefc8, *(uint32_u *)(v4 + v5 * v1->f0x8_32 + 156));
            v1 = *(ptr_u *)&g_14abb6918;
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return 1;
}

void sub_144e7c920(struct s_144e7c920_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v14;
    void *v3, *v4, *v5, *v8, *v10, *v12, *v13;
    struct s_144e7c920_32 *v9;
    uint32_t v11;

    v1 = sub_144e7ca20(a2);
    v2 = a1->f0x1b0_64 + ((uint32_t)v1 << 4);
    v3 = (void *)(v2 + 4);
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = (void *)(v2 + 8);
    v5 = *(ptr_u *)v4;
    for (;;) {
        v6 = a1->f0x190_64 + (uint64_t)*(uint32_u *)(v5 + 16) * 104;
        ((fn_t)*(uint64_u *)(v6 + 80))((v6 + 15) & 0xfffffffffffffff0, v5);
        if (*(uint32_u *)(v5 + 4) == 0) {
            v7 = *(uint32_u *)v3;
            v8 = *(ptr_u *)v4;
            v9 = v5 + 24;
            v10 = v8 + v7 * 24;
            if (v9 != v10) {
                do {
                    sub_14082a380((void *)v9 - 24, v9);
                    *(uint32_u *)((void *)v9 - 8) = v9->f0x10_32;
                    v9 = (void *)v9 + 24;
                } while (v9 != v10);
                v7 = *(uint32_u *)v3;
                v8 = *(ptr_u *)v4;
            }
            v11 = (uint32_t)v7 - 1;
            *(uint32_u *)v3 = v11;
            v12 = v8 + (uint64_t)v11 * 24;
            *(uint32_u *)(v12 + 4) = 0;
            v13 = v12 + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
        } else {
            v5 = v5 + 24;
        }
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)v3 * 24 + *(uint64_u *)v4) break;
    }
    return;
}
