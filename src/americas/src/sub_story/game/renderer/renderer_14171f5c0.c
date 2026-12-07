#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"

int32_t sub_14171f5c0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_1476611a8;
    local_30 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476611b0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 3856;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 240) != a1) goto continue_14171f636;
                if ((v12 | (v6 << 4)) == -1) {
                    return 0;
                }
                sub_14260e320(local_28, &local_30);
                v13 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v13 & 0xf) * 240 + ((uint64_t)(v13 >> 4) * 3856 + *(uint64_u *)local_28) + 32) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v14 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v14 & 0xf) * 240 + ((uint64_t)(v14 >> 4) * 3856 + *(uint64_u *)local_28) + 66) != 1) {
                        return 0;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v15 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v15 & 0xf) * 240 + ((uint64_t)(v15 >> 4) * 3856 + *(uint64_u *)local_28) + 88) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v16 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v16 & 0xf) * 240 + ((uint64_t)(v16 >> 4) * 3856 + *(uint64_u *)local_28) + 122) != 1) {
                        return 1;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v17 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v17 & 0xf) * 240 + ((uint64_t)(v17 >> 4) * 3856 + *(uint64_u *)local_28) + 144) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v18 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v18 & 0xf) * 240 + ((uint64_t)(v18 >> 4) * 3856 + *(uint64_u *)local_28) + 178) != 1) {
                        return 2;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v19 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v19 & 0xf) * 240 + ((uint64_t)(v19 >> 4) * 3856 + *(uint64_u *)local_28) + 200) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v20 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v20 & 0xf) * 240 + ((uint64_t)(v20 >> 4) * 3856 + *(uint64_u *)local_28) + 234) != 1) {
                        return 3;
                    }
                }
                return 4;
            continue_14171f636:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v22 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v22;
}
