#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"

void *sub_14189e190(struct s_14189e190_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v21, v22, v23;
    void *v2, *v10, *v13, *v20;
    uint128_t v7, v11;
    uint64_t v17, v19;
    bool v18;

    for (;;) {
        v1 = a1->f0x138_32;
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x140_64;
        v3 = v1 - 1;
        v4 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 1424;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 88) != (uint32_t)a2) goto continue_14189e273;
                    v16 = (v9 << 4) | v15;
                    v17 = (uint64_t)(v15 & 0xf) * 88 + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 1424);
                    v18 = v16 == -1;
                    v19 = v18 ? 0 : v17 + 16;
                    if (v18) {
                        return NULL;
                    }
                    v20 = (void *)(v19 + 8);
                    v21 = *(uint32_u *)v20;
                    if (v21 != 0) {
                        v22 = *(uint32_u *)(v17 + 28);
                        if (v22 != 0) goto continue_14189e295;
                    }
                    return v20;
                continue_14189e273:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        return NULL;
    continue_14189e295:
        a1 = (struct s_14189e190_0 *)sub_140698620(v21);
        if (a1 == NULL) break;
        a2 = v22;
    }
    return v20;
}
