#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140323580.h"

void *sub_14011e0a0(struct s_14011e0a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v22, v27, v29, v30, v31, v33,
        v35, v37;
    bool v3, v20, v34, v39, v43;
    void *v5, *v7, *v14, *v23;
    uint128_t v11, v15;
    uint64_t v21, v25, v28, v32;
    struct s_14011e0a0_32 *v24;
    struct s_14011e0a0_33 *v26;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_40;

    if (a1 != NULL) {
        v1 = *(uint32_u *)&g_149e71418;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_149e71418;
                v3 = v1 == v2;
                *(uint32_u *)&g_149e71418 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_149e71c50;
                if (v4 == 0) {
                    v5 = NULL;
                    sub_140323580(&g_149e71418);
                    return v5;
                }
                v6 = a1->f0x14_32;
                v7 = *(ptr_u *)&g_149e71c58;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v4 - 1);
                    v14 = v7 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != v6) goto continue_14011e230;
                            v19 = (v13 << 4) | v18;
                            v20 = v19 == -1;
                            v21 = v20 ? 0 : (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 16;
                            if (v20) {
                                v5 = NULL;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v22 = *(uint32_u *)(v21 + 12);
                            if (v22 == 0) {
                                v5 = NULL;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v23 = *(ptr_u *)(v21 + 16);
                            v24 = *(ptr_u *)&g_149e8e208;
                            v25 = 0;
                            do {
                                v26 = *(ptr_u *)(v23 + (v25 << 3));
                                v27 = v26->f0x20_32;
                                if (v27 == 0x1ffff) {
                                    v28 = 0;
                                } else {
                                    v29 = v27 & 0x1ffff;
                                    v30 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v29 << 2));
                                    if ((~v30 & v24->f0x30_32) != 0) {
                                        v28 = 0;
                                    } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                                        v28 = 0;
                                    } else {
                                        v28 = v29 * v24->f0x8_32 + v24->f0x0_64;
                                    }
                                }
                                if (v28 == (uint64_t)a1) {
                                    v5 = (void *)v26 + 8;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                                v25 = v25 + 1;
                            } while (v22 != v25);
                            v5 = NULL;
                            sub_140323580(&g_149e71418);
                            return v5;
                        continue_14011e230:
                            v31 = (v17 - 1) & v17;
                            v17 = v31;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v5 = NULL;
                        sub_140323580(&g_149e71418);
                        return v5;
                    }
                    v12 = v13 + 1;
                }
            } else {
                v32 = v1;
                v33 = *(uint32_u *)&g_149e71418;
                v34 = v1 == v33;
                *(uint32_u *)&g_149e71418 = v34 ? v1 + 256 : v33;
                if (v1 != v33) {
                    v1 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
                v36 = *(uint64_u *)&g_149e71420;
                v37 = v35;
                while (v37 != 0) {
                    if (v36 < 4294967296) {
                        pause();
                        v36 = *(uint64_u *)&g_149e71420;
                    } else {
                        v38 = *(uint64_u *)&g_149e71420;
                        v39 = v36 == v38;
                        *(uint64_u *)&g_149e71420 = v39 ? v36 + -4294967296 : v38;
                        v40 = v39 ? v36 : v38;
                        if (v36 == v40) {
                            v1 = v32;
                            goto continue_b2;
                        }
                        v36 = v40;
                    }
                    v37 = v37 - 1;
                }
                v41 = *(uint64_u *)&g_149e71420;
                do {
                    local_40 = v41;
                    for (; v41 <= 4294967295; v41 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e71420, 1, &local_40) != 0) {
                            v1 = v32;
                            goto continue_b2;
                        }
                    }
                    v42 = *(uint64_u *)&g_149e71420;
                    v43 = v41 == v42;
                    *(uint64_u *)&g_149e71420 = v43 ? v41 + -4294967296 : v42;
                    v41 = v43 ? v41 : v42;
                } while (local_40 != (uint64_t)v41);
                v1 = v32;
            }
        }
    }
    return NULL;
}
