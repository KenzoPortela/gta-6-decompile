#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0620.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

void sub_1455a0620(void *a1, uint16_t a2, struct s_1455a0620_2 *a3, void *a4)
{
    void *v1, *v3, *v5, *v9;
    struct s_1455a0620_33 *v2;
    uint32_t v4, v8;
    uint64_t v6, v10, v11, v12;
    struct s_1455a0620_34 *v7;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (void *)a3->f0x18_64;
    v2 = *(ptr_u *)(a3->f0x20_64 + 8);
    v4 = v2->f0x30_32;
    v3 = (void *)v2->f0x0_64;
    v5 = a1 + 12;
    v6 = a2;
    for (;;) {
        v7 = (struct s_1455a0620_34 *)sub_1401cfe60(v3, v4, *(uint32_u *)(v5 - 4), *(uint32_u *)v5);
        if (v7 != NULL) {
            v9 = v1 + ((uint64_t)v7->f0xa_16 << 2);
            v8 = v7->f0x4_32;
            if (__builtin_expect(!!(v8 != 0x98e1750c), 0)) {
                if (v8 != 0xf791a95f && v8 != 0x7aaa9f60) goto L_b7;
                *(uint32_u *)a4 = *(uint32_u *)v9;
                v10 = 4;
                v11 = 8;
            } else {
                *(uint32_u *)a4 = *(uint32_u *)v9;
                *(uint32_u *)(a4 + 4) = *(uint32_u *)(v9 + 4);
                v10 = 8;
                v11 = 12;
            }
            *(uint32_u *)(a4 + v10) = *(uint32_u *)(v9 + v10);
            *(uint32_u *)(a4 + v11) = *(uint32_u *)(v9 + v11);
        }
    L_b7:
        a4 = a4 + 16;
        v5 = v5 + 16;
        v12 = v6 - 1;
        if (v6 == 1) break;
        v6 = v12;
    }
    return;
}
