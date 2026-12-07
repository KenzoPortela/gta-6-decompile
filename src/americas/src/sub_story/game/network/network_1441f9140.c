#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9140.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_14080a350.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_14321c8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441f9140(uint32_t a1)
{
    sub_1441f9160(sub_141b1d520(), a1); return;
}

void sub_1441f9160(struct s_1441f9160_0 *a1, uint32_t a2)
{
    struct s_1441f9160_32 *v1;
    uint16_t v2;
    void *v3, *v9;
    uint64_t v4, v6;
    uint32_t v5, v7, v8;
    struct s_1441f9160_34 *v10, *v11;

    v1 = (struct s_1441f9160_32 *)sub_140504440(a1->f0x20_64, a1->f0x28_32, a2);
    if (v1 == NULL) {
        return;
    }
    sub_14080a350(v1);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(v3 + (v4 << 3)) == (uint64_t)v1) break;
            v4 = v4 + 1;
            if (v2 == v4) goto L_b11;
        }
        v5 = (uint32_t)v2 - 1;
        if (v5 > (uint16_t)v4) {
            do {
                v6 = a1->f0x10_64 + (v4 << 3);
                *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
                v4 = v4 + 1;
            } while (v4 < (uint16_t)v5);
        }
        a1->f0x18_16 = v5;
    }
L_b11:
    v7 = a1->f0x28_32;
    if (v7 == 0) {
        sub_14321c8a0(v1);
        VCALL(v1, 0)(v1, 1); return;
    }
    v8 = *(uint32_u *)(v1->f0x10_64 + 8);
    v9 = (void *)(a1->f0x20_64 + ((uint64_t)(v8 % v7) << 3));
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        sub_14321c8a0(v1);
        VCALL(v1, 0)(v1, 1); return;
    }
    if (v8 != v10->f0x0_32) {
        for (;;) {
            v11 = (struct s_1441f9160_34 *)v10->f0x10_64;
            if (v11 == NULL) {
                sub_14321c8a0(v1);
                VCALL(v1, 0)(v1, 1); return;
            }
            if (v8 != v11->f0x0_32) {
                v10 = v11;
            } else {
                break;
            }
        }
        v9 = (void *)v10 + 16;
        v10 = v11;
    }
    *(uint64_u *)v9 = v10->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
    a1->f0x30_32 = a1->f0x30_32 - 1;
    sub_14321c8a0(v1);
    VCALL(v1, 0)(v1, 1); return;
}
