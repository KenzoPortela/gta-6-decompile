#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

uint64_t sub_14080aa90(struct s_14080aa90_0 *a1, uint32_t a2)
{
    struct s_14080aa90_32 *v1;
    void *v2, *v4, *v6, *v9;
    struct s_14080aa90_33 *v3, *v14;
    uint64_t v5, v10, v11, v13;
    struct s_14080aa90_34 *v7;
    uint32_t v8;
    struct s_14080aa90_35 *v12;
    uint32_t local_a2c;
    uint8_t local_a28[2536];

    v1 = (struct s_14080aa90_32 *)sub_14523f8e0(a1->f0x10_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_14523f8e0(a1->f0x10_64);
    VCALL(v2, 17)(v2);
    v1 = (struct s_14080aa90_32 *)sub_14523f8e0(a1->f0x10_64);
    v3 = (struct s_14080aa90_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14080aa90_32 *)VCALL(v3, 0)(v3, 0x46c0fa09);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v4 = (void *)v3->f0x0_64;
    local_a2c = a2;
    v5 = VTCALL(v4, 0)(v3, 0x46c0fa09);
    v6 = (void *)(a1->f0x10_64 + 32);
    for (;;) {
        v7 = *(ptr_u *)v6;
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b11;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v9 + v11);
            if (v12 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x24e7293a)   == 0) goto continue_b10;
            v13 = v12->f0x20_64;
            v14 = (uint8_t)v5 != 0 ? v3 : NULL;
            if (v13 == 0) {
                sub_1403b7610(local_a28, v12);
                v1 = (struct s_14080aa90_32 *)sub_14080abe0(a1, local_a2c, v14, v12->f0x20_64);
                sub_1403b75c0(*(uint64_u *)&local_a28[2528]);
                return (uint64_t)v1;
            }
            return sub_14080abe0(a1, local_a2c, v14, v13);
        continue_b10:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b11:
        v6 = (void *)v7 + 40;
    }
}

uint64_t sub_14080abd0(struct s_14080abd0_0 *a1)
{
    return a1->f0xc8_64 + 40;
}

