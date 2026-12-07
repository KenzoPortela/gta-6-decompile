#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1437e7330(struct s_1437e7330_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v29;
    void *v2, *v7, *v10, *v17, *v19, *v26;
    uint128_t v4, v8;
    struct s_1437e7330_32 *v14;
    uint16_t v15, v21;
    uint64_t v16, v18, v20, v22, v23, v24, v25, v27, v28;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) != a2) goto continue_1437e73a3;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                v15 = v14->f0x8_16;
                v14->f0x8_16 = v15 - 1;
                if (v15 != 1) {
                    return;
                }
                v14->f0xc_8 = (v14->f0xc_8 & 0xf0) | 4;
                v16 = (int64_t)(int32_t)a1->f0x0_32 * 584;
                v17 = (void *)(v16 + 0x148fe6d28);
                ((void * (*)(FD_ANYARGS))sub_140004b40)(v17, __noarg);
                v18 = v16 + (uint64_t)g_148fe6bf0;
                v19 = *(ptr_u *)v18;
                v20 = v16 + (uint64_t)g_148fe6bf8;
                v21 = *(uint16_u *)v20;
                if (v21 != 0) {
                    v22 = (uint64_t)v21 << 3;
                    v23 = 0;
                    do {
                        if (*(uint64_u *)(v19 + v23) == (uint64_t)a1) {
                            sub_144d9dab0(v17); return;
                        }
                        v23 = v23 + 8;
                    } while (v22 != v23);
                }
                v24 = v16 + (uint64_t)g_148fe6bfa;
                if (v21 != *(uint16_u *)v24) {
                    v25 = v21;
                    v26 = v19;
                    v27 = v21;
                } else {
                    v28 = (uint64_t)v21 << 3;
                    v26 = (void *)sub_144d9c140(8, v28 + 128);
                    memcpy(v26, v19, v28);
                    if (v19 != NULL) {
                        sub_144d9c130(v19);
                    }
                    *(uint16_u *)v24 = v21 + 16;
                    *(ptr_u *)v18 = v26;
                    v25 = *(uint16_u *)v20;
                    v27 = v25;
                }
                *(uint16_u *)v20 = (uint32_t)v25 + 1;
                *(ptr_u *)(v26 + (v27 << 3)) = a1;
                a1->f0xe0_8 = 1;
                sub_144d9dab0(v17); return;
            continue_1437e73a3:
                v29 = (v11 - 1) & v11;
                v11 = v29;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
