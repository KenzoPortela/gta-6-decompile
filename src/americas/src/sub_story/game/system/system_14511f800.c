#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14511f800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"

void sub_14511f800(struct s_14511f800_0 *a1, void *a2)
{
    struct s_14511f800_32 *v1;
    int32_t v2;
    void *v3, *v6;
    struct s_14511f800_33 *v4;
    uint64_t v5, v10;
    struct s_14511f800_34 *v7;
    uint32_t v8, v9, v11, v12, v14, v18, v19, v20;
    struct s_14511f800_36 *v13;
    struct s_14511f800_37 *v15;
    struct s_14511f800_38 *v16;
    uint8_t v17;

    v1 = (struct s_14511f800_32 *)a1->f0x60160_64;
    v2 = v1->f0xd0_32;
    v3 = (void *)v1->f0xc8_64;
    v4 = (struct s_14511f800_33 *)sub_145120140(*(uint32_u *)((uint64_t)a2 + 0x168060));
    if (v2 < 1) {
        return;
    }
    v5 = 0;
    v6 = v3 + 16;
    do {
        v7 = *(ptr_u *)(a1->f0x60170_64 + (v5 << 3));
        if (v7 == NULL) goto continue_b13;
        v8 = v7->f0x4_32;
        if (((uint8_t)v8 & 0xf) == 0) goto continue_b13;
        v9 = v8;
        v10 = 0;
        do {
            v11 = (v9 >> 4) & 0xfffff;
            v12 = (uint32_t)(v10 + v11) / 1365;
            v13 = (struct s_14511f800_36 *)sub_1451212d0(a2, (uint64_t)(v11 - v12 * 1365 + (uint32_t)v10) * 12 + *(uint64_u *)(*(uint64_u *)(v4->f0x88_64 + 16) + (v12 << 4)));
            if (v13 == NULL) goto continue_14511f8ee;
            v14 = *(uint32_u *)(v6 + (v10 << 2));
            if (v14 != -1) {
                v15 = *(ptr_u *)(a1->f0x60170_64 + ((uint64_t)v14 << 3));
                if (v15 != NULL) {
                    v13->f0x0_32 = v4->f0xc8_32;
                    v16 = (struct s_14511f800_38 *)v4->f0x98_64;
                    v17 = v15->f0x24_8;
                    v18 = (uint32_t)(((uint64_t)v15 - *(uint64_u *)(v16->f0x10_64 + ((uint32_t)v17 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v16->f0x18_64 + ((uint64_t)v17 << 2));
                    v13->f0x4_32 = v18;
                    goto continue_14511f8ee;
                }
                v13->f0x0_32 = 0xffffffff;
                v19 = 0xffff;
            } else {
                v13->f0x0_32 = 0xffffffff;
                v19 = 0xffff;
            }
            v13->f0x4_32 = v19;
        continue_14511f8ee:
            v20 = v7->f0x4_32;
            v10 = v10 + 1;
            v9 = v20;
        } while (v10 < (v9 & 0xf));
    continue_b13:
        v5 = v5 + 1;
        v6 = v6 + 32;
    } while (v5 != (uint64_t)v2);
    return;
}
