#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e1c70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

void sub_1454e1c70(void)
{
    uint64_t r13;
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v13, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41;
    void *v5, *v12, *v38;
    uint64_t v10, v11, v26, v37;
    uint8_t v16;
    uint128_t v23, v27;

    *(uint32_u *)&g_1487b2a88 = 0;
    v1 = *(uint32_u *)&g_1487a115c;
    v2 = *(uint32_u *)&g_1487a1158;
    v3 = v1 * v2;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_1487ac190;
    v5 = *(ptr_u *)&g_1487a1150;
    v6 = *(uint32_u *)&g_1487b2a8c;
    v7 = v4 - 1;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v8 % v2;
            v11 = *(uint64_u *)(v5 + (v10 << 3)) + (uint64_t)(v8 / v1) * 56;
            v12 = (void *)(v11 + 36);
            if (*(uint32_u *)v12 == 0) {
                v13 = v9 + 1;
                *(uint32_u *)&g_1487b2a88 = v13;
                v9 = v13;
            }
            if (__builtin_expect(!!(v9 > v6), 1)) {
                *(uint32_u *)&g_1487b2a8c = v9;
                v6 = v9;
            }
            v14 = *(uint32_u *)(v11 + 12);
            v15 = *(uint32_u *)(v11 + 8);
            if (__builtin_expect(!!(v15 != -1), 1)) {
                v16 = 1;
            } else {
                v16 = v14 != -1;
            }
            v17 = *(uint32_u *)v12;
            if (v16 != 0) {
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
            } else {
                r13 = 0;
            }
            if ((uint8_t)r13 == 0) goto continue_b12;
            v18 = ((v14 << 8) & 0xfff00) | (v15 << 20);
            v19 = *(uint8_t *)(v11 + 16) | v18;
            v20 = ((v18 >> 16) ^ v19) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = v22 >> 7;
            for (;;) {
                v25 = v24 & v7;
                v26 = (uint64_t)v25 * 80 + (uint64_t)g_1487ac1a0;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v26 + ((uint64_t)v30 << 2) + 16) != v19) goto continue_1454e1ebe;
                        if ((v30 | (v25 << 4)) == -1) {
                            r13 = v30;
                            v31 = v17 + 1;
                            *(uint32_u *)v12 = v31;
                            goto continue_b12;
                        }
                        v32 = 0;
                        r13 = v30;
                        *(uint32_u *)v12 = v32;
                        goto continue_b12;
                    continue_1454e1ebe:
                        v29 = (v29 - 1) & v29;
                    } while (v29 != 0);
                    r13 = v30;
                } else {
                    r13 = v28;
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
            v33 = v17 + 1;
            *(uint32_u *)v12 = v33;
        continue_b12:
            v34 = v8 + 1;
            if (v34 == v3) {
                return;
            }
            v8 = v34;
        }
    }
    v35 = 0;
    v36 = 0;
    do {
        v37 = *(uint64_u *)(v5 + ((uint64_t)(v35 % v2) << 3)) + (uint64_t)(v35 / v1) * 56;
        v38 = (void *)(v37 + 36);
        if (*(uint32_u *)v38 == 0) {
            v39 = v36 + 1;
            *(uint32_u *)&g_1487b2a88 = v39;
            v36 = v39;
        }
        if (v36 > v6) {
            *(uint32_u *)&g_1487b2a8c = v36;
            v6 = v36;
        }
        v40 = *(uint32_u *)v38;
        if (((v40 != -1) & ((*(uint32_u *)(v37 + 12) & *(uint32_u *)(v37 + 8)) != -1)) == 1) {
            *(uint32_u *)v38 = v40 + 1;
        }
        v41 = v35 + 1;
        v35 = v41;
    } while (v3 != v35);
    return;
}
