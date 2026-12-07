#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f653c0.h"

int32_t sub_142f653c0(struct s_142f653c0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v11;
    struct s_142f653c0_32 *v2;
    struct s_142f653c0_33 *v4;
    void *v5, *v8, *v13, *v15;
    int64_t v6, v12, v14;
    struct s_142f653c0_34 *v7;
    uint64_t v9, v10;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)(a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_32 == a2) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    v3 = a1->f0x68_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)(a1->f0x60_64 + ((uint64_t)(a2 % v3) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v4->f0x0_32 == a2) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((int32_t)v1 < 1) {
        return 0;
    }
    v5 = (void *)a1->f0x48_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if (v1 == (uint64_t)v6) {
            return 0;
        }
    }
    v8 = (void *)v7->f0x8_64;
    v9 = a2;
    v10 = VCALL(v8, 5)(v8, v9, v1, v3);
    v11 = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        if ((uint8_t)v10 != 0) {
            return v11;
        }
        v7 = (struct s_142f653c0_34 *)v7->f0x10_64;
        if (v7 != NULL) goto continue_b23;
        v12 = (int32_t)a1->f0x50_32;
        v13 = (void *)a1->f0x48_64;
        v14 = (int32_t)v6;
        do {
            v6 = v14 + 1;
            if (v6 >= v12) {
                return 0;
            }
            v7 = *(ptr_u *)(v13 + (v14 << 3) + 8);
            v14 = v6;
        } while (v7 == NULL);
    continue_b23:
        v15 = (void *)v7->f0x8_64;
        v10 = VCALL(v15, 5)(v15, v9);
    }
}
