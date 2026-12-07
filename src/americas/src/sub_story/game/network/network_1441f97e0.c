#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f97e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1441f97e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(a2 + (v1 << 3)) != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_1441f9800(struct s_1441f9800_0 *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v4, *v6, *v10, *v13, *v14;
    uint64_t v3;
    struct s_1441f9800_32 *v7;
    struct s_1441f9800_33 *v11, *v12;

    v1 = a1->f0x6c_32;
    v2 = (void *)a1->f0x70_64;
    v3 = sub_1441f97e0(v1, v2, a2);
    if ((uint32_t)v3 >= v1) {
        return;
    }
    if (a3 != 2) {
        v4 = (void *)a1 + ((int64_t)a3 << 2) + 120;
    } else {
        v5 = a1->f0x58_32;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)a1->f0x50_64;
        v7 = *(ptr_u *)(v6 + ((uint64_t)(a4 % v5) << 3));
        if (v7 == NULL) {
            return;
        }
        while (v7->f0x0_32 != a4) {
            v7 = (struct s_1441f9800_32 *)v7->f0x8_64;
            if (v7 == NULL) {
                return;
            }
        }
        v8 = v7->f0x4_32;
        v7->f0x4_32 = v8 - 1;
        if (v8 == 1) {
            v9 = a1->f0x58_32;
            if (v9 != 0) {
                v10 = v6 + ((uint64_t)(a4 % v9) << 3);
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    if (v11->f0x0_32 != a4) {
                        for (;;) {
                            v12 = (struct s_1441f9800_33 *)v11->f0x8_64;
                            if (v12 == NULL) goto L_b22;
                            if (v12->f0x0_32 == a4) {
                                v10 = (void *)v11 + 8;
                                v11 = v12;
                                break;
                            }
                            v11 = v12;
                        }
                    }
                    *(uint64_u *)v10 = v11->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                    a1->f0x60_32 = a1->f0x60_32 - 1;
                    v2 = (void *)a1->f0x70_64;
                }
            }
        }
    L_b22:
        v4 = (void *)a1 + 128;
        v3 = (uint32_t)v3;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    v13 = v2 + ((uint64_t)(uint32_t)v3 << 3);
    v14 = v13 + 8;
    memmove(v13, v14, v2 + ((uint64_t)a1->f0x6c_32 << 3) - (uint64_t)v14);
    a1->f0x6c_32 = a1->f0x6c_32 - 1;
    return;
}
