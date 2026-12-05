#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006180.h"
#include "unsorted/140007340.h"
#include "unsorted/1400746e0.h"
#include "unsorted/142363360.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"

int32_t sub_1400076c0(struct s_1400076c0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10, v17, v22, v24, v25, v28, v29, v30, v31, v33, v35, v36, v37;
    bool v4, v7, v12, v16;
    uint64_t v5, v32, v34;
    int64_t v9, v11, v13, v14, v15;
    struct s_1400076c0_32 *v18, *v20;
    uint128_t v19, v27;
    struct s_1400076c0_33 *v21;
    void *v23, *v26;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a3;
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_144f16960((void *)a1 + 192) == 0) {
            local_65 = a3;
            v2 = a1->f0xc0_32;
            for (;;) {
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = a1->f0xc0_32;
                    v4 = v2 == v3;
                    a1->f0xc0_32 = v4 ? v2 + 1 : v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = a1->f0xc0_32;
                    v7 = v2 == v6;
                    a1->f0xc0_32 = v7 ? v2 + 256 : v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    v9 = a1->f0xc8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0xc8_64;
                        } else {
                            v11 = a1->f0xc8_64;
                            v12 = v9 == v11;
                            a1->f0xc8_64 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0xc8_64;
                    do {
                        local_60 = v14;
                        for (; v14 <= 4294967295; v14 = local_60) {
                            if ((uint8_t)sub_140006180((void *)a1 + 200, 1, &local_60) != 0) goto L_b18;
                        }
                        v15 = a1->f0xc8_64;
                        v16 = v14 == v15;
                        a1->f0xc8_64 = v16 ? v14 + -4294967296 : v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_60 != (uint64_t)v14);
                L_b18:
                    v2 = v5;
                }
            }
            sub_144f16a90((void *)a1 + 192);
            v1 = local_65;
        }
        sub_144f16a00((void *)a1 + 192);
    }
    v17 = a1->f0x9c_32;
    if (v17 != 0) {
        v18 = (struct s_1400076c0_32 *)a1->f0xa0_64;
        v19 = (uint8_t)a2 & 0x7f;
        v20 = v18;
        do {
            v21 = (struct s_1400076c0_33 *)sub_140007340(v20->f0x0_64, v20->f0xc_32);
            if (v21 == NULL) goto L_b36;
            v22 = v21->f0x8_32;
            if (v22 == 0) goto L_b36;
            v23 = (void *)v21->f0x10_64;
            v24 = a2 >> 7;
            for (;;) {
                v25 = v24 & (v22 - 1);
                v26 = v23 + (uint64_t)v25 * 1296;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v26 + 16 + v30 * 80) != a2) goto continue_140007875;
                        v31 = (v25 << 4) | v30;
                        if (v31 == -1) goto L_b36;
                        v32 = (v30 & 0xf) * 80 + ((uint64_t)v23 + (uint64_t)(v31 >> 4) * 1296);
                        v33 = *(uint32_u *)(v32 + 84);
                        if (v33 != 0) {
                            v34 = v33;
                        } else {
                            if ((*(uint8_t *)(v32 + 94) & 1) != 0) {
                                v35 = 0;
                                goto L_b38;
                            }
                            v36 = v20->f0x10_32;
                            if (v36 == 0) goto L_b36;
                            v34 = v36;
                        }
                        local_64 = 0xffffffff;
                        if ((uint8_t)sub_1400746e0(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64), v34, &local_64) == 0) goto L_b36;
                        if (v1 != 0) {
                            sub_142363360((void *)a1 + 192);
                        }
                        return local_64;
                    continue_140007875:
                        v37 = (v29 - 1) & v29;
                        v29 = v37;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        L_b36:
            v20 = (void *)v20 + 40;
        } while ((uint64_t)v20 != (uint64_t)v18 + (uint64_t)v17 * 40);
    }
    v35 = 0xffffffff;
L_b38:
    if (v1 == 0) {
        return v35;
    }
    sub_142363360((void *)a1 + 192);
    return v35;
}
