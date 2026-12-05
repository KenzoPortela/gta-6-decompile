#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d8f3e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14038b000.h"
#include "unsorted/144e68150.h"

uint64_t sub_140d8f3e0(void *a1, uint32_t a2)
{
    struct s_140d8f3e0_32 *v1;
    struct s_140d8f3e0_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17;
    void *v5, *v6, *v11, *v12;
    uint64_t v7, v13, v14;
    struct s_140d8f3e0_34 *v9;
    int32_t v10;

    v1 = (struct s_140d8f3e0_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14a922f20;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
            *(uint32_u *)a1 = 0;
            return   (uint64_t)v1;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = v6 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
                *(uint32_u *)a1 = 0;
                return   (uint64_t)v1;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
            *(uint32_u *)a1 = 0;
            return   (uint64_t)v1;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v3) break;
            if (v17 > v3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
                *(uint32_u *)a1 = 0;
                return   (uint64_t)v1;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(v9->f0x10_64 + 20), a1);
    }
    v1 = (struct s_140d8f3e0_32 *)(uint64_t)v3;
    *(uint32_u *)a1 = 0;
    return   (uint64_t)v1;
}
