#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a1a0e0.h"
#include "americas/src/sub_story/game/network/network_141a1a1f0.h"

void sub_141a1a0e0(struct s_141a1a0e0_0 *a1)
{
    uint32_t v1, v7, v8, v9, v12, v13;
    void *v2, *v3, *v4, *v6, *v10, *v11;
    uint64_t v5;

    v1 = a1->f0x24_32;
    if (v1 - 101 > 1) {
        if (v1 != 103) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 20;
            *(uint32_u *)(v2 + 44) = v1;
            v3 = (void *)a1->f0x0_64;
            ((fn_t)*(uint64_u *)v3)();
        }
    } else {
        if (__builtin_expect(!!(a1->f0x120_32 < a1->f0x34_32), 0)) {
            v4 = (void *)a1->f0x0_64;
            *(uint32_u *)(v4 + 40) = 67;
            VTCALL(v4, 0)(a1);
        }
        v5 = a1->f0x1a0_64 + 16;
        ((fn_t)*(uint64_u *)v5)();
    }
    for (;;) {
        v6 = (void *)a1->f0x1a0_64;
        if (*(uint8_t *)(v6 + 25) != 0) break;
        VTCALL(v6, 0)(a1);
        v7 = a1->f0x130_32;
        if (v7 == 0) {
            VCALL(&a1->f0x1a0_64, 2)(a1);
        } else {
            v8 = 0;
            v9 = v7;
            do {
                v10 = (void *)a1->f0x10_64;
                if (v10 != NULL) {
                    *(uint32_u *)(v10 + 8) = v8;
                    *(uint32_u *)(v10 + 12) = v9;
                    VTCALL(v10, 0)(a1);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x1b8_64, 1))(a1, 0)   == 0) {
                    v11 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v11 + 40) = 24;
                    VTCALL(v11, 0)(a1);
                }
                v12 = a1->f0x130_32;
                v13 = v8 + 1;
                v8 = v13;
                v9 = v12;
            } while (v8 < v9);
            VCALL(&a1->f0x1a0_64, 2)(a1);
        }
    }
    VCALL(&a1->f0x1c0_64, 3)(a1);
    VCALL(&a1->f0x28_64, 4)(a1);
    sub_141a1a1f0(a1); return;
}
