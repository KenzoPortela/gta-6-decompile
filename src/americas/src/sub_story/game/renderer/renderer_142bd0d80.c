#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bd0d80.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e100.h"

int8_t sub_142bd0d80(void *a1)
{
    uint8_t v1, v17, v61;
    uint32_t v2, v3, v4, v6, v7, v8, v12, v16, v18, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32,
        v33, v34, v36, v37, v38, v41, v45, v46, v48, v50, v51, v52, v57, v60, v62, v65, v67, v68, v69,
        v70, v71, v73, v74, v75, v76, v77, v78, v80, v81, v82, v84, v87;
    void *v5, *v13, *v15, *v19, *v22, *v35, *v40, *v42, *v44, *v49, *v59, *v63, *v66, *v79, *v86, *v90,
        *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105;
    uint64_t v9, v10, v11, v14, v28, v39, v43, v53, v54, v55, v56, v58, v72, v83, v88, v89, v106;
    uint128_t v20, v64;
    bool v47, v85;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_70[24];

    sub_145a2e160(local_70);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v1 = (uint8_t)sub_145a2e100(a1, local_98);
    local_a9 = v1;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_98[4] + *(uint32_u *)&g_147be02a4;
        if (*(uint32_u *)&g_147be02a0 * 1392 / 100 < v2) {
            sub_142bd14a0(v2);
        }
        v3 = *(uint32_u *)&local_98[20] + *(uint32_u *)&g_147be02b4;
        if (*(uint32_u *)&g_147be02b0 * 1392 / 100 < v3) {
            sub_142bd1710(v3);
        }
        v4 = *(uint32_u *)local_98;
        v5 = *(ptr_u *)&local_98[8];
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (__builtin_expect(!!(v6 == v8), 1)) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 400;
        local_a8 = v9;
        v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
        if (v10 != v9) {
            local_a8 = local_a8 + 16;
            v11 = v10 + 16;
            do {
                *(uint32_u *)local_a0 = v7;
                for (;;) {
                    v12 = *(uint32_u *)&g_147be02a0;
                    if (v12 != 0) {
                        v13 = v5 + v11;
                        v15 = *(ptr_u *)&g_147be02a8;
                        v14 = *(uint64_u *)v13;
                        v16 = v12 - 1;
                        v17 = (uint8_t)v14 & 0x7f;
                        v18 = ((uint32_t)v14 >> 7) & v16;
                        for (;;) {
                            v19 = v15 + (uint64_t)v18 * 400;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v21 != 0), 0)) {
                                v22 = v19 + 16;
                                v23 = (uint16_t)v21;
                                do {
                                    v24 = ctz32(v23);
                                    if (*(uint64_u *)(v22 + (uint64_t)v24 * 24) != v14) goto continue_142bd0f5c;
                                    v25 = v12 << 4;
                                    v26 = v24 | (v18 << 4);
                                    if (v26 == v25) goto break_b35;
                                    v27 = v25 - 1;
                                    v28 = v26;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)((uint32_t)v28 >> 4) * 400 + ((uint32_t)v28 & 0xf)))) goto break_b35;
                                        if (v27 == (uint32_t)v28) goto break_b35;
                                        v28 = (uint32_t)(v28 + 1);
                                    }
                                continue_142bd0f5c:
                                    v29 = (v23 - 1) & v23;
                                    v23 = v29;
                                } while (v23 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                            if (v30 != 0) break;
                            v18 = (v18 + 1) & v16;
                        }
                        v31 = *(uint32_u *)&g_147be02a4;
                        if (v31 == v12 * 1392 / 100) {
                            v32 = v31;
                            goto continue_b30;
                        }
                        v33 = ctz32(v30);
                        *(uint8_t *)(v19 + v33) = v17;
                        *(uint32_u *)&g_147be02a4 = *(uint32_u *)&g_147be02a4 + 1;
                        v34 = (v18 << 4) | v33;
                        v35 = *(ptr_u *)&g_147be02a8;
                        v36 = *(uint32_u *)&g_147be02a0 << 4;
                        if (__builtin_expect(!!(v34 == v36), 1)) {
                            v37 = v34;
                        } else {
                            v37 = v34;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                                v38 = v37 + 1;
                                if (v36 == v38) {
                                    v37 = v36;
                                    break;
                                }
                                v37 = v38;
                            }
                        }
                        v39 = (uint64_t)v35 + (uint64_t)(v37 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24;
                        *(uint64_u *)(v39 + 16) = *(uint64_u *)v13;
                        v40 = (void *)(v39 + 24);
                        *(uint128_u *)v40 = 0;
                        v41 = *(uint32_u *)(v13 + 12);
                        if (v41 == 0) break;
                        v42 = *(ptr_u *)(v13 + 16);
                        v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
                        v44 = (void *)sub_144d9c140(8, v43);
                        *(ptr_u *)(v39 + 32) = v44;
                        if (v44 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v40 = v41;
                        memcpy(v44, v42, v43);
                        *(uint32_u *)(v39 + 28) = v41;
                        break;
                    }
                    v32 = 0;
                continue_b30:
                    sub_142bd14a0(v32 << 1);
                }
            break_b35:
                v45 = *(uint32_u *)local_a0;
                if (__builtin_expect(!!(v45 == v6), 0)) {
                    v46 = v6;
                    goto continue_b43;
                }
                v46 = v45 + 1;
                for (;;) {
                    v47 = v46 == v6;
                    if (v46 >= v6) {
                        if (v47) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) goto continue_b43;
                    v46 = v46 + 1;
                }
                v46 = v6;
            continue_b43:
                v11 = (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf) * 24 + 16;
                v7 = v46;
            } while (v11 != local_a8);
        }
        v48 = *(uint32_u *)&local_98[16];
        v50 = v48 << 4;
        v49 = *(ptr_u *)&local_98[24];
        if (v50 == 0) {
            v51 = 0;
        } else {
            v51 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 656 + (v51 & 0xf)))) break;
                v52 = v51 + 1;
                if (v50 == v52) {
                    v51 = v50;
                    break;
                }
                v51 = v52;
            }
        }
        v53 = (uint64_t)(v48 & 0xfffffff) * 656;
        *(uint64_u *)local_a0 = v53;
        v54 = (uint64_t)(v51 >> 4) * 656 + (v51 & 0xf) * 40;
        if (v54 != v53) {
            *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + 16;
            local_a8 = (uint64_t)v49;
            v55 = v54 + 16;
            do {
                v56 = v55 + (uint64_t)v49;
                for (;;) {
                    v57 = *(uint32_u *)&g_147be02b0;
                    if (v57 != 0) {
                        v59 = *(ptr_u *)&g_147be02b8;
                        v58 = *(uint64_u *)v56;
                        v60 = v57 - 1;
                        v61 = (uint8_t)v58 & 0x7f;
                        v62 = ((uint32_t)v58 >> 7) & v60;
                        for (;;) {
                            v63 = v59 + (uint64_t)v62 * 656;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v65 != 0), 0)) {
                                v66 = v63 + 16;
                                v67 = (uint16_t)v65;
                                do {
                                    v68 = ctz32(v67);
                                    if (*(uint64_u *)(v66 + (uint64_t)v68 * 40) != v58) goto continue_142bd11c8;
                                    v49 = (void *)local_a8;
                                    v69 = v57 << 4;
                                    v70 = v68 | (v62 << 4);
                                    if (v70 == v69) goto break_b79;
                                    v71 = v69 - 1;
                                    v72 = v70;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)((uint32_t)v72 >> 4) * 656 + ((uint32_t)v72 & 0xf)))) goto break_b79;
                                        if (v71 == (uint32_t)v72) goto break_b79;
                                        v72 = (uint32_t)(v72 + 1);
                                    }
                                continue_142bd11c8:
                                    v73 = (v67 - 1) & v67;
                                    v67 = v73;
                                } while (v67 != 0);
                            }
                            v74 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                            if (v74 != 0) break;
                            v62 = (v62 + 1) & v60;
                        }
                        v75 = *(uint32_u *)&g_147be02b4;
                        if (__builtin_expect(!!(v75 == v57 * 1392 / 100), 0)) {
                            v76 = v75;
                            goto continue_b67;
                        }
                        v77 = ctz32(v74);
                        *(uint8_t *)(v63 + v77) = v61;
                        *(uint32_u *)&g_147be02b4 = *(uint32_u *)&g_147be02b4 + 1;
                        v78 = (v62 << 4) | v77;
                        v79 = *(ptr_u *)&g_147be02b8;
                        v80 = *(uint32_u *)&g_147be02b0 << 4;
                        if (v78 != v80) {
                            v49 = (void *)local_a8;
                            v81 = v78;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v81 >> 4) * 656 + (v81 & 0xf)))) break;
                                v82 = v81 + 1;
                                if (v80 == v82) {
                                    v81 = v80;
                                    break;
                                }
                                v81 = v82;
                            }
                        } else {
                            v81 = v78;
                            v49 = (void *)local_a8;
                        }
                        v83 = (uint64_t)v79 + (uint64_t)(v81 >> 4) * 656 + (uint64_t)(v81 & 0xf) * 40;
                        *(uint64_u *)(v83 + 16) = *(uint64_u *)v56;
                        *(v256_u *)(v83 + 24) = *(v256_u *)(v56 + 8);
                        break;
                    }
                    v76 = 0;
                continue_b67:
                    sub_142bd1710(v76 << 1);
                }
            break_b79:
                if (__builtin_expect(!!(v51 == v50), 0)) {
                    v84 = v50;
                    goto continue_b87;
                }
                v84 = v51 + 1;
                for (;;) {
                    v85 = v84 == v50;
                    if (v84 >= v50) {
                        if (v85) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v84 >> 4) * 656 + (v84 & 0xf)))) goto continue_b87;
                    v84 = v84 + 1;
                }
                v84 = v50;
            continue_b87:
                v55 = (uint64_t)(v84 >> 4) * 656 + (v84 & 0xf) * 40 + 16;
                v51 = v84;
            } while (v55 != *(uint64_u *)local_a0);
        }
    }
    v86 = *(ptr_u *)&local_98[24];
    v87 = *(uint32_u *)&local_98[16];
    if (v87 != 0) {
        v88 = (uint64_t)v87 * 656;
        v89 = 0;
        do {
            v90 = v86 + v89;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v90 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v90 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v90 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v90 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v90 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v90 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v90 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v90 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v90 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v90 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v90 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v90 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v90 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v90 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v90 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v89 = v89 + 656;
        } while (v88 != v89);
        v86 = *(ptr_u *)&local_98[24];
    }
    *(uint32_u *)&local_98[20] = 0;
    if (v86 != NULL) {
        sub_144d9c130(v86);
    }
    *(uint32_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 0;
    sub_140c7bd70(local_98);
    v106 = *(uint64_u *)&local_98[8];
    if (v106 != 0) {
        sub_144d9c130(v106);
    }
    return local_a9;
}

