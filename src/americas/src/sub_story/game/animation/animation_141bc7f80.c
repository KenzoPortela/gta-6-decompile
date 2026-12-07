#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc7f80.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/animation/animation_141bc6450.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc7f80(struct s_141bc7f80_0 *a1)
{
    uint128_t xmm9;
    uint16_t v1, v2, v3, v7, v8, v14, v19, v22, v23, v25, v31, v37, v38, v39, v40, v49, v50, v51, v53,
        v54, v62, v63, v64, v65, v98, v116;
    struct s_141bc7f80_32 *v4, *v6;
    uint64_t v5, v10, v11, v13, v15, v17, v21, v27, v28, v30, v32, v33, v36, v41, v42, v43, v44, v47,
        v48, v56, v57, v66, v67, v70, v71, v72, v74, v75, v85, v86, v89, v90, v92, v96, v97, v99, v102,
        v103, v104, v106, v107, v118, v119;
    void *v9, *v12, *v18, *v29, *v34, *v45, *v46, *v58, *v60, *v76, *v84, *v91, *v108, *v117;
    struct s_141bc7f80_33 *v16;
    struct s_141bc7f80_34 *v20;
    struct s_141bc7f80_35 *v24, *v26;
    struct s_141bc7f80_36 *v35;
    struct s_141bc7f80_37 *v52;
    uint32_t v55, v87, v93;
    struct s_141bc7f80_38 *v59;
    bool v61;
    v256_t v68, v69, v73, v77, v78, v79, v80, v81, v100, v101, v105, v109, v110, v111, v112, v113;
    uint128_t v82, v83, v114, v115;
    struct s_141bc7f80_40 *v88, *v95;
    struct s_141bc7f80_39 *v94;

    if ((void *)a1 == &g_14ab56878) {
        return;
    }
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(*(uint16_u *)&g_14ab56880 == v1), 0)) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56882;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab56878;
            v5 = (uint64_t)v3 * 56 + (uint64_t)v4;
            v6 = v4;
            do {
                v7 = v6->f0x32_16;
                if (v7 != 0) {
                    sub_143e25d10(v6->f0x28_64, v7);
                }
                v8 = v6->f0x1a_16;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v6->f0x10_64;
                v10 = (uint32_t)v8 << 5;
                v11 = 0;
                do {
                    v12 = v9 + v11;
                    if (*(uint16_u *)(v12 + 26) == 0) goto continue_b11;
                    v13 = *(uint64_u *)(v12 + 16);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                continue_b11:
                    v11 = v11 + 32;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            continue_b14:
                v6 = (void *)v6 + 56;
            } while ((uint64_t)v6 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v14 = *(uint16_u *)&g_14ab56880;
    if (v14 != v2) {
        *(uint16_u *)&g_14ab56880 = v2;
        *(uint16_u *)&g_14ab56882 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14ab56878 = 0;
            return;
        }
        v15 = (uint64_t)v2 * 56;
        v16 = (struct s_141bc7f80_33 *)sub_144d9c140(8, v15);
        v17 = 0;
        do {
            v18 = (void *)v16 + v17;
            if (v18 != NULL) {
                *(uint32_u *)v18 = 0;
                *(uint64_u *)(v18 + 16) = 0;
                *(uint32_u *)(v18 + 24) = 0;
                *(uint8_t *)(v18 + 8) = 1;
                *(uint64_u *)(v18 + 40) = 0;
                *(uint32_u *)(v18 + 48) = 0;
                *(uint8_t *)(v18 + 32) = 1;
            }
            v17 = v17 + 56;
        } while (v15 != v17);
        *(ptr_u *)&g_14ab56878 = v16;
        v19 = *(uint16_u *)&g_14ab56880;
    } else {
        v19 = v14;
        v16 = *(ptr_u *)&g_14ab56878;
    }
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_141bc7f80_34 *)a1->f0x0_64;
    v21 = (uint64_t)v19 * 56 + (uint64_t)v20;
    do {
        v16->f0x0_32 = v20->f0x0_32;
        v16->f0x8_8 = v20->f0x8_8;
        if ((void *)v16 == v20) {
            v16->f0x20_8 = v20->f0x20_8;
        } else {
            v22 = v16->f0x18_16;
            if (v22 == v20->f0x18_16) {
                v23 = v22;
                v24 = (struct s_141bc7f80_35 *)v16->f0x10_64;
            } else {
                v25 = v16->f0x1a_16;
                if (v25 != 0) {
                    v26 = (struct s_141bc7f80_35 *)v16->f0x10_64;
                    v27 = (uint32_t)v25 << 5;
                    v28 = 0;
                    do {
                        v29 = (void *)v26 + v28;
                        if (*(uint16_u *)(v29 + 26) == 0) goto continue_b35;
                        v30 = *(uint64_u *)(v29 + 16);
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                    continue_b35:
                        v28 = v28 + 32;
                    } while (v27 != v28);
                    if (v26 != NULL) {
                        sub_144d9c130(v26);
                    }
                }
                v31 = v20->f0x18_16;
                if (v16->f0x18_16 != v31) {
                    v16->f0x18_16 = v31;
                    v16->f0x1a_16 = v31;
                    if (__builtin_expect(!!(v31 == 0), 1)) {
                        v16->f0x10_64 = 0;
                        goto L_b61;
                    }
                    v32 = (uint32_t)v31 << 5;
                    v24 = (struct s_141bc7f80_35 *)sub_144d9c140(8, v32);
                    v33 = 0;
                    do {
                        v34 = (void *)v24 + v33;
                        if (v34 != NULL) {
                            *(uint32_u *)v34 = 0;
                            *(uint64_u *)(v34 + 16) = 0;
                            *(uint32_u *)(v34 + 24) = 0;
                            *(uint8_t *)(v34 + 8) = 1;
                        }
                        v33 = v33 + 32;
                    } while (v32 != v33);
                    v16->f0x10_64 = (uint64_t)v24;
                    v23 = v16->f0x18_16;
                } else {
                    v23 = v31;
                    v24 = (struct s_141bc7f80_35 *)v16->f0x10_64;
                }
            }
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v35 = (struct s_141bc7f80_36 *)v20->f0x10_64;
                v36 = ((uint32_t)v23 << 5) + (uint64_t)v35;
                do {
                    v24->f0x0_32 = v35->f0x0_32;
                    v24->f0x8_8 = v35->f0x8_8;
                    if ((void *)v24 == v35) goto continue_b60;
                    v38 = v35->f0x18_16;
                    v37 = v24->f0x18_16;
                    if (__builtin_expect(!!(v37 == v38 || v24->f0x1a_16 == 0), 0)) {
                        v39 = v37;
                        v40 = v38;
                    } else {
                        v41 = v24->f0x10_64;
                        if (v41 == 0) {
                            v39 = v37;
                            v40 = v38;
                        } else {
                            sub_144d9c130(v41);
                            v39 = v24->f0x18_16;
                            v40 = v35->f0x18_16;
                        }
                    }
                    if (v39 != v40) {
                        v24->f0x18_16 = v40;
                        v24->f0x1a_16 = v40;
                        if (v40 == 0) {
                            v24->f0x10_64 = 0;
                            goto continue_b60;
                        }
                        v42 = (uint32_t)v40 << 3;
                        v43 = sub_144d9c140(4, v42);
                        v44 = 0;
                        do {
                            v45 = (void *)(v43 + v44);
                            if (v45 != NULL) {
                                *(uint64_u *)v45 = 0;
                            }
                            v44 = v44 + 8;
                        } while (v42 != v44);
                        v24->f0x10_64 = v43;
                        v40 = v24->f0x18_16;
                    } else {
                        v43 = v24->f0x10_64;
                    }
                    if (v40 == 0) goto continue_b60;
                    v46 = (void *)v35->f0x10_64;
                    v47 = (uint32_t)v40 << 3;
                    v48 = 0;
                    do {
                        *(uint64_u *)(v43 + v48) = *(uint64_u *)(v46 + v48);
                        v48 = v48 + 8;
                    } while (v47 != v48);
                continue_b60:
                    v24 = (void *)v24 + 32;
                    v35 = (void *)v35 + 32;
                } while ((uint64_t)v35 != v36);
            }
        L_b61:
            v16->f0x20_8 = v20->f0x20_8;
            v49 = v16->f0x30_16;
            v50 = v20->f0x30_16;
            if (v49 == v50) {
                v51 = v49;
                v52 = (struct s_141bc7f80_37 *)v16->f0x28_64;
            } else {
                v53 = v16->f0x32_16;
                if (v53 == 0) {
                    v54 = v49;
                    v55 = v50;
                } else {
                    sub_143e25d10(v16->f0x28_64, v53);
                    v54 = v16->f0x30_16;
                    v55 = v20->f0x30_16;
                }
                if (v54 != (uint16_t)v55) {
                    v16->f0x30_16 = v55;
                    v16->f0x32_16 = v55;
                    if (__builtin_expect(!!((uint16_t)v55 == 0), 1)) {
                        v16->f0x28_64 = 0;
                        goto continue_b145;
                    }
                    v56 = (uint64_t)((uint32_t)(uint16_t)v55 << 3) * 9;
                    v52 = (struct s_141bc7f80_37 *)sub_144d9c140(8, v56);
                    v57 = 0;
                    do {
                        v58 = (void *)v52 + v57;
                        if (v58 != NULL) {
                            *(uint32_u *)v58 = 0;
                            *(uint32_u *)(v58 + 8) = 0;
                            *(uint64_u *)(v58 + 32) = 0;
                            *(uint32_u *)(v58 + 40) = 0;
                            *(uint8_t *)(v58 + 24) = 1;
                            *(uint128_u *)(v58 + 48) = 0;
                            *(uint64_u *)(v58 + 64) = 0;
                        }
                        v57 = v57 + 72;
                    } while (v56 != v57);
                    v16->f0x28_64 = (uint64_t)v52;
                    v51 = v16->f0x30_16;
                } else {
                    v51 = v55;
                    v52 = (struct s_141bc7f80_37 *)v16->f0x28_64;
                }
            }
            if (v51 == 0) goto continue_b145;
            v59 = (struct s_141bc7f80_38 *)v20->f0x28_64;
            v60 = (void *)v59 + (uint64_t)v51 * 72;
            do {
                v52->f0x0_32 = v59->f0x0_32;
                *(uint128_u *)((void *)v52 + 8) = *(uint128_u *)((void *)v59 + 8);
                v52->f0x18_8 = v59->f0x18_8;
                v61 = (void *)v52 == v59;
                if (v61) {
                    v52->f0x30_64 = v59->f0x30_64;
                } else {
                    v63 = v59->f0x28_16;
                    v62 = v52->f0x28_16;
                    if (__builtin_expect(!!(v62 == v63 || v52->f0x2a_16 == 0), 0)) {
                        v64 = v62;
                        v65 = v63;
                    } else {
                        v66 = v52->f0x20_64;
                        if (v66 == 0) {
                            v64 = v62;
                            v65 = v63;
                        } else {
                            sub_144d9c130(v66);
                            v64 = v52->f0x28_16;
                            v65 = v59->f0x28_16;
                        }
                    }
                    if (v64 != v65) {
                        v52->f0x28_16 = v65;
                        v52->f0x2a_16 = v65;
                        if (__builtin_expect(!!(v65 == 0), 0)) {
                            v52->f0x20_64 = 0;
                            v52->f0x30_64 = v59->f0x30_64;
                            goto L_b101;
                        }
                        v67 = sub_144d9c140(4, (uint32_t)v65 << 3);
                        v68 = concat256_128(__clobbered_ymm9h, xmm9);
                        v69 = v_eq32x8(v68, v68);
                        v70 = (uint64_t)v65 + 0x1fffffffffffffff;
                        v71 = v70 & 0x1fffffffffffffff;
                        v72 = v71 - ((uint32_t)v70 & 7) + 8;
                        v73 = or256(v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v74 = 0;
                        v75 = 0;
                        do {
                            v76 = (void *)(v67 + v74);
                            v77 = v_shuffle64x4(zext256_64(v75), zext256_64(v75), 0, 0, 0, 0);
                            v78 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 48), (uint128_t)((uint64_t)v76 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 32), (uint128_t)((uint64_t)v76 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 16), (uint128_t)((uint64_t)v76 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)((uint64_t)v76 + 8), 0, 2)), v256(0, 0, 0, 0))));
                            v79 = xor256(v69, v_shuffle64x4(v78, v78, 0, 2, 1, 3));
                            v80 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)));
                            v81 = xor256(v69, v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                            v82 = (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v79, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v79)));
                            if (((uint8_t)v82 & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3)) = 0;
                            }
                            v83 = v_shuffle32x4(v82, v82, 0, 2, 1, 3);
                            if (((uint8_t)(v83 >> 16) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 8) = 0;
                            }
                            if (((uint8_t)(v83 >> 32) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v83 >> 48) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 24) = 0;
                            }
                            if (((uint8_t)(v83 >> 64) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v83 >> 80) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 40) = 0;
                            }
                            if (((uint8_t)(v83 >> 96) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v83 >> 112) & 1) != 0) {
                                *(uint32_u *)(v67 + (v75 << 3) + 56) = 0;
                            }
                            v75 = v75 + 8;
                            v74 = v74 + 64;
                        } while (v72 != v75);
                        v52->f0x20_64 = v67;
                        v65 = v52->f0x28_16;
                        xmm9 = trunc128_256(v69);
                    } else {
                        v67 = v52->f0x20_64;
                    }
                    if (v65 != 0) {
                        v84 = (void *)v59->f0x20_64;
                        v85 = (uint32_t)v65 << 3;
                        v86 = 0;
                        do {
                            *(uint64_u *)(v67 + v86) = *(uint64_u *)(v84 + v86);
                            v86 = v86 + 8;
                        } while (v85 != v86);
                    }
                    v52->f0x30_64 = v59->f0x30_64;
                    if (v61) goto continue_b133;
                L_b101:
                    v87 = v52->f0x3c_32;
                    if (__builtin_expect(!!(v87 != 0), 0)) {
                        v88 = (struct s_141bc7f80_40 *)v52->f0x40_64;
                        v89 = (uint64_t)v87 << 5;
                        v90 = 0;
                        for (;;) {
                            v91 = (void *)v88 + v90;
                            if (*(uint16_u *)(v91 + 26) != 0) {
                                v92 = *(uint64_u *)(v91 + 16);
                                if (v92 != 0) {
                                    sub_144d9c130(v92);
                                }
                            }
                            v90 = v90 + 32;
                            if (v89 == v90) break;
                        }
                    }
                    v52->f0x3c_32 = 0;
                    v93 = v59->f0x3c_32;
                    if (v93 == 0) goto continue_b133;
                    v94 = (struct s_141bc7f80_39 *)v59->f0x40_64;
                    v95 = (struct s_141bc7f80_40 *)v52->f0x40_64;
                    v96 = (uint64_t)v93 << 5;
                    if (__builtin_expect(!!(v52->f0x38_32 < v93), 1)) {
                        if (__builtin_expect(!!(v95 != NULL), 0)) {
                            sub_144d9c130(v95);
                        }
                        v52->f0x40_64 = 0;
                        v52->f0x38_32 = 0;
                        v95 = (struct s_141bc7f80_40 *)sub_144d9c140(8, v96);
                        v52->f0x40_64 = (uint64_t)v95;
                        if (v95 == NULL) {
                            __trap("bp");
                        }
                        v52->f0x38_32 = v93;
                    }
                    v97 = v96 + (uint64_t)v94;
                    do {
                        if (v95 == NULL) goto continue_b131;
                        v95->f0x0_32 = v94->f0x0_32;
                        v95->f0x8_8 = v94->f0x8_8;
                        v95->f0x10_64 = 0;
                        v95->f0x18_32 = 0;
                        v98 = v94->f0x18_16;
                        if (v98 == 0) goto continue_b131;
                        v95->f0x18_16 = v98;
                        v95->f0x1a_16 = v98;
                        v99 = sub_144d9c140(4, (uint64_t)v98 << 3);
                        v100 = concat256_128(__clobbered_ymm9h, xmm9);
                        v101 = v_eq32x8(v100, v100);
                        v102 = (uint64_t)v98 + 0x1fffffffffffffff;
                        v103 = v102 & 0x1fffffffffffffff;
                        v104 = v103 - ((uint32_t)v102 & 7) + 8;
                        v105 = or256(v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v106 = 0;
                        v107 = 0;
                        do {
                            v108 = (void *)(v99 + v106);
                            v109 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
                            v110 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v108 + 48), (uint128_t)((uint64_t)v108 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v108 + 32), (uint128_t)((uint64_t)v108 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v108 + 16), (uint128_t)((uint64_t)v108 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v108, (uint128_t)((uint64_t)v108 + 8), 0, 2)), v256(0, 0, 0, 0))));
                            v111 = xor256(v101, v_shuffle64x4(v110, v110, 0, 2, 1, 3));
                            v112 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)));
                            v113 = xor256(v101, v_shuffle64x4(v112, v112, 0, 2, 1, 3));
                            v114 = (((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111)));
                            if (((uint8_t)v114 & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3)) = 0;
                            }
                            v115 = v_shuffle32x4(v114, v114, 0, 2, 1, 3);
                            if (((uint8_t)(v115 >> 16) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 8) = 0;
                            }
                            if (((uint8_t)(v115 >> 32) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v115 >> 48) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 24) = 0;
                            }
                            if (((uint8_t)(v115 >> 64) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v115 >> 80) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 40) = 0;
                            }
                            if (((uint8_t)(v115 >> 96) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v115 >> 112) & 1) != 0) {
                                *(uint32_u *)(v99 + (v107 << 3) + 56) = 0;
                            }
                            v107 = v107 + 8;
                            v106 = v106 + 64;
                        } while (v104 != v107);
                        v95->f0x10_64 = v99;
                        v116 = v95->f0x18_16;
                        if (v116 == 0) {
                            xmm9 = trunc128_256(v101);
                            goto continue_b131;
                        }
                        v117 = (void *)v94->f0x10_64;
                        v118 = (uint32_t)v116 << 3;
                        v119 = 0;
                        do {
                            *(uint64_u *)(v99 + v119) = *(uint64_u *)(v117 + v119);
                            v119 = v119 + 8;
                        } while (v118 != v119);
                        xmm9 = trunc128_256(v101);
                    continue_b131:
                        v94 = (void *)v94 + 32;
                        v95 = (void *)v95 + 32;
                    } while ((uint64_t)v94 != v97);
                    v52->f0x3c_32 = v93;
                }
            continue_b133:
                v59 = (void *)v59 + 72;
                v52 = (void *)v52 + 72;
            } while (v59 != v60);
        }
    continue_b145:
        v20 = (void *)v20 + 56;
        v16 = (void *)v16 + 56;
    } while ((uint64_t)v20 != v21);
    return;
}
