#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7f220.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a7f220(struct s_142a7f220_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v15, v16, v17, v18, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v42, v43, v44, v45, v47, v62, v63, v64, v65,
        v66, v71;
    uint8_t v6;
    uint128_t v8, v14, v28, v70;
    void *v9, *v13, *v21, *v27, *v41, *v58, *v60, *v67, *v69;
    uint64_t v19, v35, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v61, v68, v72;
    bool v22;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];

    v1 = a1->f0xa8_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    if (v1 == 0) {
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v9 = (void *)a1->f0xb0_64;
        v10 = v1 - 1;
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v5;
        for (;;) {
            v12 = v11 & v10;
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v8));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == a2) {
                        if ((v17 | (v12 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b10:
    local_84 = v7;
    local_80 = v5;
    local_88 = a3;
    local_7c = a2;
    v19 = v1;
    v20 = a2;
    for (;;) {
        v21 = (void *)a1->f0xb0_64;
        v22 = (uint32_t)v19 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = v19 - 1;
            v25 = local_80;
            for (;;) {
                v26 = v25 & v24;
                v27 = v21 + (uint64_t)v26 * 144;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v8));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v20) goto continue_142a7f362;
                        v32 = (uint32_t)v19 << 4;
                        v33 = v31 | (v26 << 4);
                        if (v33 == v32) {
                            return;
                        }
                        v34 = v32 - 1;
                        v35 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v35 >> 4) * 144 + ((uint32_t)v35 & 0xf)))) {
                                return;
                            }
                            if (v34 != (uint32_t)v35) {
                                v35 = (uint32_t)(v35 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142a7f362:
                        v36 = (v30 - 1) & v30;
                        v30 = v36;
                    } while (v30 != 0);
                }
                v37 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v37 != 0) break;
                v25 = v26 + 1;
            }
            v38 = a1->f0xac_32;
            if (v38 != (uint32_t)v19 * 1392 / 100) {
                v39 = ctz32(v37);
                v40 = (v26 << 4) | v39;
                *(uint8_t *)(v27 + v39) = local_84;
                a1->f0xac_32 = a1->f0xac_32 + 1;
                v41 = (void *)a1->f0xb0_64;
                v42 = a1->f0xa8_32 << 4;
                if (v40 != v42) {
                    v43 = local_88;
                    v44 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v44 >> 4) * 144 + (v44 & 0xf)))) break;
                        v45 = v44 + 1;
                        if (v42 == v45) {
                            v44 = v42;
                            break;
                        }
                        v44 = v45;
                    }
                } else {
                    v44 = v40;
                    v43 = local_88;
                }
                v46 = (uint64_t)v41 + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3);
                *(uint32_u *)(v46 + 16) = v20;
                *(uint32_u *)(v46 + 20) = v43;
                return;
            }
            v23 = v38;
        }
        v47 = v23 << 1;
        *(uint64_u *)&local_78[8] = (uint32_t)v19;
        v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
        v49 = (v48 >> 1) | v48;
        v50 = (v49 >> 2) | v49;
        v51 = (v50 >> 4) | v50;
        v52 = (v51 >> 8) | v51;
        v53 = ((v52 >> 16) | v52) + 1;
        v54 = (v53 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_78, 0);
        v55 = sub_144d9c140(16, v54);
        sub_144fd9d80(*(uint64_u *)local_78);
        a1->f0xb0_64 = v55;
        a1->f0xa8_32 = (uint32_t)(v53 >> 4);
        v56 = 0;
        do {
            *(uint64_u *)(v55 + v56) = 0x8080808080808080;
            *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
            v56 = v56 + 144;
        } while (v54 != v56);
        v20 = local_7c;
        if (!v22) {
            v57 = *(uint64_u *)&local_78[8] * 144 + (uint64_t)v21;
            v58 = v21;
            do {
                v59 = 0;
                do {
                    v60 = v58 + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b30;
                    v61 = (uint64_t)v58 + (v59 << 3) + 16;
                    v62 = *(uint32_u *)v61;
                    v63 = a1->f0xa8_32 - 1;
                    v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                    v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                    v66 = (v65 >> 16) ^ v65;
                    v67 = (void *)a1->f0xb0_64;
                    v68 = (v66 >> 7) & v63;
                    for (;;) {
                        v69 = v67 + v68 * 144;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 != 0) break;
                        v68 = ((uint32_t)v68 + 1) & v63;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(v69 + v72) = (uint8_t)v66 & 0x7f;
                    *(uint64_u *)(v69 + (v72 << 3) + 16) = *(uint64_u *)v61;
                    *(uint8_t *)v60 = 128;
                continue_b30:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v58 = v58 + 144;
            } while ((uint64_t)v58 != v57);
        }
        sub_144fc9930(local_78, 0);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        sub_144fd9d80(*(uint64_u *)local_78);
        v19 = a1->f0xa8_32;
    }
}