uint64_t sub_14080abe0(struct s_14080abe0_0 *a1, uint32_t a2, struct s_14080abe0_2 *a3, uint64_t a4)
{
    struct s_14080abe0_32 *v1, *v3, *v4;
    struct s_14080abe0_34 *v2;
    struct s_14080abe0_33 *v5;
    uint64_t v6, v9, v10, v37, v48, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v71,
        v77, v84, v88, v89;
    uint32_t v7, v27, v29, v33, v35, v36, v38, v40, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53,
        v69, v70, v74, v75, v78, v79, v81, v82, v83, v86;
    void *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v28, *v30, *v34, *v41, *v67, *v68, *v72, *v76, *v80, *v87, *v90;
    struct s_14080abe0_35 *v31;
    struct s_14080abe0_36 *v32;
    uint8_t v39;
    uint128_t v42, v73;
    struct s_14080abe0_37 *v85;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_14080abe0_32 *)a3->f0x8_64;
    v2 = (struct s_14080abe0_34 *)VCALL(v1, 5)(v1, 0x4f210523);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14080abe0_32 *)a3->f0x8_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x4f210523)   != 0 ? v3 : NULL;
    v5 = (struct s_14080abe0_33 *)sub_14523f8e0(a1->f0x10_64);
    v2 = (struct s_14080abe0_34 *)VCALL(a3, 58)(a3, v5);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = VCALL(v2, 0)(v2, 0x16c9a1cb);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = v2->f0x70_32;
    local_74 = a2;
    if (v7 != 0) {
        v8 = (void *)v2->f0x78_64;
        v9 = (uint64_t)v7 * 272;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 272;
        } while (v9 != v10);
    }
    v2->f0x74_32 = 0;
    local_60 = (uint64_t)a1;
    v27 = v4->f0x124_32;
    if (v27 != 0) {
        v28 = (void *)v4->f0x128_64;
        v29 = v5->f0x48_32;
        v30 = v28 + ((uint64_t)v27 << 3);
        for (;;) {
            v31 = *(ptr_u *)v28;
            if (v31 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31, 0xefe31850)   != 0) break;
            v32 = (struct s_14080abe0_36 *)VCALL(v31, 4)(v31, a4);
            if (v32 == NULL || v32->f0x10_32 != v29) goto continue_b28;
            for (;;) {
                v33 = v2->f0x70_32;
                v34 = (void *)v2->f0x78_64;
                if (__builtin_expect(!!(v33 == 0), 0)) {
                    v35 = 0;
                    v36 = 0;
                } else {
                    v37 = v31->f0x8_64;
                    v38 = v33 - 1;
                    v39 = (uint8_t)v37 & 0x7f;
                    v40 = ((uint32_t)v37 >> 7) & v38;
                    for (;;) {
                        v41 = v34 + (uint64_t)v40 * 272;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            *(uint32_u *)local_88 = (uint16_t)v43;
                            do {
                                local_80 = (uint64_t)v34;
                                v44 = ctz32(*(uint32_u *)local_88);
                                if (*(uint64_u *)(v41 + (v44 << 4) + 16) != v37) goto continue_14080b173;
                                v45 = v33 << 4;
                                v46 = v44 | (v40 << 4);
                                if (v46 == v45) goto continue_b28;
                                v47 = v45 - 1;
                                v48 = v46;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)((uint32_t)v48 >> 4) * 272 + ((uint32_t)v48 & 0xf)))) goto continue_b28;
                                    if (v47 == (uint32_t)v48) goto continue_b28;
                                    v48 = (uint32_t)(v48 + 1);
                                }
                            continue_14080b173:
                                v49 = *(uint32_u *)local_88;
                                v50 = (v49 - 1) & v49;
                                *(uint32_u *)local_88 = v50;
                            } while (v50 != 0);
                        }
                        v51 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        if (v51 != 0) break;
                        v40 = (v40 + 1) & v38;
                    }
                    v52 = v2->f0x74_32;
                    if (v52 != v33 * 1392 / 100) break;
                    v35 = v52;
                    v36 = v33;
                }
                v53 = v35 << 1;
                local_80 = (uint64_t)v34;
                local_70 = (uint64_t)v2;
                *(uint64_u *)local_88 = v36;
                v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
                v55 = (v54 >> 1) | v54;
                v56 = (v55 >> 2) | v55;
                v57 = (v56 >> 4) | v56;
                v58 = (v57 >> 8) | v57;
                v59 = ((v58 >> 16) | v58) + 1;
                v60 = (v59 >> 4) * 272;
                v61 = sub_144d9c140(16, v60);
                v2->f0x78_64 = v61;
                v2->f0x70_32 = (uint32_t)(v59 >> 4);
                v62 = 0;
                do {
                    *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
                    v62 = v62 + 272;
                } while (v60 != v62);
                v63 = *(uint64_u *)local_88;
                if (v63 != 0) {
                    v64 = v63 * 272 + (uint64_t)v34;
                    *(ptr_u *)local_88 = v34;
                    local_68 = v64;
                    for (;;) {
                        v65 = *(uint64_u *)local_88 + 16;
                        v66 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(*(uint64_u *)local_88 + v66))) goto continue_b95;
                            v67 = (void *)v2->f0x78_64;
                            v68 = (void *)(v65 + (v66 << 4));
                            v69 = *(uint64_u *)v68;
                            v70 = v2->f0x70_32 - 1;
                            v71 = (v69 >> 7) & v70;
                            for (;;) {
                                v72 = v67 + v71 * 272;
                                v73 = *(uint128_t *)v72;
                                v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                if (v74 != 0) break;
                                v71 = ((uint32_t)v71 + 1) & v70;
                            }
                            v75 = ctz32(v74);
                            v76 = *(ptr_u *)local_88;
                            *(uint8_t *)(v72 + v75) = (uint8_t)v69 & 0x7f;
                            *(uint128_u *)(v72 + (v75 << 4) + 16) = *(uint128_u *)v68;
                            *(uint8_t *)(v76 + v66) = 128;
                        continue_b95:
                            v66 = v66 + 1;
                        } while (v66 != 16);
                        v77 = *(uint64_u *)local_88 + 272;
                        *(uint64_u *)local_88 = v77;
                        if (v77 == v64) break;
                    }
                }
                if (v34 != NULL) {
                    sub_144d9c130(v34);
                }
            }
            v78 = ctz32(v51);
            *(uint8_t *)(v41 + v78) = v39;
            v2->f0x74_32 = v2->f0x74_32 + 1;
            v79 = (v40 << 4) | v78;
            v80 = (void *)v2->f0x78_64;
            v81 = v2->f0x70_32 << 4;
            if (v79 == v81) {
                v82 = v79;
            } else {
                v82 = v79;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 272 + (v82 & 0xf)))) break;
                    v83 = v82 + 1;
                    if (v81 == v83) {
                        v82 = v81;
                        break;
                    }
                    v82 = v83;
                }
            }
            v84 = ((v82 & 0xf) << 4) + ((uint64_t)v80 + (uint64_t)(v82 >> 4) * 272);
            *(uint64_u *)(v84 + 16) = v31->f0x8_64;
            *(uint8_t *)(v84 + 24) = 0;
        continue_b28:
            v28 = v28 + 8;
            if (v28 == v30) break;
        }
    }
    v85 = (struct s_14080abe0_37 *)a1->f0x8_64;
    v2->f0x68_32 = a2;
    v2->f0x6c_16 = 0;
    if ((uint64_t)&v2->f0x80_32 == (uint64_t)v85 + 96) {
        return (uint64_t)v85;
    }
    v2->f0x84_32 = 0;
    v86 = v85->f0x64_32;
    if (v86 == 0) {
        return (uint64_t)v85;
    }
    v88 = (uint64_t)v86 << 3;
    v87 = (void *)v85->f0x68_64;
    if (v2->f0x80_32 < v86) {
        v89 = v2->f0x88_64;
        if (__builtin_expect(!!(v89 != 0), 0)) {
            sub_144d9c130(v89);
        }
        v2->f0x88_64 = 0;
        v2->f0x80_32 = 0;
        v85 = (struct s_14080abe0_37 *)sub_144d9c140(8, v88);
        v2->f0x88_64 = (uint64_t)v85;
        if (__builtin_expect(!!(v85 == NULL), 1)) {
            __trap("bp");
        }
        v2->f0x80_32 = v86;
    }
    v90 = (void *)v2->f0x88_64;
    if (__builtin_expect(!!(v86 == 1), 1)) {
        v85 = *(ptr_u *)v87;
        *(ptr_u *)v90 = v85;
    } else if (v86 != 2) {
        v85 = (struct s_14080abe0_37 *)memcpy(v90, v87, v88);
    } else {
        *(uint128_u *)v90 = *(uint128_u *)v87;
    }
    v2->f0x84_32 = v86;
    return (uint64_t)v85;
}
