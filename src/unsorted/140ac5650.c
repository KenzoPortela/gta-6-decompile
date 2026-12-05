#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac5650.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140ac5470.h"
#include "unsorted/145258940.h"

void *sub_140ac5650(void *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v16, v17, v19, v21, v22, v25, v26, v27, v29, v30, v33, v34,
        v37, v38, v41, v42, v43, v45;
    uint64_t v2;
    void *v3, *v7, *v18, *v23, *v35, *v39;
    uint128_t v4, v8, v20, v24, v36, v40;
    struct s_140ac5650_32 *v13;
    struct s_140ac5650_34 *v14, *v15;
    bool v28, v44;
    struct s_140ac5650_33 *v31, *v32;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v2 = local_30;
        v3 = *(ptr_u *)&g_14a922c10;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = (uint32_t)v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_140ac56da;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b12;
                    v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    if (v13 == NULL) goto break_b12;
                    if (v13->f0x94_32 != 0) {
                        return (void *)v13 + 144;
                    }
                    v14 = *(ptr_u *)&g_14a922c30;
                    v15 = v14 != NULL ? v14 : (struct s_140ac5650_34 *)&g_14a922cc8;
                    v16 = v15->f0x0_32;
                    if (v16 == 0) {
                        v17 = 0xffffffff;
                        v18 = (void *)v15->f0x8_64;
                    } else {
                        v19 = v13->f0x1c_32;
                        v18 = (void *)v15->f0x8_64;
                        v20 = (uint8_t)v19 & 0x7f;
                        v21 = v19 >> 7;
                        for (;;) {
                            v22 = v21 & (v16 - 1);
                            v23 = v18 + (uint64_t)v22 * 400;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v25 != 0) {
                                v26 = (uint16_t)v25;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint32_u *)(v23 + 16 + (uint64_t)v27 * 24) == v19) {
                                        v17 = v27 | (v22 << 4);
                                        v28 = v17 != -1;
                                        return (void *)(v28 ? (v28 ? (uint64_t)(v17 >> 4) * 400 + (uint64_t)v18 + (uint64_t)(v17 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                                    }
                                    v29 = (v26 - 1) & v26;
                                    v26 = v29;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                                v17 = 0xffffffff;
                                break;
                            }
                            v21 = v22 + 1;
                        }
                    }
                    v28 = v17 != -1;
                    return (void *)(v28 ? (v28 ? (uint64_t)(v17 >> 4) * 400 + (uint64_t)v18 + (uint64_t)(v17 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                continue_140ac56da:
                    v30 = (v10 - 1) & v10;
                    v10 = v30;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b12:
    v31 = *(ptr_u *)&g_14a922c30;
    v32 = v31 != NULL ? v31 : (struct s_140ac5650_33 *)&g_14a922cc8;
    v33 = v32->f0x0_32;
    if (v33 == 0) {
        v34 = 0xffffffff;
        v35 = (void *)v32->f0x8_64;
    } else {
        v35 = (void *)v32->f0x8_64;
        v36 = (uint8_t)a2 & 0x7f;
        v37 = a2 >> 7;
        for (;;) {
            v38 = v37 & (v33 - 1);
            v39 = v35 + (uint64_t)v38 * 400;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                do {
                    v43 = ctz32(v42);
                    if (*(uint32_u *)(v39 + 16 + (uint64_t)v43 * 24) == a2) {
                        v34 = v43 | (v38 << 4);
                        v44 = v34 != -1;
                        return (void *)(v44 ? (v44 ? (uint64_t)(v34 >> 4) * 400 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                    }
                    v45 = (v42 - 1) & v42;
                    v42 = v45;
                } while (v42 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v37 = v38 + 1;
        }
    }
    v44 = v34 != -1;
    return (void *)(v44 ? (v44 ? (uint64_t)(v34 >> 4) * 400 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
}
