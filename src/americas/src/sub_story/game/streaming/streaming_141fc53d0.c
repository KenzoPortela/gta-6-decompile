#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void *sub_141fc53d0(void *a1, void *a2, void *a3)
{
    struct s_141fc53d0_32 *v1;
    struct s_141fc53d0_33 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v21;
    void *v5, *v10, *v13, *v19, *v20;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18;
    uint128_t local_38;

    v1 = (struct s_141fc53d0_32 *)sub_1406ecc50(*(uint32_u *)a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x61_8 & 2) == 0) {
        return NULL;
    }
    v2 = (struct s_141fc53d0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 105);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)a1;
    v5 = (void *)v2->f0x10_64;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != v4) goto continue_141fc5485;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16;
                if (v17) {
                    return NULL;
                }
                v19 = (void *)v1->f0x18_64;
                if (v19 == NULL) {
                    local_38 = 0;
                } else {
                    VCALL(v19, 4)(v19, &local_38, v6, v4);
                }
                *(uint128_t *)a2 = local_38;
                v20 = (void *)v1->f0x18_64;
                if (v20 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0xc31e8875)   != 0) {
                        *(uint128_t *)a3 = *(uint128_t *)(v20 + 32);
                    }
                }
                return *(ptr_u *)(v18 + 8);
            continue_141fc5485:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
