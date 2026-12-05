#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409eed60.h"
#include "unsorted/140004850.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140ba9320.h"
#include "unsorted/141f95dd0.h"
#include "unsorted/142056330.h"
#include "unsorted/142362770.h"
#include "unsorted/1423644f0.h"
#include "unsorted/144e929d0.h"

int32_t sub_1409eed60(uint32_t a1)
{
    if ((~a1 & 0x3fffff) != 0) {
        return sub_1409eed80(a1);
    }
    return 0;
}

int32_t sub_1409eed80(uint32_t a1)
{
    uint64_t v1, v10, v29, v39;
    uint32_t v2, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v41;
    uint8_t v3;
    bool v5, v24;
    uint128_t v7, v11, v26, v30;
    struct s_1409eed80_33 *v18;

    v1 = a1;
    sub_1400fd6e0(g_1474fc280);
    v2 = *(uint32_u *)&g_1474fc2b0;
    v3 = 1;
    if (v2 != 0) {
        v4 = a1 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = (uint64_t)v9 * 272;
            v11 = *(uint128_t *)(g_1474fc2c0 + v10);
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)((void *)&g_1474fc2d0 + v10 + (v14 << 4)) & 0x3fffff;
                    if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v4 == v15) & v5) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_1409eee47;
                    v16 = (v9 << 4) | v14;
                    if (v16 == -1) goto break_b10;
                    v3 = *(uint16_u *)(*(uint64_u *)(g_1474fc280 + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 88) + 24) < 2;
                    goto break_b10;
                continue_1409eee47:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b10:
    v18 = (struct s_1409eed80_33 *)sub_144e929d0(a1);
    if (((v3 ^ 1) | (v18 == NULL)) != 0) {
        v19 = 0;
        sub_142362c00();
        return v19;
    }
    if ((uint32_t)sub_141f95dd0(v18->f0x5c_32) != 1) {
        v19 = 0;
        sub_142362c00();
        return v19;
    }
    if ((uint8_t)sub_142056330(a1) != 0) {
        v19 = 0;
        sub_142362c00();
        return v19;
    }
    v20 = *(uint32_u *)&g_1474fc2b0;
    if (v20 == 0) {
        v21 = v20 << 4;
        v22 = v21;
    } else {
        v23 = a1 & 0x3fffff;
        v24 = v23 != 0x3fffff;
        v25 = v24 ? v23 : 0xffffffff;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v20 - 1);
            v29 = (uint64_t)v28 * 272;
            v30 = *(uint128_t *)(g_1474fc2c0 + v29);
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    v34 = *(uint32_u *)((void *)&g_1474fc2d0 + v29 + (v33 << 4)) & 0x3fffff;
                    if ((uint8_t)(v34 != 0x3fffff ? (uint32_t)((v23 == v34) & v24) : (uint32_t)(v23 == 0x3fffff)) == 0) goto continue_1409eef7a;
                    v35 = v33 | (v28 << 4);
                    if (v35 == -1) {
                        v21 = v20 << 4;
                        v22 = v21;
                        goto L_b31;
                    }
                    v36 = v20 << 4;
                    if (v35 == v36) {
                        v22 = v35;
                        v21 = v35;
                        goto L_b31;
                    }
                    v22 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf) + 64))) {
                            v21 = v36;
                            goto L_b31;
                        }
                        v37 = v22 + 1;
                        if (v36 == v37) {
                            v21 = v36;
                            v22 = v21;
                            goto L_b31;
                        }
                        v22 = v37;
                    }
                continue_1409eef7a:
                    v38 = (v32 - 1) & v32;
                    v32 = v38;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        v21 = v20 << 4;
        v22 = v21;
    }
L_b31:
    v39 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v39 == (uint64_t)(v20 & 0xfffffff) * 272) {
        sub_140ba9320(a1);
        v19 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v19;
    }
    sub_1423644f0(*(uint64_u *)(g_1474fc2d8 + v39));
    if (v22 == v21) {
        sub_1423647a0(v21);
        sub_140ba9320(a1);
        v19 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v19;
    }
    do {
        if (sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf) + 64))) goto continue_1409ef030;
        v40 = v22;
        sub_1423647a0(v40);
        sub_140ba9320(a1);
        v19 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v19;
    continue_1409ef030:
        v41 = v22 + 1;
        v22 = v41;
    } while (v21 != v22);
    sub_1423647a0(v21);
    sub_140ba9320(a1);
    v19 = (v1 & 0xffffffffffffff00) | 1;
    sub_142362c00();
    return v19;
}
