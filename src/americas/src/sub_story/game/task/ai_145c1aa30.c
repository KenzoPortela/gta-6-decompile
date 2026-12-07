#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c1aa30(uint32_t a1)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v8, v10;
    void *v3, *v5, *v6;
    struct s_145c1aa30_32 *v9;

    v1 = *(uint32_u *)&g_1476597b4;
    if (v1 >= a1) {
        if (v1 <= a1) {
            *(uint32_u *)&g_1476597b4 = a1;
            return;
        }
        v2 = (uint64_t)a1 * 1072;
        v3 = (void *)(v2 + *(uint64_u *)&g_1476597b8 + 32);
        v4 = (uint64_t)v1 * 1072 - v2;
        do {
            *(uint32_u *)(v3 - 28) = 0;
            v5 = v3 - 16;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 32) = 64;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 1072;
            v4 = v4 - 1072;
        } while (v4 != 0);
    } else {
        if (*(uint32_u *)&g_1476597b0 >= a1) {
            v7 = v1;
        } else {
            sub_145c1ab20(a1);
            v7 = *(uint32_u *)&g_1476597b4;
        }
        if (v7 == a1) {
            *(uint32_u *)&g_1476597b4 = a1;
            return;
        }
        v8 = (uint64_t)v7 * 1072;
        v9 = (struct s_145c1aa30_32 *)(*(uint64_u *)&g_1476597b8 + v8);
        v10 = (uint64_t)a1 * 1072 - v8;
        do {
            if (v9 != NULL) {
                v9->f0x10_64 = (uint64_t)v9 + 32;
                v9->f0x0_64 = 64;
                v9->f0x420_8 = 0;
            }
            v9 = (void *)v9 + 1072;
            v10 = v10 - 1072;
        } while (v10 != 0);
    }
    *(uint32_u *)&g_1476597b4 = a1;
    return;
}

void sub_145c1ab20(uint32_t a1)
{
    struct s_145c1ab20_32 *v1, *v5;
    uint32_t v2;
    struct s_145c1ab20_33 *v3, *v6;
    uint64_t v4, v7;
    void *v8, *v9, *v10;

    v1 = (struct s_145c1ab20_32 *)sub_144d9c140(16, (uint64_t)a1 * 1072);
    v2 = *(uint32_u *)&g_1476597b4;
    v3 = *(ptr_u *)&g_1476597b8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 1072;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x10_64 = (uint64_t)v5 + 32;
                v5->f0x0_64 = 64;
                sub_1428e24c0(v5, v6);
                v5->f0x420_8 = v6->f0x420_8;
            }
            v5 = (void *)v5 + 1072;
            v6 = (void *)v6 + 1072;
            v7 = v7 - 1072;
        } while (v7 != 0);
        v8 = (void *)v3 + 32;
        do {
            *(uint32_u *)(v8 - 28) = 0;
            v9 = v8 - 16;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v8 == v10)) == 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 - 32) = 64;
            *(uint64_u *)v9 = 0;
            v8 = v8 + 1072;
            v4 = v4 - 1072;
        } while (v4 != 0);
        v3 = *(ptr_u *)&g_1476597b8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1476597b8 = v1;
    *(uint32_u *)&g_1476597b0 = a1;
    return;
}
