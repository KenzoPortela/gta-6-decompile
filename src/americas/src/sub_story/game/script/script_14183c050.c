#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/script/script_14183c3e0.h"

void sub_14183c050(void *a1, struct s_14183c050_1 *a2, struct s_14183c050_2 *a3, void *a4)
{
    struct s_14183c050_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v13, v15, v16, v18, v19;
    void *v5, *v10, *v14, *v17;
    uint128_t v7, v11;
    uint64_t local_30;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        return;
    }
    local_30 = v1->f0x20_64;
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 != 1) {
        *(uint64_u *)a4 = 0;
        return;
    }
    VCALL(v1, 0)(v1, 1);
    VCALL(a1, 11)(a1, &local_30);
    v3 = a2->f0x0_32;
    if (v3 == 0) {
        *(uint64_u *)a4 = 0;
        return;
    }
    v4 = a3->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = a3->f0x0_32;
            v14 = v10 + 16;
            v15 = (uint16_t)v12;
            for (;;) {
                v16 = ctz32(v15);
                v17 = v14 + (v16 << 4);
                if (*(uint32_u *)v17 == v13 && *(uint32_u *)(v17 + 4) == v4) {
                    v18 = v16 | (v9 << 4);
                    if (v18 == -1) {
                        *(uint64_u *)a4 = 0;
                        return;
                    }
                    sub_14183c3e0(a2, v18);
                    *(uint64_u *)a4 = 0;
                    return;
                }
                v19 = (v15 - 1) & v15;
                if (v19 == 0) break;
                v15 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    *(uint64_u *)a4 = 0;
    return;
}
