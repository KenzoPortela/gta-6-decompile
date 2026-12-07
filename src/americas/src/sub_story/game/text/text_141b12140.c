#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b12140(uint32_t a1, void *a2, struct s_141b12140_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v6, v12, v13, v14, v16, v18, v19, v21, v24;
    uint32_t v4, v5, v8, v9, v10, v15, v20, v23;
    void *v7, *v17, *v22;
    struct s_141b12140_32 *v11;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    if (a3->f0x8_64 == 0) {
        return;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 16;
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = *(uint32_u *)&local_d0[4];
        if (v4 == *(uint32_u *)local_d0) {
            v5 = v4 >> 1;
            ((void (*)(FD_ANYARGS))sub_142224bb0)(local_d0, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = *(uint32_u *)&local_d0[4];
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&local_d0[8];
        v2 = v2 + 8;
        *(uint32_u *)&local_d0[4] = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3;
    } while (v1 != v2);
    v8 = *(uint32_u *)&local_d0[4];
    if (v8 != 0) {
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = *(ptr_u *)(*(uint64_u *)&local_d0[8] + ((uint64_t)v10 << 3));
            *(uint32_u *)&local_d0[4] = v10;
            v12 = a3->f0x0_64;
            v13 = a3->f0x8_64;
            if (v12 == 0) {
                v14 = ((fn_t)v13)(v11);
            } else {
                v14 = ((fn_t)v13)(v12, v11);
            }
            if ((uint8_t)v14 != 0) break;
            if (v11->f0x39_8 == 0 && a4 == 0) goto continue_b12;
            v15 = v11->f0x1c_32;
            if (v15 == 0) goto continue_b12;
            v16 = (uint64_t)v15 << 3;
            v17 = (void *)v11->f0x20_64;
            v18 = 0;
            for (;;) {
                v19 = *(uint64_u *)(v17 + v18);
                v20 = *(uint32_u *)&local_d0[4];
                if (v20 == *(uint32_u *)local_d0) {
                    local_d8 = (uint64_t)v17;
                    sub_142224bb0(local_d0, (v20 < 2 ? 1 : v20 >> 1) + v20);
                    v21 = *(uint32_u *)&local_d0[4];
                    v17 = (void *)local_d8;
                } else {
                    v21 = v20;
                }
                v22 = *(ptr_u *)&local_d0[8];
                v18 = v18 + 8;
                *(uint32_u *)&local_d0[4] = v21 + 1;
                *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = v19;
                if (v16 == v18) break;
            }
        continue_b12:
            v23 = *(uint32_u *)&local_d0[4];
            if (v23 == 0) break;
            v9 = v23;
        }
    }
    v24 = *(uint64_u *)&local_d0[8];
    *(uint32_u *)&local_d0[4] = 0;
    if ((uint64_t)local_c0 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    return;
}
