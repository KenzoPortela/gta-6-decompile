#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f7bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14084b9a0.h"
#include "americas/src/sub_story/game/script/script_14084bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1453f7bc0(struct s_1453f7bc0_0 *a1)
{
    uint32_t v1, v2, v14, v17, v25, v26, v30, v31, v32, v34, v35, v36, v40, v43, v44, v49, v52, v54, v55,
        v56, v62, v63;
    void *v3, *v4, *v18, *v20, *v22, *v23, *v24, *v28, *v33, *v39, *v47, *v53, *v60, *v65, *v68, *v69,
        *v73;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v21, v27, v37, v42, v45, v48, v50,
        v51, v57, v58, v59, v61, v64, v66, v67, v70, v71, v72;
    uint128_t v29;
    struct s_1453f7bc0_32 *v38;
    bool v41;
    struct s_1453f7bc0_33 *v46;
    uint8_t local_298[24];
    uint8_t local_278[288];

    *(ptr_u *)&local_298[16] = local_278;
    *(uint64_u *)local_298 = 2;
    *(uint64_u *)local_278 = 0x8080808080808080;
    *(uint64_u *)&local_278[8] = 0x8080808080808080;
    *(uint64_u *)&local_278[272] = 0x8080808080808080;
    *(uint64_u *)&local_278[280] = 0x8080808080808080;
    v1 = a1->f0x4d0_32;
    v2 = a1->f0x4d4_32;
    if ((((v1 & 0xfffffff) == 2) & (v2 != 0)) != 1) {
        *(uint32_u *)local_298 = v1;
        *(uint32_u *)&local_298[4] = v2;
        a1->f0x4d4_32 = 0;
        v3 = (void *)a1 + 1264;
        v4 = (void *)a1->f0x4e0_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(ptr_u *)&local_298[16] = v4;
            a1->f0x4e0_64 = (uint64_t)v3;
        }
        a1->f0x4d0_32 = 2;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(v3 + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 272) = 0x8080808080808080;
        *(uint64_u *)(v3 + 280) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v5 = 2;
            v6 = (uint64_t)local_278;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 47) {
                v5 = 2;
                v6 = (uint64_t)local_278;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, (uint64_t)v14 * 272);
                if (v6 == 0) {
                    v6 = (uint64_t)local_278;
                }
                *(uint64_u *)&local_298[16] = v6;
                *(uint32_u *)local_298 = v14;
                v5 = v14;
            }
        }
        v15 = v5 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(v6 + v16) = 0x8080808080808080;
            *(uint64_u *)((void *)(v6 + v16) + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = a1->f0x4d0_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x4e0_64;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = v18 + 16;
                v21 = 0;
                do {
                    v22 = v18 + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b11;
                    v23 = *(ptr_u *)&local_298[16];
                    v24 = v20 + (v21 << 4);
                    v25 = *(uint32_u *)v24;
                    v26 = *(uint32_u *)local_298 - 1;
                    v27 = (v25 >> 7) & v26;
                    for (;;) {
                        v28 = v23 + v27 * 272;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v30 != 0) break;
                        v27 = ((uint32_t)v27 + 1) & v26;
                    }
                    v31 = ctz32(v30);
                    *(uint8_t *)(v28 + v31) = (uint8_t)v25 & 0x7f;
                    *(uint128_u *)(v28 + (v31 << 4) + 16) = *(uint128_u *)v24;
                    *(uint8_t *)v22 = 128;
                continue_b11:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = v18 + 272;
            } while ((uint64_t)v18 != v19);
        }
        *(uint32_u *)&local_298[4] = a1->f0x4d4_32;
        a1->f0x4d4_32 = 0;
    }
    v32 = *(uint32_u *)local_298;
    v33 = *(ptr_u *)&local_298[16];
    v34 = v32 << 4;
    if (a1->f0x720_8 != 1) {
        if (v34 == 0) {
            v35 = 0;
        } else {
            v35 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                v36 = v35 + 1;
                if (v34 == v36) {
                    v35 = v34;
                    break;
                }
                v35 = v36;
            }
        }
        v37 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
        if (v37 != (uint64_t)(v32 & 0xfffffff) * 272) {
            v38 = v33 + (v37 + 16);
            for (;;) {
                v39 = (void *)v38->f0x8_64;
                if (v39 != NULL) {
                    VCALL(v39, 62)(v39, a1, v37);
                    VCALL(v39, 0)(v39, 1);
                }
                if (v35 != v34) {
                    v40 = v35 + 1;
                    for (;;) {
                        v41 = v40 == v34;
                        if (v40 >= v34) {
                            if (v41) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) goto L_b39;
                        v40 = v40 + 1;
                    }
                    v40 = v34;
                } else {
                    v40 = v34;
                }
            L_b39:
                v37 = (v40 & 0xf) << 4;
                v42 = v37 + ((uint64_t)(v40 >> 4) * 272 + (uint64_t)v33);
                v38 = (struct s_1453f7bc0_32 *)(v42 + 16);
                if (v42 == (uint64_t)(*(uint32_u *)local_298 & 0xfffffff) * 272 + *(uint64_u *)&local_298[16]) break;
                v35 = v40;
            }
        }
    } else {
        if (v34 == 0) {
            v43 = 0;
        } else {
            v43 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                v44 = v43 + 1;
                if (v34 == v44) {
                    v43 = v34;
                    break;
                }
                v43 = v44;
            }
        }
        v45 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4);
        if (v45 != (uint64_t)(v32 & 0xfffffff) * 272) {
            v46 = v33 + (v45 + 16);
            do {
                v47 = (void *)v46->f0x8_64;
                if (v47 != NULL) {
                    VCALL(v47, 62)(v47, a1, v45);
                    v48 = a1->f0x710_64;
                    VCALL(v47, 0)(v47, (v48 + a1->f0x718_64 <= (uint64_t)v47) | (v48 > (uint64_t)v47));
                }
                if (v43 == v34) {
                    v49 = v34;
                    goto continue_b60;
                }
                v49 = v43 + 1;
                for (;;) {
                    if (v49 >= v34) {
                        if (v49 == v34) {
                            v49 = v34;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                    v49 = v49 + 1;
                }
            continue_b60:
                v45 = (v49 & 0xf) << 4;
                v50 = v45 + ((uint64_t)(v49 >> 4) * 272 + (uint64_t)v33);
                v46 = (struct s_1453f7bc0_33 *)(v50 + 16);
                v43 = v49;
            } while (v50 != (uint64_t)(*(uint32_u *)local_298 & 0xfffffff) * 272 + *(uint64_u *)&local_298[16]);
        }
        v51 = a1->f0x710_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    v52 = a1->f0x998_32;
    v53 = (void *)a1->f0x9a0_64;
    v54 = v52 << 4;
    if (v54 == 0) {
        v55 = 0;
    } else {
        v55 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 5520 + (v55 & 0xf)))) break;
            v56 = v55 + 1;
            if (v54 == v56) {
                v55 = v54;
                break;
            }
            v55 = v56;
        }
    }
    v57 = (uint64_t)(v52 & 0xfffffff) * 5520;
    v58 = (uint64_t)(v55 >> 4) * 5520 + (v55 & 0xf) * 344;
    if (v58 != v57) {
        v59 = v57 + 16;
        v60 = v53 + 8;
        v61 = v58 + 16;
        do {
            sub_14084bc00(a1, v60 + v61);
            if (v55 == v54) {
                v62 = v54;
                goto continue_b95;
            }
            v62 = v55 + 1;
            for (;;) {
                if (v62 >= v54) {
                    if (v62 == v54) {
                        v62 = v54;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v62 >> 4) * 5520 + (v62 & 0xf)))) break;
                v62 = v62 + 1;
            }
        continue_b95:
            v61 = (uint64_t)(v62 >> 4) * 5520 + (v62 & 0xf) * 344 + 16;
            v55 = v62;
        } while (v61 != v59);
        v63 = a1->f0x998_32;
        v53 = (void *)a1->f0x9a0_64;
    } else {
        v63 = v52;
    }
    if (v63 != 0) {
        v64 = (uint64_t)v63 * 5520 + (uint64_t)v53;
        v65 = v53;
        do {
            v66 = 0;
            v67 = 0;
            do {
                v68 = v53 + v66;
                if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b75;
                *(uint8_t *)v68 = 128;
                v69 = v53 + v67;
                v70 = *(uint64_u *)(v69 + 344);
                if (v70 != 0) {
                    ((fn_t)v70)(((uint64_t)v65 + v67 + 263) & 0xfffffffffffffff0);
                }
                v71 = *(uint64_u *)(v69 + 240);
                if (v71 != 0) {
                    ((fn_t)v71)(((uint64_t)v65 + v67 + 159) & 0xfffffffffffffff0);
                }
                v72 = *(uint64_u *)(v69 + 136);
                if (v72 != 0) {
                    ((fn_t)v72)(((uint64_t)v65 + v67 + 55) & 0xfffffffffffffff0);
                }
            continue_b75:
                v66 = v66 + 1;
                v67 = v67 + 344;
            } while (v67 != 5504);
            v53 = v53 + 5520;
            v65 = v65 + 5520;
        } while ((uint64_t)v53 != v64);
    }
    a1->f0x99c_32 = 0;
    sub_14084b9a0(local_298);
    v73 = *(ptr_u *)&local_298[16];
    if (((v73 == NULL) | ((void *)local_278 == v73)) == 0) {
        sub_144d9c130(v73);
    }
    return;
}
