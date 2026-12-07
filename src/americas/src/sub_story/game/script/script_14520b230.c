#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_14520b230(void *a1, struct s_14520b230_1 *a2, struct s_14520b230_2 *a3)
{
    struct s_14520b230_32 *v1;
    void *v2, *v9, *v13, *v19;
    uint64_t v3, v5, v12;
    uint32_t v4, v7, v8, v14, v15, v17, v18;
    struct s_14520b230_33 *v6;
    struct s_140352790_2 *v10;
    uint16_t v11;
    struct s_14520b230_34 *v16;

    v1 = (struct s_14520b230_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)VCALL(&v1->f0x9e0_64, 1)((void *)v1 + 2528);
    v3 = VCALL(&v1->f0x9e0_64, 2)((void *)v1 + 2528);
    if ((uint64_t)v2 == v3) {
        return;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_14520b3d7;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_14520b3d7;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_14520b3d7;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_14520b3d7;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_14520b3d7;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        for (;;) {
            if ((uint8_t)sub_140352790(a1, a2, v10) != 0) {
                v11 = a3->f0x8_16;
                if (v11 != a3->f0xa_16) {
                    v12 = v11;
                } else {
                    sub_14045f0d0(a3, (uint64_t)v11 + 16, v11);
                    v12 = a3->f0x8_16;
                }
                v13 = (void *)a3->f0x0_64;
                a3->f0x8_16 = v12 + 1;
                *(ptr_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = v10;
            }
            for (;;) {
                v2 = v2 + 4;
                if ((uint64_t)v2 == v3) {
                    return;
                }
                v14 = *(uint32_u *)v2;
                v15 = v14 & 0x1ffff;
                if (v15 == 0x1ffff) continue;
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v16 == NULL) continue;
                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v15 << 2));
                if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) continue;
                v19 = (void *)v16->f0x0_64;
                if (v19 != NULL) break;
            }
            v10 = v19 + v15 * v16->f0x8_32;
        }
    continue_14520b3d7:
        v2 = v2 + 4;
    } while ((uint64_t)v2 != v3);
    return;
}
