#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408970.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/peds/peds_1454087b0.h"
#include "americas/src/sub_story/game/peds/peds_145408b30.h"

void sub_145408970(struct s_145408970_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v15, v20, v21, v22;
    void *v4, *v7, *v9, *v14;
    uint64_t v6, v11, v16, v17;
    struct s_145408970_32 *v10;
    uint128_t v12, v18;
    int32_t v13, v19;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    local_a8 = (uint64_t)a1 + 16;
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x18_64;
        v5 = a1->f0x4_32;
        v6 = (uint64_t)v2 << 7;
        local_a0 = v6;
        v7 = v4 + v6;
        if (v5 != 0) {
            v8 = *(uint32_u *)(v7 + 112);
            v9 = v7 + 32;
            v10 = (struct s_145408970_32 *)a1->f0x8_64;
            v11 = v5;
            do {
                if (v8 != v10->f0x70_32) goto continue_b6;
                v12 = *(uint128_t *)((void *)v10 + 80);
                local_78 = *(uint128_t *)((void *)v10 + 96);
                local_68 = v12;
                if ((uint8_t)sub_145408b30(v9, &local_68, &local_78, 0.010000001f) != 0) {
                    sub_1408a7e10(v10, v7 + 16);
                    sub_1408a7ef0(local_a8, local_a0 + a1->f0x18_64);
                    v2 = v2 - 1;
                    goto continue_b12;
                }
            continue_b6:
                v10 = (void *)v10 + 160;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v13 = v3 - 1;
        if (v13 <= (int32_t)v2) goto continue_b12;
        v14 = v7 + 32;
        v15 = v13;
        do {
            v16 = (uint64_t)v15 << 7;
            v17 = a1->f0x18_64 + v16;
            if (*(uint32_u *)(v7 + 112) != *(uint32_u *)(v17 + 112)) goto continue_b11;
            v18 = *(uint128_t *)(v17 + 80);
            local_98 = *(uint128_t *)(v17 + 96);
            local_88 = v18;
            if ((uint8_t)sub_145408b30(v14, &local_88, &local_98, 0.010000001f) != 0) {
                sub_1408a7e10(v7, v17 + 16);
                sub_1408a7ef0(local_a8, v16 + a1->f0x18_64);
            }
        continue_b11:
            v19 = v15 - 1;
            v15 = v19;
        } while ((int32_t)v15 > (int32_t)v2);
    continue_b12:
        v20 = a1->f0x14_32;
        v21 = v2 + 1;
        v2 = v21;
        v3 = v20;
    } while (v2 < v3);
    v22 = v20 + a1->f0x4_32;
    if (a1->f0x0_32 < v22) {
        sub_1408a89c0(a1, v22); return;
    }
    return;
}
