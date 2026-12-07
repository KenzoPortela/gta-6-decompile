#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aa260.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454aa260(struct s_1454aa260_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v5, v12, v14;
    int32_t v3, v8, v9;
    void *v4, *v10, *v15;
    struct s_1454aa260_32 *v6;
    uint32_t v7, v13;
    int64_t v11;
    struct s_1454aa260_33 *v16, *v17;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = (uint64_t)(((int64_t)(int32_t)a1->f0x28_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)&local_38 - v1;
    v3 = a1->f0x20_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
    v7 = 0;
    v8 = v3;
    do {
        if (v6->f0x10_8 != 0 || v6->f0x11_8 != 0) {
            sub_140c82eb0((void *)v6 + 32);
            v8 = a1->f0x20_32;
        } else {
            *(uint64_u *)(v2 + ((uint64_t)v7 << 3)) = v6->f0x0_64;
            v7 = v7 + 1;
        }
        v6 = (struct s_1454aa260_32 *)v6->f0xc0_64;
        if (v6 != NULL) continue;
        v9 = v5 + 1;
        if (v9 >= v8) continue;
        v10 = (void *)a1->f0x18_64;
        v11 = (int64_t)v9 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v10 + (v11 << 3) - 8);
            if (v6 != NULL) break;
            if (v11 < v8) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v5 = v11 - 1;
    } while (v6 != NULL);
    if (((v8 == 0) | (v7 == 0)) != 0) {
        return;
    }
    v12 = v2 + ((uint64_t)v7 << 3);
    for (;;) {
        v13 = a1->f0x20_32;
        if (v13 != 0) {
            v14 = *(uint64_u *)v2;
            v15 = (void *)(a1->f0x18_64 + ((v14 % v13) << 3));
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                if (v14 != v16->f0x0_64) {
                    for (;;) {
                        v17 = (struct s_1454aa260_33 *)v16->f0xc0_64;
                        if (v17 == NULL) goto L_b23;
                        if (v14 == v17->f0x0_64) {
                            v15 = (void *)v16 + 192;
                            v16 = v17;
                            break;
                        }
                        v16 = v17;
                    }
                }
                *(uint64_u *)v15 = v16->f0xc0_64;
                sub_140c86150((void *)v16 + 32);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 208);
                a1->f0x28_32 = a1->f0x28_32 - 1;
            }
        }
    L_b23:
        v2 = v2 + 8;
        if (v2 == v12) break;
    }
    return;
}