void sub_142bd14a0(uint32_t a1)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v31, *v33, *v34, *v37;
    uint32_t v2, v20, v21, v25, v30, v32;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v35, v36;
    uint128_t v24;

    v1 = *(ptr_u *)&g_147be02a8;
    v2 = *(uint32_u *)&g_147be02a0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147be02a8 = v11;
    *(uint32_u *)&g_147be02a0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b15;
            v18 = *(ptr_u *)&g_147be02a8;
            v19 = v15 + v16 * 24;
            v20 = *(uint64_u *)v19;
            v21 = *(uint32_u *)&g_147be02a0 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = v18 + v22 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 24;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v19;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v19 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v19 + 8;
            v32 = *(uint32_u *)v31;
            if (__builtin_expect(!!(((v32 != 0) | (v30 == 0)) != 1), 1)) {
                v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4));
                v34 = v27 + 32;
                *(ptr_u *)v34 = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v30;
                v35 = *(uint32_u *)v29;
                memcpy(v33, *(uint64_u *)(v19 + 16), (v35 << 3) + (v35 << 4));
                v36 = *(uint64_u *)v34;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v37 = v27 + 32;
            *(uint64_u *)v37 = 0;
            *(uint64_u *)v37 = *(uint64_u *)(v19 + 16);
            *(uint8_t *)v17 = 128;
            *(uint128_u *)v31 = 0;
        continue_b15:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_142bd1710(uint32_t a1)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_147be02b8;
    v2 = *(uint32_u *)&g_147be02b0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 656;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147be02b8 = v11;
    *(uint32_u *)&g_147be02b0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 656;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 656 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = *(ptr_u *)&g_147be02b8;
            v19 = v15 + v16 * 40;
            v20 = *(uint64_u *)v19;
            v21 = *(uint32_u *)&g_147be02b0 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = v18 + v22 * 656;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 40;
            *(uint64_u *)(v27 + 48) = *(uint64_u *)(v19 + 32);
            *(v256_u *)(v27 + 16) = *(v256_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 656;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
