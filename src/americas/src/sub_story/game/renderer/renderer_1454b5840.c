#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5840.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_142bae5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

void sub_1454b5840(void)
{
    uint32_t v1, v3, v4, v5, v6, v14, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v37, v55, v56, v58, v62, v63, v66, v71, v72, v74, v75, v76, v82;
    void *v2, *v11, *v12, *v13, *v22, *v25, *v32, *v48, *v49, *v51, *v52, *v53, *v54, *v60, *v64, *v65,
        *v67, *v73, *v81;
    uint64_t v7, v8, v9, v10, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v59, v68, v77,
        v78, v79, v80;
    uint8_t v19, v57;
    uint128_t v23, v61;
    struct s_1454b5840_32 *v69;
    struct s_1454b5840_33 *v70;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(uint32_u *)&g_147c174e8;
    v2 = *(ptr_u *)&g_147c174f0;
    v3 = v1 << 4;
    local_cc = v3;
    if (v3 == 0) {
        local_d0 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            local_d0 = v5;
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) {
                v4 = v5;
                break;
            }
            v6 = v5 + 1;
            if (v3 == v6) {
                local_d0 = v3;
                v4 = v3;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_b8 = v7;
    v8 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v8 != v7) {
        v9 = v7 + 16;
        local_b8 = v9;
        local_a8 = (uint64_t)v2;
        v10 = v8 + 16;
        do {
            v11 = v2 + v10;
            v12 = v11 + 8;
            local_b0 = (uint64_t)v11;
            local_a0 = (uint64_t)v12;
            for (;;) {
                v13 = *(ptr_u *)&g_147c17510;
                v14 = *(uint32_u *)&g_147c17508;
                local_c8 = (uint64_t)v13;
                if (v14 == 0) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v17 = v14 - 1;
                    v18 = *(uint32_u *)v11;
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = v18 >> 7;
                    for (;;) {
                        v21 = v20 & v17;
                        v22 = v13 + (uint64_t)v21 * 784;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            do {
                                if (*(uint32_u *)(v25 + ctz32(v26) * 48) == v18) goto break_b41;
                                v27 = (v26 - 1) & v26;
                                v26 = v27;
                            } while (v26 != 0);
                        }
                        v28 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v28 != 0) break;
                        v20 = v21 + 1;
                    }
                    v29 = *(uint32_u *)&g_147c1750c;
                    if (v29 != v14 * 1392 / 100) {
                        v30 = ctz32(v28);
                        *(uint8_t *)(v22 + v30) = v19;
                        *(uint32_u *)&g_147c1750c = *(uint32_u *)&g_147c1750c + 1;
                        v31 = (v21 << 4) | v30;
                        v32 = *(ptr_u *)&g_147c17510;
                        v33 = *(uint32_u *)&g_147c17508 << 4;
                        if (v31 == v33) {
                            v34 = v31;
                        } else {
                            v34 = v31;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 784 + (v34 & 0xf)))) break;
                                v35 = v34 + 1;
                                if (v33 == v35) {
                                    v34 = v33;
                                    break;
                                }
                                v34 = v35;
                            }
                        }
                        v36 = (v34 & 0xf) * 48 + ((uint64_t)v32 + (uint64_t)(v34 >> 4) * 784);
                        *(uint32_u *)(v36 + 16) = *(uint32_u *)v11;
                        sub_140cc5930(v36 + 24, v12);
                        break;
                    }
                    v15 = v29;
                    v16 = v14;
                }
                v37 = v15 << 1;
                v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
                v39 = (v38 >> 1) | v38;
                v40 = (v39 >> 2) | v39;
                v41 = (v40 >> 4) | v40;
                v42 = (v41 >> 8) | v41;
                v43 = ((v42 >> 16) | v42) + 1;
                v44 = (v43 >> 4) * 784;
                v45 = sub_144d9c140(16, v44);
                *(uint64_u *)&g_147c17510 = v45;
                *(uint32_u *)&g_147c17508 = (uint32_t)(v43 >> 4);
                v46 = 0;
                do {
                    *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
                    v46 = v46 + 784;
                } while (v44 != v46);
                if (v16 != 0) {
                    v47 = (uint64_t)v16 * 784 + (uint64_t)v13;
                    local_98 = v47;
                    v48 = v13;
                    do {
                        v49 = v48 + 16;
                        local_88 = (uint64_t)v48;
                        local_90 = (uint64_t)v49;
                        v50 = 0;
                        do {
                            v51 = v48 + v50;
                            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b20;
                            v52 = *(ptr_u *)&g_147c17510;
                            local_78 = v50;
                            v53 = v49 + v50 * 48;
                            v54 = v53 + 8;
                            v55 = *(uint32_u *)v53;
                            local_70 = (uint64_t)v54;
                            v56 = *(uint32_u *)&g_147c17508;
                            local_80 = (uint64_t)v53;
                            v57 = (uint8_t)v55 & 0x7f;
                            local_c0 = ((uint64_t)v55 & 0xffffffffffffff00) | v57;
                            v58 = (v56 - 1) & (v55 >> 7);
                            v59 = v56;
                            do {
                                v60 = v52 + (uint64_t)v58 * 784;
                                v61 = *(uint128_t *)v60;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                if (v62 == 0) goto continue_b28;
                                v63 = ctz32(v62);
                                local_bc = v62;
                                *(uint8_t *)(v60 + v63) = v57;
                                v64 = v60 + v63 * 48;
                                *(uint32_u *)(v64 + 16) = *(uint32_u *)v53;
                                *(uint64_u *)(v64 + 24) = *(uint64_u *)v54;
                                v65 = v64 + 32;
                                *(uint128_u *)v65 = 0;
                                v66 = *(uint32_u *)(v53 + 20);
                                if (v66 != 0) {
                                    v67 = *(ptr_u *)(v53 + 24);
                                    v68 = ((uint64_t)v66 << 3) + ((uint64_t)v66 << 5);
                                    v69 = (struct s_1454b5840_32 *)sub_144d9c140(8, v68);
                                    *(ptr_u *)(v64 + 40) = v69;
                                    if (v69 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v65 = v66;
                                    v70 = v67 + 8;
                                    do {
                                        if (v69 != NULL) {
                                            v69->f0x0_64 = *(uint64_u *)((void *)v70 - 8);
                                            sub_1454b5ec0((void *)v69 + 8, v70);
                                            *(uint128_u *)((void *)v69 + 12) = *(uint128_u *)((void *)v70 + 4);
                                            v69->f0x1b_64 = v70->f0x13_64;
                                        }
                                        v69 = (void *)v69 + 40;
                                        v70 = (void *)v70 + 40;
                                        v68 = v68 - 40;
                                    } while (v68 != 0);
                                    *(uint32_u *)(v64 + 36) = v66;
                                }
                                *(uint32_u *)(v64 + 56) = *(uint32_u *)(v53 + 40);
                                *(uint64_u *)(v64 + 48) = *(uint64_u *)(v53 + 32);
                                *(uint8_t *)v51 = 128;
                                sub_140cc57e0(v54);
                                v59 = *(uint32_u *)&g_147c17508;
                                v52 = *(ptr_u *)&g_147c17510;
                            continue_b28:
                                v58 = (v58 + 1) & (uint32_t)(v59 - 1);
                            } while ((uint16_t)v62 == 0);
                        continue_b20:
                            v50 = v50 + 1;
                        } while (v50 != 16);
                        v48 = v48 + 784;
                    } while ((uint64_t)v48 != v47);
                }
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
        break_b41:
            if (v4 == v3) {
                v71 = v3;
                goto continue_b46;
            }
            v71 = v4 + 1;
            for (;;) {
                if (v71 >= v3) {
                    if (v71 == v3) {
                        v71 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v71 >> 4) * 528 + (v71 & 0xf)))) break;
                v71 = v71 + 1;
            }
        continue_b46:
            local_d0 = v71;
            v10 = (uint64_t)(v71 >> 4) * 528 + ((v71 & 0xf) << 5) + 16;
            v4 = v71;
        } while (v10 != v9);
    }
    v72 = *(uint32_u *)&g_147c17508;
    v73 = *(ptr_u *)&g_147c17510;
    v74 = v72 << 4;
    if (v74 == 0) {
        v75 = 0;
    } else {
        v75 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v75 >> 4) * 784 + (v75 & 0xf)))) break;
            v76 = v75 + 1;
            if (v74 == v76) {
                v75 = v74;
                break;
            }
            v75 = v76;
        }
    }
    v77 = (uint64_t)(v72 & 0xfffffff) * 784;
    v78 = (uint64_t)(v75 >> 4) * 784 + (v75 & 0xf) * 48;
    if (v78 == v77) {
        return;
    }
    v79 = v77 + 16;
    v80 = v78 + 16;
    do {
        v81 = v73 + v80;
        sub_140cc5850(*(uint32_u *)(v81 + 20), *(uint64_u *)(v81 + 24));
        if (v75 == v74) {
            v82 = v74;
            goto continue_b60;
        }
        v82 = v75 + 1;
        for (;;) {
            if (v82 >= v74) {
                if (v82 == v74) {
                    v82 = v74;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v82 >> 4) * 784 + (v82 & 0xf)))) break;
            v82 = v82 + 1;
        }
    continue_b60:
        v80 = (uint64_t)(v82 >> 4) * 784 + (v82 & 0xf) * 48 + 16;
        v75 = v82;
    } while (v80 != v79);
    return;
}
