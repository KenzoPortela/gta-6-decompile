#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b7710.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e917f0.h"

void sub_1416b7710(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    sub_1416b7720(a1, a2, a3, a4); return;
}

void sub_1416b7720(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26, v29, v31,
        v32, v33, v35, v40, v41, v43, v62, v63;
    void *v6, *v10, *v13, *v20, *v27, *v30, *v36, *v39, *v42, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    uint128_t v7, v11, v24, v28;
    uint64_t v17, v34, v37, v38, v44, v45;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_147bc4e40;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147bc4e48;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_1416b7a30;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                if (v18 == 0) {
                    return;
                }
                v19 = v18 - 1;
                v20 = *(ptr_u *)(v17 + 32);
                v21 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v20 + (uint64_t)v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) != a2) goto continue_1416b7b02;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                return;
                            }
                            *(uint128_t *)local_68 = 0;
                            *(uint32_u *)a4 = 0;
                            v34 = (uint64_t)v20 + (uint64_t)(v33 >> 4) * 400 + (uint64_t)(v32 & 0xf) * 24;
                            v35 = *(uint32_u *)(v34 + 28);
                            if (v35 == 0) {
                                return;
                            }
                            v36 = *(ptr_u *)(v34 + 32);
                            v37 = (uint64_t)v35 << 2;
                            v38 = 0;
                            do {
                                v39 = v36 + v38;
                                v40 = *(uint32_u *)v39;
                                local_6c = v40;
                                sub_144e917f0(local_68, local_58, &local_6c);
                                if (*(uint8_t *)&local_58[16] == 1) {
                                    v41 = *(uint32_u *)&local_58[12];
                                    *(uint32_u *)((uint64_t)(v41 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v41 & 0xf) << 2) + 16) = v40;
                                    *(uint32_u *)(*(uint64_u *)a3 + ((int64_t)*(int32_u *)a4 << 2)) = *(uint32_u *)v39;
                                    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                                }
                                v38 = v38 + 4;
                            } while (v37 != v38);
                            v42 = *(ptr_u *)&local_68[8];
                            v43 = *(uint32_u *)local_68;
                            if (v43 != 0) {
                                v44 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 6);
                                v45 = 0;
                                do {
                                    v46 = v42 + v45;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                        *(uint8_t *)v46 = 128;
                                    }
                                    v47 = v46 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                        *(uint8_t *)v47 = 128;
                                    }
                                    v48 = v46 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                        *(uint8_t *)v48 = 128;
                                    }
                                    v49 = v46 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                        *(uint8_t *)v49 = 128;
                                    }
                                    v50 = v46 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                        *(uint8_t *)v50 = 128;
                                    }
                                    v51 = v46 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                        *(uint8_t *)v51 = 128;
                                    }
                                    v52 = v46 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                        *(uint8_t *)v52 = 128;
                                    }
                                    v53 = v46 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                        *(uint8_t *)v53 = 128;
                                    }
                                    v54 = v46 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                        *(uint8_t *)v54 = 128;
                                    }
                                    v55 = v46 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                        *(uint8_t *)v55 = 128;
                                    }
                                    v56 = v46 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                        *(uint8_t *)v56 = 128;
                                    }
                                    v57 = v46 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                        *(uint8_t *)v57 = 128;
                                    }
                                    v58 = v46 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                        *(uint8_t *)v58 = 128;
                                    }
                                    v59 = v46 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                        *(uint8_t *)v59 = 128;
                                    }
                                    v60 = v46 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                        *(uint8_t *)v60 = 128;
                                    }
                                    v61 = v46 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                        *(uint8_t *)v61 = 128;
                                    }
                                    v45 = v45 + 80;
                                } while (v44 != v45);
                            }
                            if (v42 == NULL) {
                                return;
                            }
                            sub_144d9c130(v42);
                            return;
                        continue_1416b7b02:
                            v62 = (v31 - 1) & v31;
                            v31 = v62;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return;
                    }
                    v25 = v26 + 1;
                }
            continue_1416b7a30:
                v63 = (v14 - 1) & v14;
                v14 = v63;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
