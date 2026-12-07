#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142374db0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_142372420.h"

void *sub_142374db0(uint64_t a1)
{
    int32_t v1, v2, v3, v6, v8, v9, v12, v14, v15, v16, v19, v20, v21;
    uint64_t v4, v5, v10, v13, v17;
    uint128_t v7, v11;
    void *v18;

    v1 = *(uint32_u *)g_14751b180;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v3 = v1 - 1;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = (uint64_t)v9 * 272;
            v11 = *(uint128_t *)(g_14751b190 + v10);
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + (uint64_t)&g_14751b1a0;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) != a1) goto continue_142374e53;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v2 = v1 << 4;
                        v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v18 = *(ptr_u *)(g_14751b1a8 + v17);
                        } else {
                            v18 = NULL;
                        }
                        return v18;
                    }
                    v19 = v1 << 4;
                    if (__builtin_expect(!!(v16 == v19), 0)) {
                        v2 = v16;
                        v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v18 = *(ptr_u *)(g_14751b1a8 + v17);
                        } else {
                            v18 = NULL;
                        }
                        return v18;
                    }
                    v2 = v16;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf) + 16))) goto continue_142374ea6;
                        v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v18 = *(ptr_u *)(g_14751b1a8 + v17);
                        } else {
                            v18 = NULL;
                        }
                        return v18;
                    continue_142374ea6:
                        v20 = v2 + 1;
                        v2 = v20;
                    } while (v19 != v2);
                    v2 = v19;
                    v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                    if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
                        v18 = *(ptr_u *)(g_14751b1a8 + v17);
                    } else {
                        v18 = NULL;
                    }
                    return v18;
                continue_142374e53:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = v1 << 4;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v17 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v18 = *(ptr_u *)(g_14751b1a8 + v17);
    } else {
        v18 = NULL;
    }
    return v18;
}
