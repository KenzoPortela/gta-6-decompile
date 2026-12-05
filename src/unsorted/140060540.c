#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140060540.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144e9e0a0.h"

int32_t sub_140060540(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v16, v17, v18, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    uint64_t v6, v8, v21;
    void *v7, *v13, *v19;
    uint128_t v10, v14;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1492d7c58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492d7c58;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c58 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1 == 0) {
                v4 = 0;
                sub_140323580(&g_1492d7c58);
                return v4;
            }
            v5 = *(uint32_u *)&g_1492d7c48;
            if (v5 == 0) {
                v4 = 0;
                sub_140323580(&g_1492d7c58);
                return v4;
            }
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_1492d7c50;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & (v5 - 1);
                v13 = v7 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != a1) goto continue_1400606fa;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v4 = 0;
                            sub_140323580(&g_1492d7c58);
                            return v4;
                        }
                        v19 = (void *)((v18 != -1 ? ((v17 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 16 : 0) + 8);
                        if ((uint8_t)sub_144e3ee00(*(uint32_u *)v19) == 0) {
                            v4 = 0;
                            sub_140323580(&g_1492d7c58);
                            return v4;
                        }
                        sub_144e9e0a0(a2, v19);
                        v4 = 1;
                        sub_140323580(&g_1492d7c58);
                        return v4;
                    continue_1400606fa:
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v4 = 0;
            sub_140323580(&g_1492d7c58);
            return v4;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_1492d7c58;
        v23 = v1 == v22;
        *(uint32_u *)&g_1492d7c58 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1492d7c60 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_1492d7c60;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_1492d7c60;
            } else {
                v27 = *(uint64_u *)&g_1492d7c60;
                v28 = v25 == v27;
                *(uint64_u *)&g_1492d7c60 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_1492d7c60;
        do {
            local_40 = v30;
            for (; v30 <= 4294967295; v30 = local_40) {
                if ((uint8_t)sub_140006180(&g_1492d7c60, 1, &local_40) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_1492d7c60;
            v32 = v30 == v31;
            *(uint64_u *)&g_1492d7c60 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_40 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}
