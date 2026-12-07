#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b67a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_141b67a80(struct s_141b67a80_0 *a1, struct s_141b42800_1 *a2, uint64_t a3)
{
    uint32_t v1, v14, v16;
    void *v2, *v6, *v7, *v11, *v15;
    uint64_t v3, v5, v9, v10, v12, v17, v18;
    struct s_141b67a80_32 *v4, *v8, *v19, *v20;
    uint128_t v13;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)a3 & v1;
    v4 = v2 + (v3 << 4);
    v5 = *(uint64_u *)v4;
    if (v5 == -1) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = (void *)a1->f0x20_64;
    v8 = NULL;
    for (;;) {
        v9 = *(uint64_u *)(v6 + (v5 << 3));
        if (v8 == NULL && v3 != ((uint32_t)v9 & v1)) break;
        if (v9 == a3) {
            v10 = v5 << 5;
            v11 = v7 + v10;
            v12 = ((int32_t (*)(FD_ANYARGS))sub_141b42800)(v11, a2,   &v13);
            if ((uint8_t)v12 != 0) {
                v14 = *(uint32_u *)v11;
                if ((v14 & 0x1e) >= 10) {
                    if ((v14 >> 9) & 1) {
                        v13 = sub_141a1bbd0(v11);
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(v11,   &v13);
                    }
                }
                v15 = (void *)(a1->f0x28_64 + v10);
                v16 = *(uint32_u *)v15;
                if ((v16 & 0x1e) >= 10) {
                    if ((v16 >> 9) & 1) {
                        v13 = sub_141a1bbd0(v15);
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(v15,   &v13);
                    }
                }
                v17 = (uint64_t)a1 + (v5 >> 6 << 3) + 64;
                *(uint64_u *)v17 = *(uint64_u *)v17 & rol64(0xfffffffffffffffe, (uint8_t)v5 & 0x3f);
                if (v5 < a1->f0xc_32) {
                    a1->f0xc_32 = v5;
                }
                a1->f0x8_32 = a1->f0x8_32 - 1;
                if (v8 == NULL) {
                    v18 = v4->f0x8_64;
                    if (v18 != -1) {
                        v19 = (struct s_141b67a80_32 *)(a1->f0x38_64 + (v18 << 4));
                        v13 = *(uint128_u *)v19;
                        *(uint128_u *)v4 = v13;
                        v4 = v19;
                    }
                } else {
                    v8->f0x8_64 = v4->f0x8_64;
                }
                *(uint128_u *)v4 = v_eq32x4(v13, v13);
                return;
            }
        }
        v3 = v4->f0x8_64;
        if (v3 == -1) break;
        v20 = v2 + (v3 << 4);
        v5 = *(uint64_u *)v20;
        v8 = v4;
        v4 = v20;
    }
    return;
}
