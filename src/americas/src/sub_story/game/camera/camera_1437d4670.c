#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437d4670.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"

void sub_1437d4670(struct s_1437d4670_0 *a1)
{
    struct s_1437d4670_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v18, v20;
    bool v6, v21;
    uint32_t v7, v13, v14, v15, v17, v19;
    void *v9;
    struct s_143183b40_0 *v10, *v11;
    struct s_1437d4670_33 *v12;

    if (a1->f0x70_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148fe6478;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_143183b40(v10, a1->f0x8_64 & 0xfffffffffffffff0);
            v11 = (struct s_143183b40_0 *)a1->f0x70_64;
            if (v11 != NULL) {
                sub_143183b60(v11);
                v12 = *(ptr_u *)&g_148fe6478;
                v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0x1ffff;
                v19 = v15 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, (v16 & 0xffffffff00000000) + v18 + 0x100000000);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v11);
                }
            }
            a1->f0x70_64 = (uint64_t)v10;
            VCALL(a1, 38)(a1, v10);
            sub_143183c90(v10); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
