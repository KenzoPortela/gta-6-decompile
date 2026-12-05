#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14017dc90.h"
#include "unsorted/140003730.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140793750.h"
#include "unsorted/1413b86f0.h"

void sub_14017dc90(struct s_14017dc90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14017dc90_32 *v2;
    uint32_t v3, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v26, v29, v34, v35, v37, v38, v39;
    struct s_14017dc90_33 *v4, *v5;
    void *v7, *v11, *v23, *v32, *v41;
    uint128_t v8, v12, v24, v33;
    uint64_t v20, v21, v22, v27, v28, v30, v31, v36, v40, v42;
    uint16_t local_66;
    uint8_t local_64[12];
    uint8_t local_58[17];

    v1 = a2;
    v2 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_32;
    }
    *(uint32_u *)local_64 = v3;
    if (v3 == a3) {
        return;
    }
    if (a3 != 0) {
        v4 = (struct s_14017dc90_33 *)a1->f0x90_64;
        if (v4 != NULL) {
            sub_140793860(a1, v4, 0);
            v5 = (struct s_14017dc90_33 *)a1->f0x90_64;
            v6 = v5->f0x0_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x8_64;
                v8 = (uint8_t)a3 & 0x7f;
                v9 = a3 >> 7;
                for (;;) {
                    v10 = v9 & (v6 - 1);
                    v11 = v7 + (uint64_t)v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_14017dd56;
                            v16 = (v10 << 4) | v15;
                            if (v16 == -1) goto break_b30;
                            v17 = v16 >> 4;
                            local_66 = a2;
                            *(ptr_u *)&local_64[4] = v5;
                            v18 = v17;
                            v19 = v15 & 0xf;
                            v20 = v6;
                            for (;;) {
                                v21 = v17;
                                v22 = v21 * 144;
                                v23 = v7 + v22;
                                v24 = *(uint128_t *)v23;
                                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                v26 = v25 == 0 ? 16 : ctz32(v25);
                                if (v17 != v18) {
                                    if (v26 == 0) break;
                                    v27 = 0;
                                    for (;;) {
                                        v28 = (uint64_t)v23 + (v27 << 3) + 16;
                                        v29 = (*(uint32_u *)v28 >> 7) & (uint32_t)(v20 + 0x1ffffff);
                                        if ((v18 < v29 ? (uint32_t)v20 : 0) + (v18 - v29) <= (v17 < v29 ? (uint32_t)v20 : 0) + (v17 - v29)) break;
                                        v27 = v27 + 1;
                                        if (v26 == v27) {
                                            v30 = v26;
                                            v5 = *(ptr_u *)&local_64[4];
                                            goto L_b27;
                                        }
                                    }
                                    v31 = v19;
                                    v5 = *(ptr_u *)&local_64[4];
                                    v32 = v7 + (uint64_t)v18 * 144;
                                    *(uint8_t *)(v32 + v31) = *(uint8_t *)(v23 + v27);
                                    *(uint64_u *)(v32 + (v31 << 3) + 16) = *(uint64_u *)v28;
                                    v7 = (void *)v5->f0x8_64;
                                    v23 = v7 + v22;
                                    v33 = *(uint128_t *)v23;
                                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                    v30 = v34 == 0 ? 16 : ctz32(v34);
                                } else {
                                    v30 = v26;
                                    v27 = v19;
                                }
                                v35 = v30 - 1;
                                if (v35 != (uint32_t)v27) {
                                    v36 = (uint32_t)v27;
                                    *(uint8_t *)(v23 + v36) = *(uint8_t *)(v23 + v35);
                                    *(uint64_u *)(v23 + (v36 << 3) + 16) = *(uint64_u *)(v23 + ((uint64_t)v35 << 3) + 16);
                                    v7 = (void *)v5->f0x8_64;
                                    v18 = v21;
                                    v19 = v35;
                                } else {
                                    v18 = v21;
                                    v19 = v27;
                                }
                            L_b27:
                                if ((uint32_t)v30 != 16) break;
                                v37 = v5->f0x0_32;
                                v17 = (v17 + 1) & (v37 - 1);
                                v20 = v37;
                            }
                            v1 = local_66;
                            *(uint8_t *)(v7 + (uint64_t)v18 * 144 + v19) = 128;
                            v5->f0x4_32 = v5->f0x4_32 - 1;
                            v3 = *(uint32_u *)local_64;
                            goto break_b30;
                        continue_14017dd56:
                            v38 = (v14 - 1) & v14;
                            v14 = v38;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        }
    }
break_b30:
    if (v3 == 0) {
        return;
    }
    sub_140793840(a1, 0);
    sub_1413b86f0(a1->f0x90_64, local_58, local_64);
    v39 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v40 = v39 >> 4;
        v41 = *(ptr_u *)local_58;
        v42 = v39 & 0xf;
    } else {
        v41 = *(ptr_u *)local_58;
        v42 = v39 & 0xf;
        v40 = v39 >> 4;
        *(uint32_u *)(v41 + v40 * 144 + (v42 << 3) + 16) = v3;
    }
    *(uint16_u *)(v41 + v40 * 144 + (v42 << 3) + 20) = v1;
    return;
}
