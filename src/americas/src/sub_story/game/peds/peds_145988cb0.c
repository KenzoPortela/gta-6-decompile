#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145988cb0.h"
#include "americas/src/sub_story/game/script/script_1419cbf40.h"
#include "americas/src/sub_story/game/system/system_141b7ff00.h"
#include "americas/src/sub_story/game/peds/peds_141c92490.h"

void sub_145988cb0(struct s_145988cb0_0 *a1)
{
    uint16_t v1;
    struct s_141c925a0_0 *v2, *v12;
    uint64_t v3, v5, v6, v9, v17;
    void *v4, *v7, *v8, *v13, *v18;
    uint32_t v10, v14, v15, v19;
    int32_t v11, v20;
    int64_t v16;

    v1 = a1->f0x20_16;
    sub_141b803b0((void *)a1 + 48, v1);
    if (v1 == 0) {
        v2 = (struct s_141c925a0_0 *)a1->f0x38_64;
    } else {
        v3 = (uint64_t)v1 * 104;
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        v6 = 20;
        do {
            sub_141c92a30(v4 + v5);
            v4 = (void *)a1->f0x18_64;
            v2 = (struct s_141c925a0_0 *)a1->f0x38_64;
            v7 = v4 + v5;
            v8 = (void *)v2 + v6;
            *(ptr_u *)(v8 - 12) = v7;
            v5 = v5 + 104;
            *(uint32_u *)(v8 - 4) = *(uint32_u *)(*(uint64_u *)(v7 + 96) + 16);
            *(uint8_t *)v8 = 1;
            v6 = v6 + 24;
        } while (v3 != v5);
    }
    v9 = a1->f0x34_32;
    sub_141c925a0(v2, (void *)v2 + v9 * 24, v9);
    v10 = a1->f0x34_32;
    v11 = v10 - 1;
    if (v11 < 0) {
        return;
    }
    v12 = (struct s_141c925a0_0 *)a1->f0x38_64;
    v13 = (void *)v12 + 16;
    v14 = v10;
    v15 = v10 - 2;
    v16 = (uint32_t)v11;
    for (;;) {
        if ((int32_t)(v14 - 2) <= -1) goto continue_b6;
        v17 = (uint64_t)v12 + v16 * 24 + 16;
        v18 = v13 + (uint64_t)v15 * 24;
        v19 = v16;
        for (;;) {
            v20 = v19 - 1;
            *(float_u *)v18 = *(float_u *)v18 * *(float_u *)v17;
            v18 = v18 - 24;
            if (v20 < 1) break;
            v19 = v20;
        }
    continue_b6:
        if (v16 > 0) {
            v14 = v16;
            v15 = v15 - 1;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return;
}
