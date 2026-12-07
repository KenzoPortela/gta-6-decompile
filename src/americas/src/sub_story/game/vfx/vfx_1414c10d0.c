#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"

void *sub_1414c10d0(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v18, v19, v20;
    uint64_t v3, v4, v16;
    uint128_t v6, v10;
    void *v9, *v12, *v17;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = a2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) != a3) goto continue_1414c11e0;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = NULL;
                        } else {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    }
                    v18 = (uint32_t)a1 << 4;
                    if (v15 == v18) {
                        v1 = v15;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = NULL;
                        } else {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    }
                    v1 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_1414c1209;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = NULL;
                        } else {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    continue_1414c1209:
                        v19 = v1 + 1;
                        v1 = v19;
                    } while (v18 != v1);
                    v1 = v18;
                    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v17 = NULL;
                    } else {
                        v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                    }
                    return v17;
                continue_1414c11e0:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v17 = NULL;
    } else {
        v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
    }
    return v17;
}
