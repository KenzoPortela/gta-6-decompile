#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a0580.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

float sub_1404a0580(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v12, v13, v16, v17, v18, v19, v20, v22, v30, v31, v33, v35;
    uint64_t v2, v21, v25, v26;
    bool v4, v9, v32, v37, v41;
    void *v8, *v14, *v24;
    uint128_t v11, v15, v23, v27, v28, v29;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a210c20;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_14a210c20;
            v4 = v1 == v3;
            *(uint32_u *)&g_14a210c20 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a210c38;
            if (v5 == 0) {
                v6 = 0x7f7fffff;
                sub_140323580(&g_14a210c20);
                return as_f32(v6);
            }
            v7 = a1 & 0x3fffff;
            v8 = *(ptr_u *)&g_14a210c40;
            v9 = v7 != 0x3fffff;
            v10 = v9 ? v7 : 0xffffffff;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v5 - 1);
                v14 = v8 + (uint64_t)v13 * 3344;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = *(uint32_u *)(v14 + 16 + (uint64_t)v18 * 208) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v7 == v19) & v9) : (uint32_t)(v7 == 0x3fffff)) == 0) goto continue_1404a072f;
                        v20 = (v13 << 4) | v18;
                        if (v20 == -1) {
                            v6 = 0x7f7fffff;
                            sub_140323580(&g_14a210c20);
                            return as_f32(v6);
                        }
                        v21 = (uint64_t)(v18 & 0xf) * 208 + ((uint64_t)v8 + (uint64_t)(v20 >> 4) * 3344);
                        v22 = *(uint32_u *)(v21 + 36);
                        if (v22 == 0) {
                            v6 = 0x7f7fffff;
                            sub_140323580(&g_14a210c20);
                            return as_f32(v6);
                        }
                        v23 = *(uint128_t *)a2;
                        v24 = *(ptr_u *)(v21 + 48);
                        v25 = 0;
                        v6 = 0x7f7fffff;
                        for (;;) {
                            v26 = v25 + 16;
                            v27 = v_fsub32x4(*(uint128_t *)(v24 + v25), v23);
                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v6 = as_u32(f32_min_x86(as_f32(v6), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))));
                            if ((uint64_t)v22 << 4 == v26) {
                                sub_140323580(&g_14a210c20);
                                return as_f32(v6);
                            }
                            v25 = v26;
                        }
                    continue_1404a072f:
                        v30 = (v17 - 1) & v17;
                        v17 = v30;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v6 = 0x7f7fffff;
                    break;
                }
                v12 = v13 + 1;
            }
            sub_140323580(&g_14a210c20);
            return as_f32(v6);
        }
        v31 = *(uint32_u *)&g_14a210c20;
        v32 = v1 == v31;
        *(uint32_u *)&g_14a210c20 = v32 ? v1 + 256 : v31;
        if (v1 != v31) {
            v1 = v32 ? v2 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_14a210c28 >> 7) & 0xffffff;
        v34 = *(uint64_u *)&g_14a210c28;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = *(uint64_u *)&g_14a210c28;
            } else {
                v36 = *(uint64_u *)&g_14a210c28;
                v37 = v34 == v36;
                *(uint64_u *)&g_14a210c28 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) goto L_b16;
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = *(uint64_u *)&g_14a210c28;
        do {
            local_60 = v39;
            for (; v39 <= 4294967295; v39 = local_60) {
                if ((uint8_t)sub_140006180(&g_14a210c28, 1, &local_60) != 0) goto L_b16;
            }
            v40 = *(uint64_u *)&g_14a210c28;
            v41 = v39 == v40;
            *(uint64_u *)&g_14a210c28 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (local_60 != (uint64_t)v39);
    L_b16:
        v1 = v2;
    }
}
