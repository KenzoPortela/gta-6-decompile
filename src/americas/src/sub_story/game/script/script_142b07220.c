#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b07220.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b07220_0 *sub_142b07220(struct s_142b07220_0 *a1, struct s_142b07220_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20, v21, v22, v23, v24, v26, v31, v36, v38, v41, v42, v50, v56;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v27, v28, v29, v32, v44, v46, v52, v58,
        v59;
    void *v14, *v16, *v18, *v19, *v33, *v34, *v35, *v37, *v39, *v40, *v45, *v47, *v48, *v49, *v51, *v53,
        *v54, *v55;
    uint8_t v25;
    uint128_t v30;
    struct s_1416ae6c0_0 *v43;
    struct s_1416ae6c0_0 *v57;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 400;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 400;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 400 + (uint64_t)v14;
            do {
                v16 = v14 + 16;
                v17 = 0;
                do {
                    v18 = v14 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b10;
                    v19 = v16 + v17 * 24;
                    v20 = *(uint32_u *)v19;
                    v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    v24 = a1->f0x0_32;
                    v25 = (uint8_t)v23 & 0x7f;
                    v26 = (v24 - 1) & (v23 >> 7);
                    v27 = v24;
                    do {
                        v28 = v26;
                        v29 = a1->f0x8_64 + v28 * 400;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 == 0) goto continue_b38;
                        v32 = ctz32(v31);
                        v33 = (void *)(v29 + v32 * 24);
                        *(uint8_t *)(v29 + v32) = v25;
                        *(uint32_u *)(v33 + 16) = *(uint32_u *)v19;
                        v34 = v33 + 24;
                        *(uint128_u *)v34 = 0;
                        v35 = v19 + 12;
                        v36 = *(uint32_u *)v35;
                        v37 = v19 + 8;
                        v38 = *(uint32_u *)v37;
                        if (((v38 != 0) | (v36 == 0)) != 1) {
                            v39 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 4) + ((uint64_t)v36 << 5));
                            v40 = v33 + 32;
                            *(ptr_u *)v40 = v39;
                            if (v39 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v34 = v36;
                            v41 = *(uint32_u *)v35;
                            if (v41 == 0) {
                                v42 = 0;
                            } else {
                                v43 = *(ptr_u *)(v19 + 16);
                                v44 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 5);
                                v45 = (void *)v43 + 24;
                                v46 = 0;
                                do {
                                    v47 = v39 + v46;
                                    if (v47 == NULL) goto continue_b24;
                                    v48 = v45 + v46;
                                    *(uint8_t *)v47 = *(uint8_t *)(v48 - 24);
                                    v49 = v47 + 8;
                                    *(uint128_u *)v49 = 0;
                                    v50 = *(uint32_u *)(v48 - 12);
                                    if (v50 != 0) {
                                        v51 = *(ptr_u *)(v48 - 8);
                                        v52 = (uint64_t)v50 << 2;
                                        v53 = (void *)sub_144d9c140(4, v52);
                                        *(ptr_u *)(v47 + 16) = v53;
                                        if (v53 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v49 = v50;
                                        memcpy(v53, v51, v52);
                                        *(uint32_u *)(v47 + 12) = v50;
                                    }
                                    *(uint8_t *)(v47 + 40) = *(uint8_t *)(v48 + 16);
                                    *(uint128_u *)(v47 + 24) = *(uint128_u *)v48;
                                continue_b24:
                                    v46 = v46 + 48;
                                } while (v44 != v46);
                                do {
                                    sub_1416ae6c0(v43);
                                    v43 = (void *)v43 + 48;
                                    v44 = v44 - 48;
                                } while (v44 != 0);
                                v42 = *(uint32_u *)v35;
                                v39 = *(ptr_u *)v40;
                            }
                            *(uint32_u *)v34 = *(uint32_u *)v37;
                            *(uint32_u *)v37 = 0;
                            *(uint32_u *)(v33 + 28) = v42;
                            *(uint32_u *)v35 = 0;
                            if (v39 != NULL) {
                                sub_144d9c130(v39);
                            }
                        } else {
                            *(uint32_u *)v34 = v38;
                            *(uint32_u *)(v33 + 28) = v36;
                            *(uint32_u *)v35 = 0;
                        }
                        v54 = v33 + 32;
                        *(uint64_u *)v54 = 0;
                        v55 = v19 + 16;
                        *(uint64_u *)v54 = *(uint64_u *)v55;
                        *(uint64_u *)v55 = 0;
                        *(uint32_u *)v37 = 0;
                        *(uint8_t *)v18 = 128;
                        v56 = *(uint32_u *)v35;
                        if (v56 != 0) {
                            v57 = NULL;
                            v58 = ((uint64_t)v56 << 4) + ((uint64_t)v56 << 5);
                            do {
                                sub_1416ae6c0(v57);
                                v57 = (void *)v57 + 48;
                                v58 = v58 - 48;
                            } while (v58 != 0);
                            v59 = *(uint64_u *)v55;
                            *(uint32_u *)v35 = 0;
                            if (v59 != 0) {
                                sub_144d9c130(v59);
                            }
                        }
                        *(uint32_u *)v37 = 0;
                        *(uint64_u *)v55 = 0;
                        v26 = v28;
                        v27 = a1->f0x0_32;
                    continue_b38:
                        v26 = (v26 + 1) & (uint32_t)(v27 - 1);
                    } while ((uint16_t)v31 == 0);
                continue_b10:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = v14 + 400;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
