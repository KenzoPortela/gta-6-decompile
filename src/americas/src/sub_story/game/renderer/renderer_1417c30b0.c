#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c30b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/peds/peds_140a01ec0.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/system/system_141c0a350.h"
#include "americas/src/sub_story/game/peds/peds_141fa9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142febcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"

void sub_1417c30b0(struct s_1417c30b0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x4b8_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1417c3130(v1);
    }
    v2 = a1->f0x4bc_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_1417c3160(v2);
    }
    v3 = a1->f0x4c0_32;
    if (v3 != -1) {
        sub_142febcb0(v3);
    }
    v4 = a1->f0x4c4_32;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        sub_1417c36b0(*(uint64_u *)&g_14ab56d70, v4); return;
    }
    return;
}

void sub_1417c3130(uint32_t a1)
{
    if (*(uint64_u *)&g_1476472e0 == 0) {
        return;
    }
    sub_1417c3230(sub_1451f1760(), a1); return;
}

void sub_1417c3160(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v10;
    uint128_t v7, v11;

    sub_140004b40(&g_14856df00);
    v1 = *(uint32_u *)&g_14856df20;
    if (v1 == 0) {
        sub_144d9dab0(&g_14856df00); return;
    }
    v2 = *(ptr_u *)&g_14856df28;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + (v14 << 4) + 16) == a1) {
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        sub_144d9dab0(&g_14856df00); return;
                    }
                    sub_1417c3ac0(v15);
                    sub_144d9dab0(&g_14856df00); return;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_14856df00); return;
}

