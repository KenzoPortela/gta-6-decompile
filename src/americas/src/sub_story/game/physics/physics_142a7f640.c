#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7f640.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"

void sub_142a7f640(struct s_142a7f640_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v32, v33, v34, v37, v38, v39, v40, v45, v46, v48, v49, v50;
    void *v6, *v12, *v18, *v30, *v43;
    uint128_t v8, v9, v13, v19, v31, v44;
    uint64_t v27, v28, v29, v35, v36, v41, v42, v47;

    v1 = a1->f0xa8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0xb0_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a2) goto continue_142a7f6d2;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v17 = v7 & v2;
                    v18 = v6 + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v9));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != a2) goto continue_142a7f730;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return;
                            }
                            v24 = v23 >> 4;
                            v25 = v24;
                            v26 = v22 & 0xf;
                            v27 = v1;
                            for (;;) {
                                v28 = v24;
                                v29 = v28 * 144;
                                v30 = v6 + v29;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v33 = v32 == 0 ? 16 : ctz32(v32);
                                if (__builtin_expect(!!(v24 != v25), 1)) {
                                    if (v33 == 0) break;
                                    v34 = v27 - 1;
                                    v35 = 0;
                                    for (;;) {
                                        v36 = (uint64_t)v30 + (v35 << 3) + 16;
                                        v37 = *(uint32_u *)v36;
                                        v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                                        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                                        v40 = ((v39 >> 7) ^ (v39 >> 23)) & v34;
                                        if ((v25 < v40 ? (uint32_t)v27 : 0) + (v25 - v40) <= (v24 < v40 ? (uint32_t)v27 : 0) + (v24 - v40)) break;
                                        v35 = v35 + 1;
                                        if (v33 == v35) {
                                            v41 = v33;
                                            goto L_b28;
                                        }
                                    }
                                    v42 = v26;
                                    v43 = v6 + (uint64_t)v25 * 144;
                                    *(uint8_t *)(v43 + v42) = *(uint8_t *)(v30 + v35);
                                    *(uint64_u *)(v43 + (v42 << 3) + 16) = *(uint64_u *)v36;
                                    v6 = (void *)a1->f0xb0_64;
                                    v30 = v6 + v29;
                                    v44 = *(uint128_t *)v30;
                                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                    v41 = v45 == 0 ? 16 : ctz32(v45);
                                } else {
                                    v41 = v33;
                                    v35 = v26;
                                }
                                v46 = v41 - 1;
                                if (v46 != (uint32_t)v35) {
                                    v47 = (uint32_t)v35;
                                    *(uint8_t *)(v30 + v47) = *(uint8_t *)(v30 + v46);
                                    *(uint64_u *)(v30 + (v47 << 3) + 16) = *(uint64_u *)(v30 + ((uint64_t)v46 << 3) + 16);
                                    v6 = (void *)a1->f0xb0_64;
                                    v25 = v28;
                                    v26 = v46;
                                } else {
                                    v25 = v28;
                                    v26 = v35;
                                }
                            L_b28:
                                if ((uint32_t)v41 != 16) break;
                                v48 = a1->f0xa8_32;
                                v24 = (v24 + 1) & (v48 - 1);
                                v27 = v48;
                            }
                            *(uint8_t *)(v6 + (uint64_t)v25 * 144 + v26) = 128;
                            a1->f0xac_32 = a1->f0xac_32 - 1;
                            return;
                        continue_142a7f730:
                            v49 = (v21 - 1) & v21;
                            v21 = v49;
                        } while (v21 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0), 0)) {
                        return;
                    }
                    v7 = v17 + 1;
                }
            continue_142a7f6d2:
                v50 = (v15 - 1) & v15;
                v15 = v50;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
