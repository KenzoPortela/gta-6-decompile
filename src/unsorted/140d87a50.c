#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d87a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140323580.h"
#include "unsorted/140d86370.h"
#include "unsorted/1454bfbf0.h"

int32_t sub_140d87a50(void *a1, uint64_t a2, struct s_140d87a50_2 *a3, void *a4)
{
    uint64_t rbp;
    void *v1;
    int8_t v2;
    uint32_t v3, v4, v5, v6, v8, v10, v14, v17, v18, v23, v25, v27, v29;
    bool v7, v26, v31, v35;
    uint64_t v9, v24;
    struct s_140d87a50_32 *v11;
    struct s_140d87a50_33 *v12;
    struct s_140d87a50_34 *v13;
    uint8_t v15, v19;
    struct s_140d87a50_35 *v16;
    uint128_t v20, v21, v22;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_70[24];

    v1 = a1 + 97;
    v2 = *(uint8_t *)v1;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 < 0) {
        return v3;
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (((uint64_t)a3 | (uint64_t)a4) == 0) {
            return v3;
        }
        v4 = *(uint8_t *)(a1 + 109);
        *(uint64_u *)&local_70[16] = a2;
        *(uint32_u *)&local_70[12] = v4;
        v5 = *(uint32_u *)&g_149e74ba0;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = *(uint32_u *)&g_149e74ba0;
                v7 = v5 == v6;
                *(uint32_u *)&g_149e74ba0 = v7 ? v5 + 1 : v6;
                if (v5 != v6) {
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                    continue;
                }
                v8 = (uint32_t)sub_1454bfbf0(*(uint32_u *)&local_70[12]);
                v9 = 0;
                v10 = 0;
                for (;;) {
                    v11 = *(ptr_u *)(g_149e72938 + v9);
                    if (v11 == NULL) goto continue_b24;
                    v12 = (struct s_140d87a50_33 *)v11->f0x40_64;
                    if (v12 == NULL || v11->f0xd0_32 != 0) goto continue_b24;
                    v13 = (struct s_140d87a50_34 *)v12->f0xf0_64;
                    if (v13 == NULL) goto continue_b24;
                    if (a3 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v15 = a3->f0x30_8;
                        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
                        v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                    }
                    if (v12->f0x120_32 == v14 && (v12->f0x100_64 == (uint64_t)a4 || v11->f0x58_64 == (uint64_t)a4)) {
                        v18 = v10 + 1;
                        if (v18 >= (uint32_t)*(int8_t *)v1) {
                            v3 = 0;
                            sub_140323580(&g_149e74ba0);
                            return v3;
                        }
                        v10 = v18;
                    }
                    v19 = v13->f0x6d_8;
                    if (v19 == 0) goto continue_b24;
                    if (v8 != (uint32_t)sub_1454bfbf0(v19)) goto continue_b24;
                    v20 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_70[16], *(uint128_u *)v11);
                    v21 = v_fmul32x4(v20, v20);
                    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v23 = v10 + 1;
                        if (v23 >= (uint32_t)*(int8_t *)v1) {
                            v3 = 0;
                            sub_140323580(&g_149e74ba0);
                            return v3;
                        }
                        v10 = v23;
                    }
                continue_b24:
                    if (v9 == 8128) {
                        v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    v9 = v9 + 64;
                }
                sub_140323580(&g_149e74ba0);
                return v3;
            }
            v24 = v5;
            v25 = *(uint32_u *)&g_149e74ba0;
            v26 = v5 == v25;
            *(uint32_u *)&g_149e74ba0 = v26 ? v5 + 256 : v25;
            if (v5 != v25) {
                v5 = v26 ? v24 : (uint64_t)v25;
                continue;
            }
            v27 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
            v28 = *(uint64_u *)&g_149e74ba8;
            v29 = v27;
            while (v29 != 0) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_149e74ba8;
                } else {
                    v30 = *(uint64_u *)&g_149e74ba8;
                    v31 = v28 == v30;
                    *(uint64_u *)&g_149e74ba8 = v31 ? v28 + -4294967296 : v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b19;
                    v28 = v32;
                }
                v29 = v29 - 1;
            }
            v33 = *(uint64_u *)&g_149e74ba8;
            do {
                *(uint64_u *)local_70 = v33;
                for (; v33 <= 4294967295; v33 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_149e74ba8, 1, local_70) != 0) goto L_b19;
                }
                v34 = *(uint64_u *)&g_149e74ba8;
                v35 = v33 == v34;
                *(uint64_u *)&g_149e74ba8 = v35 ? v33 + -4294967296 : v34;
                v33 = v35 ? v33 : v34;
            } while (*(uint64_u *)local_70 != (uint64_t)v33);
        L_b19:
            v5 = v24;
        }
    }
    return v3;
}