void sub_1417c3230(struct s_1417c3230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v24, v25, v26, v32,
        v33, v35, v36, v37, v38, v48, v49, v57, v60, v62, v64, v66, v74, v76, v78;
    bool v3, v6, v63, v68, v72, v75, v80, v84;
    void *v13, *v17, *v20, *v30, *v41, *v44, *v46, *v51, *v52, *v53, *v55, *v56;
    uint128_t v14, v18, v31, v47;
    uint64_t v27, v28, v29, v34, v39, v40, v43, v50, v58, v59, v61, v73;
    struct s_1417c3230_32 *v42;
    struct s_141c0a350_0 *v45;
    struct s_141c0a350_0 *v54;
    uint64_t v65, v67, v69, v70, v71, v77, v79, v81, v82, v83;
    uint8_t local_60[32];

    *(uint32_u *)&local_60[8] = a2;
    v1 = a1->f0x20_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x8_32;
            for (;;) {
            continue_b18:
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&a1->f0x8_32, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = a1->f0x38_32;
                    v8 = *(uint32_u *)&local_60[8];
                    if (v7 == 0) {
                        sub_140465670((void *)a1 + 8);
                        sub_140465670((void *)a1 + 32); return;
                    }
                    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = v7 - 1;
                    v12 = (v10 >> 16) ^ v10;
                    v13 = (void *)a1->f0x40_64;
                    v14 = (uint8_t)v12 & 0x7f;
                    v15 = v12 >> 7;
                    for (;;) {
                        v16 = v15 & v11;
                        v17 = v13 + (uint64_t)v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            v20 = v17 + 16;
                            v21 = (uint16_t)v19;
                            for (;;) {
                                v22 = ctz32(v21);
                                if (__builtin_expect(!!(*(uint32_u *)(v20 + (v22 << 4)) == v8), 1)) {
                                    v23 = (v16 << 4) | v22;
                                    if (v23 == -1) {
                                        sub_140465670((void *)a1 + 8);
                                        sub_140465670((void *)a1 + 32); return;
                                    }
                                    v24 = v23 >> 4;
                                    v25 = v24;
                                    v26 = v22 & 0xf;
                                    v27 = v7;
                                    for (;;) {
                                        v28 = v24;
                                        v29 = v28 * 272;
                                        v30 = v13 + v29;
                                        v31 = *(uint128_t *)v30;
                                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                        v33 = v32 == 0 ? 16 : ctz32(v32);
                                        if (__builtin_expect(!!(v24 != v25), 0)) {
                                            if (v33 == 0) break;
                                            *(ptr_u *)&local_60[8] = v30 + 16;
                                            *(uint32_u *)&local_60[20] = v27 - 1;
                                            *(uint64_u *)&local_60[24] = v33;
                                            v34 = 0;
                                            for (;;) {
                                                v35 = *(uint32_u *)*(uint64_u *)&local_60[8];
                                                v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                                                v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                                                v38 = ((v37 >> 7) ^ (v37 >> 23)) & *(uint32_u *)&local_60[20];
                                                if ((v25 < v38 ? (uint32_t)v27 : 0) + (v25 - v38) <= (v24 < v38 ? (uint32_t)v27 : 0) + (v24 - v38)) break;
                                                *(uint64_u *)&local_60[8] = *(uint64_u *)&local_60[8] + 16;
                                                v34 = v34 + 1;
                                                if (*(uint64_u *)&local_60[24] == v34) {
                                                    v39 = v33;
                                                    goto L_b53;
                                                }
                                            }
                                            v40 = v26;
                                            v41 = v13 + (uint64_t)v25 * 272;
                                            v42 = *(ptr_u *)&local_60[8];
                                            *(uint8_t *)(v41 + v40) = *(uint8_t *)(v30 + v34);
                                            v43 = (v40 << 4) + (uint64_t)v41;
                                            *(uint32_u *)(v43 + 16) = v42->f0x0_32;
                                            v44 = (void *)(v43 + 24);
                                            v45 = *(ptr_u *)v44;
                                            v46 = (void *)v42->f0x8_64;
                                            if (v45 != v46) {
                                                *(uint64_u *)(*(uint64_u *)&local_60[8] + 8) = 0;
                                                *(ptr_u *)v44 = v46;
                                                sub_141c0a350(v45);
                                            }
                                            v30 = (void *)(a1->f0x40_64 + v29);
                                            v47 = *(uint128_t *)v30;
                                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                            v39 = v48 == 0 ? 16 : ctz32(v48);
                                        } else {
                                            v39 = v33;
                                            v34 = v26;
                                        }
                                        v49 = v39 - 1;
                                        if (v49 != (uint32_t)v34) {
                                            v50 = (uint32_t)v34;
                                            *(uint8_t *)(v30 + v50) = *(uint8_t *)(v30 + v49);
                                            v51 = v30 + ((uint64_t)v49 << 4);
                                            v52 = v30 + (v50 << 4);
                                            *(uint32_u *)(v52 + 16) = *(uint32_u *)(v51 + 16);
                                            v53 = v52 + 24;
                                            v54 = *(ptr_u *)v53;
                                            v55 = v51 + 24;
                                            v56 = *(ptr_u *)v55;
                                            if (v54 == v56) {
                                                v26 = v49;
                                            } else {
                                                *(uint64_u *)v55 = 0;
                                                *(ptr_u *)v53 = v56;
                                                sub_141c0a350(v54);
                                                v26 = v49;
                                            }
                                            v25 = v28;
                                        } else {
                                            v25 = v28;
                                            v26 = v34;
                                        }
                                    L_b53:
                                        v13 = (void *)a1->f0x40_64;
                                        if ((uint32_t)v39 != 16) break;
                                        v57 = a1->f0x38_32;
                                        v24 = (v24 + 1) & (v57 - 1);
                                        v27 = v57;
                                    }
                                    v58 = (uint64_t)v25 * 272 + (uint64_t)v13;
                                    v59 = v26;
                                    *(uint8_t *)(v59 + v58) = 128;
                                    sub_141c0a350(*(uint64_u *)((v59 << 4) + v58 + 24));
                                    a1->f0x3c_32 = a1->f0x3c_32 - 1;
                                    sub_140465670((void *)a1 + 8);
                                    sub_140465670((void *)a1 + 32); return;
                                }
                                v60 = (v21 - 1) & v21;
                                if (v60 == 0) break;
                                v21 = v60;
                            }
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                    sub_140465670((void *)a1 + 8);
                    sub_140465670((void *)a1 + 32); return;
                }
                v61 = v4;
                v62 = atomic_cas32((uint64_t)&a1->f0x8_32, v4, v4 + 0x10000);
                v63 = v4 == v62;
                if (v4 != v62) {
                    v4 = v63 ? v61 : (uint64_t)v62;
                    continue;
                }
                v64 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
                v65 = a1->f0x18_64;
                v66 = v64;
                while (v66 != 0) {
                    if (__builtin_expect(!!(v65 < 4294967296), 0)) {
                        pause();
                        v65 = a1->f0x18_64;
                    } else {
                        v67 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                        v68 = v65 == v67;
                        v69 = v68 ? v65 : v67;
                        if (v65 == v69) {
                            v4 = v61;
                            goto continue_b18;
                        }
                        v65 = v69;
                    }
                    v66 = v66 - 1;
                }
                v70 = a1->f0x18_64;
                do {
                    *(uint64_u *)local_60 = v70;
                    for (; v70 <= 4294967295; v70 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 24, 1, local_60) != 0) {
                            v4 = v61;
                            goto continue_b18;
                        }
                    }
                    v71 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v72 = v70 == v71;
                    v70 = v72 ? v70 : v71;
                } while (*(uint64_u *)local_60 != (uint64_t)v70);
                v4 = v61;
            }
        } else {
            v73 = v1;
            v74 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 0x10000);
            v75 = v1 == v74;
            if (v1 != v74) {
                v1 = v75 ? v73 : (uint64_t)v74;
                continue;
            }
            v76 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v77 = a1->f0x30_64;
            v78 = v76;
            while (v78 != 0) {
                if (__builtin_expect(!!(v77 < 4294967296), 0)) {
                    pause();
                    v77 = a1->f0x30_64;
                } else {
                    v79 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                    v80 = v77 == v79;
                    v81 = v80 ? v77 : v79;
                    if (v77 == v81) {
                        v1 = v73;
                        goto continue_b1;
                    }
                    v77 = v81;
                }
                v78 = v78 - 1;
            }
            v82 = a1->f0x30_64;
            do {
                *(uint64_u *)local_60 = v82;
                for (; v82 <= 4294967295; v82 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) {
                        v1 = v73;
                        goto continue_b1;
                    }
                }
                v83 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
                v84 = v82 == v83;
                v82 = v84 ? v82 : v83;
            } while (*(uint64_u *)local_60 != (uint64_t)v82);
            v1 = v73;
        }
    }
}

