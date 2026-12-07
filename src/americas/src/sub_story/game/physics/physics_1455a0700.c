#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0700.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1455a0620.h"

void sub_1455a0700(void *a1, uint16_t a2, void *a3, struct s_1455a0700_3 *a4)
{
    struct s_1455a0700_32 *v1;
    void *v2, *v4, *v6, *v12;
    struct s_1455a0700_33 *v3;
    uint32_t v5, v11;
    uint64_t v7, v8, v13, v14, v15;
    bool v9;
    struct s_1455a0700_34 *v10;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (struct s_1455a0700_32 *)a4->f0x20_64;
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_1455a0700_33 *)v1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = a1 + 12;
    v7 = a2;
    for (;;) {
        if (v3 != NULL) {
            v8 = sub_1401cfe60(v4, v5, *(uint32_u *)(v6 - 12), *(uint32_u *)(v6 - 8));
            if (v8 != 0) {
                v9 = *(uint32_u *)(v1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v8 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) != -1;
                if (v9) goto L_b10;
            }
        }
        v10 = (struct s_1455a0700_34 *)sub_1401cfe60(v4, v5, *(uint32_u *)(v6 - 4), *(uint32_u *)v6);
        if (v10 != NULL) {
            v12 = v2 + ((uint64_t)v10->f0xa_16 << 2);
            v11 = v10->f0x4_32;
            if (__builtin_expect(!!(v11 != 0x98e1750c), 0)) {
                if (v11 != 0xf791a95f && v11 != 0x7aaa9f60) goto L_b10;
                *(uint32_u *)v12 = *(uint32_u *)a3;
                v13 = 4;
                v14 = 8;
            } else {
                *(uint32_u *)v12 = *(uint32_u *)a3;
                *(uint32_u *)(v12 + 4) = *(uint32_u *)(a3 + 4);
                v13 = 8;
                v14 = 12;
            }
            *(uint32_u *)(v12 + v13) = *(uint32_u *)(a3 + v13);
            *(uint32_u *)(v12 + v14) = *(uint32_u *)(a3 + v14);
        }
    L_b10:
        a3 = a3 + 16;
        v6 = v6 + 16;
        v15 = v7 - 1;
        if (v7 == 1) break;
        v7 = v15;
    }
    return;
}
