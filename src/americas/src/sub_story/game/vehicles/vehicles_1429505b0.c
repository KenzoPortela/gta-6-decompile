#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429505b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"

void sub_1429505b0(void *a1, uint32_t a2)
{
    struct s_1429505b0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v3;
    void *v4, *v8;

    v1 = *(ptr_u *)&g_149df7ab0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = 0x1ffff;
                *(uint32_u *)a1 = v7;
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = 0x1ffff;
        *(uint32_u *)a1 = v7;
        return;
    }
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    for (;;) {
        v10 = v9 * (uint32_t)v3;
        if (*(uint32_u *)(v8 + v10 + 160) == a2) break;
        v11 = v3 + 1;
        v12 = v2 > v11 ? v2 : v11;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v3) {
                v3 = v12;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
        if ((uint32_t)v3 == v2) {
            v7 = 0x1ffff;
            *(uint32_u *)a1 = v7;
            return;
        }
    }
    v15 = (v10 / v9) & 0x1ffff;
    v7 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    *(uint32_u *)a1 = v7;
    return;
}
