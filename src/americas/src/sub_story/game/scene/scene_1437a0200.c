#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437a0200.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"

int32_t sub_1437a0200(struct s_1437a0200_0 *a1)
{
    struct s_1437a0200_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10;
    bool v9;
    uint64_t v11;
    uint8_t v12;
    struct s_1437a0200_33 *v13;
    void *v14, *v15;

    for (;;) {
    break_b1:
        v1 = (struct s_1437a0200_32 *)a1->f0x0_64;
        if ((v1->f0x170_8 & 1) == 0) continue;
        for (;;) {
            v2 = v1->f0x14_32;
            if (v2 == v1->f0x18_32) {
                return v2;
            }
            v3 = v1->f0x10_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x14_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x20_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x14_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (!v9) continue;
                v11 = v10 & v4;
                v12 = *(uint8_t *)(v1->f0x28_64 + v11);
                *(uint32_u *)(v1->f0x20_64 + (v11 << 2)) = v5 + v3;
                if (v12 == 255) goto break_b1;
                v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + ((uint64_t)v12 << 3));
                v13->f0x1a0_8 = 2;
                v13->f0x100_64 = a1->f0x8_64;
                v14 = (void *)v13->f0x0_64;
                v15 = *(ptr_u *)v14;
                v13->f0x1a1_8 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v15, 13))(v14, (void *)v13 + 16, v15, v3);
                v13->f0x100_64 = 0;
                v13->f0x1a0_8 = 3;
                goto break_b1;
            } while (v6 <= v7);
        }
    }
}
