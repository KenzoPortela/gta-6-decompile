#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"

void sub_14571c4e0(void *a1, struct s_14571c4e0_1 *a2)
{
    void *v1, *v6, *v11, *v15, *v21;
    uint32_t v2, v7, v12, v16, v20;
    int64_t v3;
    uint32_t v4, v5, v13, v17, v19;
    uint64_t v8, v10, v14;
    struct s_14571c4e0_32 *v9;
    uint128_t v18;

    v1 = a1 + 3192;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    v5 = 0xffffffff;
    do {
        v6 = a1 + v3 * 168;
        v7 = *(uint32_u *)(v6 + 152);
        if (v7 == 0) goto continue_b9;
        if ((int32_t)v4 < 1) goto continue_b9;
        v8 = v4;
        v9 = *(ptr_u *)(v6 + ((int64_t)v7 << 3) - 8);
        if (v5 == -1) {
            v10 = 0;
            v11 = a1;
            for (;;) {
                if ((uint64_t)v3 == v10) goto continue_14571c589;
                v12 = *(uint32_u *)(v11 + 152);
                if (v12 != 0) {
                    v13 = v9->f0x10_32;
                    if (v13 == *(uint32_u *)(*(uint64_u *)(v11 + ((int64_t)v12 << 3) - 8) + 16)) {
                        v5 = v13;
                        break;
                    }
                }
            continue_14571c589:
                v10 = v10 + 1;
                if (v8 == v10) {
                    v5 = 0xffffffff;
                    goto continue_b9;
                }
                v11 = v11 + 168;
            }
        } else {
            v14 = 0;
            v15 = a1;
            for (;;) {
                if ((uint64_t)v3 == v14) goto continue_14571c54d;
                v16 = *(uint32_u *)(v15 + 152);
                if (v16 == 0) goto continue_14571c54d;
                v17 = v9->f0x10_32;
                if (v17 == *(uint32_u *)(*(uint64_u *)(v15 + ((int64_t)v16 << 3) - 8) + 16) && v17 == v5) break;
            continue_14571c54d:
                v14 = v14 + 1;
                if (v8 == v14) goto continue_b9;
                v15 = v15 + 168;
            }
        }
        v18 = *(uint128_t *)v9;
        v19 = *(uint32_u *)(v6 + 160);
        v20 = a2->f0x260_32;
        a2->f0x260_32 = v20 + 1;
        v21 = (void *)a2 + ((int64_t)v20 << 5);
        *(uint128_t *)v21 = v18;
        *(uint32_u *)(v21 + 16) = v3;
        *(uint32_u *)(v21 + 20) = v19;
        v4 = *(uint32_u *)v1;
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < (int32_t)v4);
    return;
}
