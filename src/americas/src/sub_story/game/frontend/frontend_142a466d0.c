#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a466d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

void sub_142a466d0(uint64_t a1, struct s_142a466e0_0 *a2)
{
    sub_142a466e0(a2); return;
}

void sub_142a466e0(struct s_142a466e0_0 *a1)
{
    uint16_t v1, v9;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8, v10, v12, v14, v15;
    struct s_142a466e0_32 *v11, *v13;

    sub_1459f7720(a1);
    v1 = a1->f0x32_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 9;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint16_u *)(v5 + 48) = 0;
            *(uint128_u *)(v5 + 8) = 0;
            *(uint64_u *)(v5 + 21) = 0;
            *(uint16_u *)(v5 + 29) = 1;
            *(uint8_t *)(v5 + 31) = 0;
            v6 = v5 + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 64) = 0;
            if (*(uint16_u *)(v5 + 50) == 0) goto continue_b7;
            v8 = *(uint64_u *)(v5 + 40);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b7:
            v4 = v4 + 72;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v9 = a1->f0x1a_16;
    if (v9 == 0) {
        if (a1->f0xa_16 != 0) {
            v10 = a1->f0x0_64;
            if (v10 != 0) {
                sub_144d9c130(v10); return;
            }
        }
        return;
    }
    v11 = (struct s_142a466e0_32 *)a1->f0x10_64;
    v12 = ((uint32_t)((uint64_t)v9 * 3) << 5) + (uint64_t)v11;
    v13 = v11;
    do {
        sub_142a46830(v13);
        if (v13->f0x52_16 != 0) {
            v14 = v13->f0x48_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
        if (v13->f0x42_16 == 0) goto continue_b18;
        v15 = v13->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    continue_b18:
        v13 = (void *)v13 + 96;
    } while ((uint64_t)v13 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    if (a1->f0xa_16 != 0) {
        v10 = a1->f0x0_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}
