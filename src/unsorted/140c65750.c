#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c65750.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1413adb60.h"

int32_t sub_140c65750(void *a1, struct s_140c65750_1 *a2, void *a3)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v27;
    uint64_t v2, v4, v17, v19;
    void *v3, *v5, *v6, *v11, *v18, *v20, *v21, *v22, *v23;
    uint128_t v8, v12;
    float v24, v25, v26;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a2->f0x4_32;
    local_88 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x8_64;
        v4 = *(uint32_u *)&g_147bdcfe0;
        v5 = v3;
        v6 = *(ptr_u *)&g_147bdcfe8;
        v2 = 0;
        do {
            if ((uint32_t)v4 == 0) {
                v4 = 0;
            } else {
                v7 = *(uint32_u *)v5;
                v8 = (uint8_t)v7 & 0x7f;
                v9 = v7 >> 7;
                for (;;) {
                    v10 = v9 & (uint32_t)(v4 - 1);
                    v11 = v6 + (uint64_t)v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v7) goto continue_140c657fc;
                            v16 = (v10 << 4) | v15;
                            v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v15 & 0xf) * 24;
                            if (v16 == -1) goto break_b11;
                            v18 = (void *)((v16 != -1 ? v17 + 16 : 0) + 4);
                            if (*(uint32_u *)v18 > 5) goto break_b11;
                            v19 = sub_140fe1cf0(local_88, v18);
                            v4 = *(uint32_u *)&g_147bdcfe0;
                            v6 = *(ptr_u *)&g_147bdcfe8;
                            if ((uint8_t)v19 == 0) {
                                sub_1413adb60(local_80);
                                v20 = a3 + (int64_t)*(int32_u *)v18 * 24;
                                *(uint64_u *)(v20 + 16) = *(uint64_u *)&local_80[16];
                                *(uint128_u *)v20 = *(uint128_u *)local_80;
                                goto break_b11;
                            }
                            v21 = a3 + (int64_t)*(int32_u *)v18 * 24;
                            v22 = v21 + 8;
                            if (*(uint8_t *)v22 == 1) {
                                *(uint8_t *)v22 = 0;
                                goto break_b11;
                            }
                            v23 = v21 + 16;
                            if (*(uint64_u *)v23 == 0) {
                                v24 = 1.0f;
                            } else {
                                v25 = *(float_u *)(v21 + 4);
                                if (!(v25 > 0.0f)) {
                                    v24 = 1.0f;
                                } else {
                                    v24 = *(float_u *)v21 / v25;
                                }
                            }
                            v26 = *(float_u *)(v17 + 28);
                            *(float_u *)(v21 + 4) = v26;
                            *(uint8_t *)v22 = 0;
                            *(ptr_u *)v23 = v18;
                            *(float_u *)v21 = v26 * v24;
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                            goto break_b11;
                        continue_140c657fc:
                            v27 = (v14 - 1) & v14;
                            v14 = v27;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b11:
            v5 = v5 + 4;
        } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v1 << 2));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