void sub_1417c36b0(struct s_1417c36b0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v11, *v14, *v24, *v37, *v39, *v40, *v41, *v46, *v47, *v48, *v49, *v50, *v51, *v55;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v26, v27, v29, v31, v32,
        v33, v34, v43, v44, v52, v57, v58, v59, v61, v63, v66;
    uint128_t v8, v12, v25, v42;
    uint64_t v21, v22, v23, v30, v35, v36, v38, v45, v53, v54, v60, v62, v64;
    struct s_1417c36b0_33 *v28;
    struct s_1417c36b0_32 *v56;
    bool v65;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v2 - 1;
    v6 = (v4 >> 16) ^ v4;
    v7 = (void *)a1->f0x70_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v5;
        v11 = v7 + (uint64_t)v10 * 1040;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 6)) != a2) goto continue_1417c3930;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(v1); return;
                }
                v18 = v17 >> 4;
                v19 = v18;
                v20 = v16 & 0xf;
                v21 = v2;
                for (;;) {
                    v22 = v18;
                    v23 = v22 * 1040;
                    v24 = v7 + v23;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    v27 = v26 == 0 ? 16 : ctz32(v26);
                    if (__builtin_expect(!!(v18 != v19), 0)) {
                        if (v27 == 0) break;
                        v28 = v24 + 16;
                        v29 = v21 - 1;
                        local_58 = (uint64_t)v28;
                        local_4c = v29;
                        local_48 = v27;
                        v30 = 0;
                        for (;;) {
                            v31 = v28->f0x0_32;
                            v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                            v34 = ((v33 >> 7) ^ (v33 >> 23)) & v29;
                            if ((v19 < v34 ? (uint32_t)v21 : 0) + (v19 - v34) <= (v18 < v34 ? (uint32_t)v21 : 0) + (v18 - v34)) break;
                            v28 = (void *)v28 + 64;
                            local_58 = (uint64_t)v28;
                            v30 = v30 + 1;
                            if (v27 == v30) {
                                v35 = v27;
                                goto L_b11;
                            }
                        }
                        v36 = v20;
                        v37 = v7 + (uint64_t)v19 * 1040;
                        *(uint8_t *)(v37 + v36) = *(uint8_t *)(v24 + v30);
                        v38 = (v36 << 6) + (uint64_t)v37;
                        *(uint32_u *)(v38 + 16) = v28->f0x0_32;
                        *(uint64_u *)(v38 + 56) = v28->f0x28_64;
                        *(v256_u *)(v38 + 24) = *(v256_u *)((void *)v28 + 8);
                        v39 = (void *)(v38 + 64);
                        v40 = *(ptr_u *)v39;
                        v41 = (void *)v28->f0x30_64;
                        if (v40 != v41) {
                            v28->f0x30_64 = 0;
                            *(ptr_u *)v39 = v41;
                            sub_141fa9d40(v40);
                        }
                        *(uint64_u *)(v38 + 72) = v28->f0x38_64;
                        v7 = (void *)a1->f0x70_64;
                        v24 = v7 + v23;
                        v42 = *(uint128_t *)v24;
                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        v35 = v43 != 0 ? ctz32(v43) : 16;
                    } else {
                        v35 = v27;
                        v30 = v20;
                    }
                    v44 = v35 - 1;
                    if (v44 != (uint32_t)v30) {
                        v45 = (uint32_t)v30;
                        v46 = v24 + ((uint64_t)v44 << 6);
                        *(uint8_t *)(v24 + v45) = *(uint8_t *)(v24 + v44);
                        v47 = v24 + (v45 << 6);
                        *(uint32_u *)(v47 + 16) = *(uint32_u *)(v46 + 16);
                        *(uint64_u *)(v47 + 56) = *(uint64_u *)(v46 + 56);
                        *(v256_u *)(v47 + 24) = *(v256_u *)(v46 + 24);
                        v48 = v47 + 64;
                        v49 = *(ptr_u *)v48;
                        v50 = v46 + 64;
                        v51 = *(ptr_u *)v50;
                        if (v49 != v51) {
                            *(uint64_u *)v50 = 0;
                            *(ptr_u *)v48 = v51;
                            sub_141fa9d40(v49);
                        }
                        *(uint64_u *)(v47 + 72) = *(uint64_u *)(v46 + 72);
                        v7 = (void *)a1->f0x70_64;
                        v19 = v22;
                        v20 = v44;
                    } else {
                        v19 = v22;
                        v20 = v30;
                    }
                L_b11:
                    if ((uint32_t)v35 != 16) break;
                    v52 = a1->f0x68_32;
                    v18 = (v18 + 1) & (v52 - 1);
                    v21 = v52;
                }
                v53 = (uint64_t)v19 * 1040 + (uint64_t)v7;
                v54 = v20;
                *(uint8_t *)(v54 + v53) = 128;
                v55 = *(ptr_u *)((v54 << 6) + v53 + 64);
                if (v55 == NULL) {
                    a1->f0x6c_32 = a1->f0x6c_32 - 1;
                    sub_144d9dab0(v1); return;
                }
                sub_140155cf0(v55 + 72);
                v56 = *(ptr_u *)&g_1478a9828;
                v57 = ((uint64_t)v55 - v56->f0x0_64) / v56->f0x8_32;
                v58 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
                v59 = v58 < 0xfffe0000 ? v58 + 0x20000 : (v57 & 0x1ffff) | 0x20000;
                v60 = v56->f0x20_64;
                v61 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
                v62 = v59 & 0x1ffff;
                v63 = v59 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v56->f0x28_64 + (v62 << 2)) = ((uint32_t)v60 & 0x1ffff) | v63;
                    v64 = atomic_cas64((uint64_t)&v56->f0x20_64, v60, ((v60 & 0xffffffff00000000) | v62) + 0x100000000);
                    v65 = v60 == v64;
                    if (v60 != v64) {
                        v60 = v65 ? v60 : v64;
                    } else {
                        break;
                    }
                }
                if (v56->f0x18_64 != 0) {
                    sub_140189080(v56, v55);
                }
                a1->f0x6c_32 = a1->f0x6c_32 - 1;
                sub_144d9dab0(v1); return;
            continue_1417c3930:
                v66 = (v15 - 1) & v15;
                v15 = v66;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_1417c3ac0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v27, v28;
    void *v2, *v7, *v20, *v23, *v30, *v31, *v32, *v34;
    uint64_t v5, v6, v14, v19, v21, v22, v24, v25, v29, v33, v35, v36, v37, v38;
    uint128_t v8, v26;
    struct s_1417c3ac0_32 *v13;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14856df28;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            local_44 = v4;
            if (v10 == 0) {
                v4 = v4;
                break;
            }
            v11 = *(uint32_u *)&g_14856df20;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v4 = v4;
                    goto L_b5;
                }
                v13 = (void *)v13 + 16;
            }
            v20 = v2 + (uint64_t)v3 * 272;
            v21 = v4;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(v7 + v14);
            v22 = (v21 << 4) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = (void *)(v22 + 24);
            v24 = *(uint64_u *)v23;
            v25 = v13->f0x8_64;
            if (v24 != v25) {
                v13->f0x8_64 = 0;
                *(uint64_u *)v23 = v25;
                if (v24 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 40);
                }
            }
            v2 = *(ptr_u *)&g_14856df28;
            v7 = v2 + v6;
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v28 = v19 - 1;
        if (v28 != (uint32_t)v14) {
            v29 = (uint32_t)v14;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v7 + ((uint64_t)v28 << 4);
            v31 = v7 + (v29 << 4);
            *(uint32_u *)(v31 + 16) = *(uint32_u *)(v30 + 16);
            v32 = v31 + 24;
            v33 = *(uint64_u *)v32;
            v34 = v30 + 24;
            v35 = *(uint64_u *)v34;
            if (v33 == v35) {
                v3 = v5;
                v4 = v28;
            } else {
                *(uint64_u *)v34 = 0;
                *(uint64_u *)v32 = v35;
                if (v33 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 40);
                    v2 = *(ptr_u *)&g_14856df28;
                }
                v3 = v5;
                v4 = v28;
            }
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14856df20 - 1);
    }
    v37 = (uint64_t)v3 * 272 + *(uint64_u *)&g_14856df28;
    v36 = v4;
    *(uint8_t *)(v36 + v37) = 128;
    v38 = *(uint64_u *)((v36 << 4) + v37 + 24);
    if (v38 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 40);
    }
    *(uint32_u *)&g_14856df24 = *(uint32_u *)&g_14856df24 - 1;
    return;
}
