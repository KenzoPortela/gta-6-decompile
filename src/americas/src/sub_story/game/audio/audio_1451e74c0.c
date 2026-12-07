#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e74c0.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/system/system_14032aab0.h"
#include "americas/src/sub_story/game/system/system_14032aad0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1451e74c0(struct s_1451e74c0_0 *a1)
{
    uint32_t v1, v6, v8, v10, v11, v13, v14, v17, v18, v19, v20, v23, v24, v28, v29, v30, v32, v33, v36,
        v37, v38, v39, v45, v46, v47, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v74, v75, v81, v82, v87;
    void *v2, *v5, *v7, *v15, *v21, *v22, *v27, *v34, *v42, *v43, *v51, *v72, *v77, *v79, *v85, *v93,
        *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108;
    uint64_t v3, v4, v25, v26, v64, v65, v66, v67, v68, v69, v70, v71, v73, v76, v78, v80, v83, v84, v88,
        v90, v91, v92;
    bool v9, v44;
    uint128_t v12, v16, v31, v35, v52, v86;
    uint32_t v40;
    int64_t v41, v89;
    uint8_t v48;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x28_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    local_68 = (uint64_t)a1;
    v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
    local_60 = v3;
    local_6c = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    v7 = NULL;
    v8 = 0;
    do {
        if (*(uint32_u *)(v2 + 4) == 0) goto continue_b54;
        v9 = (uint32_t)v4 == 0;
        if (__builtin_expect(!!(!v9), 1)) {
            v10 = *(uint32_u *)v2;
            v11 = v4 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v5 + (uint64_t)v14 * 80;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 2) + 16) == v10) {
                            if ((v19 | (v14 << 4)) == -1) goto break_b7;
                            goto continue_b54;
                        }
                        v20 = (v18 - 1) & v18;
                        if (v20 == 0) break;
                        v18 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b7:
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v21 = (void *)sub_144d9c140(8, 8);
            if (v7 == NULL) {
                v7 = v21;
                v6 = 1;
            } else {
                sub_144d9c130(v7);
                v6 = 1;
                v7 = v21;
            }
        }
        *(ptr_u *)v7 = v2;
        local_88 = (uint64_t)v7;
        v22 = v2;
        v23 = 1;
        do {
            v24 = *(uint32_u *)(v22 + 4);
            if (v24 == 0) break;
            v22 = (void *)sub_14032aaa0(a1, v24);
            if (__builtin_expect(!!(v22 == NULL), 1)) {
                v6 = v6;
                break;
            }
            v25 = v6;
            if (__builtin_expect(!!(v23 == v6), 1)) {
                local_78 = (uint64_t)v22;
                v26 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v27 = (void *)sub_144d9c140(8, v26 << 3);
                if (__builtin_expect(!!(v6 != 1), 0)) {
                    if (v6 != 2) {
                        if (v6 != 0) {
                            memcpy(v27, v7, v25 << 3);
                        }
                        if (v7 == NULL) {
                            local_88 = (uint64_t)v27;
                            v25 = v26;
                            v7 = v27;
                        } else {
                            sub_144d9c130(v7);
                            local_88 = (uint64_t)v27;
                            v25 = v26;
                            v7 = v27;
                        }
                    } else {
                        *(uint128_u *)v27 = *(uint128_u *)v7;
                        sub_144d9c130(v7);
                        local_88 = (uint64_t)v27;
                        v25 = v26;
                        v7 = v27;
                    }
                } else {
                    *(uint64_u *)v27 = *(uint64_u *)v7;
                    sub_144d9c130(v7);
                    local_88 = (uint64_t)v27;
                    v25 = v26;
                    v7 = v27;
                }
            }
            *(ptr_u *)(v7 + ((uint64_t)v23 << 3)) = v22;
            if (__builtin_expect(!!(v9), 0)) {
                v28 = 0xffffffff;
                v6 = v25;
                goto continue_b20;
            }
            v29 = *(uint32_u *)v22;
            v30 = v4 - 1;
            v31 = (uint8_t)v29 & 0x7f;
            v32 = v29 >> 7;
            for (;;) {
                v33 = v32 & v30;
                v34 = v5 + (uint64_t)v33 * 80;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 2) + 16) != v29) goto continue_1451e7963;
                        v28 = v38 | (v33 << 4);
                        v6 = v25;
                        goto continue_b20;
                    continue_1451e7963:
                        v39 = (v37 - 1) & v37;
                        v37 = v39;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                    v28 = 0xffffffff;
                    break;
                }
                v32 = v33 + 1;
            }
            v6 = v25;
        continue_b20:
            v23 = v23 + 1;
        } while (v28 == -1);
        v40 = v23 - 2;
        if (v40 >= 0) {
            local_7c = v6;
            v41 = (uint32_t)v40;
            for (;;) {
                v42 = v7 + (v41 << 3);
                sub_1451e7bb0(*(uint64_u *)v42, *(uint64_u *)(v42 + 8));
                v43 = *(ptr_u *)v42;
                local_78 = (uint64_t)v43;
                for (;;) {
                    v44 = (uint32_t)v4 == 0;
                    if (v44) {
                        v45 = 0;
                    } else {
                        v46 = v4 - 1;
                        v47 = *(uint32_u *)v43;
                        v48 = (uint8_t)v47 & 0x7f;
                        v49 = v47 >> 7;
                        for (;;) {
                            v50 = v49 & v46;
                            v51 = v5 + (uint64_t)v50 * 80;
                            v52 = *(uint128_t *)v51;
                            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v53 != 0) {
                                v54 = (uint16_t)v53;
                                do {
                                    if (*(uint32_u *)(v51 + ((uint64_t)ctz32(v54) << 2) + 16) == v47) {
                                        v55 = v6;
                                        goto break_b48;
                                    }
                                    v56 = (v54 - 1) & v54;
                                    v54 = v56;
                                } while (v54 != 0);
                            }
                            v57 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                            if (v57 != 0) break;
                            v49 = v50 + 1;
                        }
                        if (v8 != (uint32_t)v4 * 1392 / 100) {
                            v58 = ctz32(v57);
                            *(uint8_t *)(v51 + v58) = v48;
                            v59 = (v50 << 4) | v58;
                            v60 = (uint32_t)v4 << 4;
                            if (v59 != v60) {
                                v55 = v6;
                                v61 = v59;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) break;
                                    v62 = v61 + 1;
                                    if (v60 == v62) {
                                        v61 = v60;
                                        break;
                                    }
                                    v61 = v62;
                                }
                            } else {
                                v61 = v59;
                                v55 = v6;
                            }
                            v8 = v8 + 1;
                            local_6c = v8;
                            *(uint32_u *)(v5 + (uint64_t)(v61 >> 4) * 80 + ((uint64_t)(v61 & 0xf) << 2) + 16) = *(uint32_u *)v43;
                            break;
                        }
                        v45 = v8;
                    }
                    v63 = v45 << 1;
                    v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                    v65 = (v64 >> 1) | v64;
                    v66 = (v65 >> 2) | v65;
                    v67 = (v66 >> 4) | v66;
                    v68 = (v67 >> 8) | v67;
                    v69 = ((v68 >> 16) | v68) + 1;
                    v70 = (v69 & 0xfffffffffffffff0) * 5;
                    v71 = v69 >> 4;
                    v72 = (void *)sub_144d9c140(16, v70);
                    v73 = 0;
                    do {
                        *(uint64_u *)(v72 + v73) = 0x8080808080808080;
                        *(uint64_u *)(v72 + v73 + 8) = 0x8080808080808080;
                        v73 = v73 + 80;
                    } while (v70 != v73);
                    if (!v44) {
                        v75 = v71 - 1;
                        v74 = v71 + 0x1ffffff;
                        v76 = (uint64_t)(uint32_t)v4 * 80 + (uint64_t)v5;
                        v77 = v5;
                        do {
                            v78 = 0;
                            do {
                                v79 = v77 + v78;
                                if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b39;
                                v80 = (uint64_t)v77 + (v78 << 2) + 16;
                                v81 = *(uint32_u *)v80;
                                v82 = (v81 >> 7) & v74;
                                v83 = v82 * 80;
                                v84 = v82;
                                for (;;) {
                                    v85 = v72 + v83;
                                    v86 = *(uint128_t *)v85;
                                    v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                    if (v87 != 0) break;
                                    v84 = ((uint32_t)v84 + 1) & v75;
                                    v83 = v84 * 80;
                                }
                                v88 = ctz32(v87);
                                *(uint8_t *)(v85 + v88) = (uint8_t)v81 & 0x7f;
                                *(uint32_u *)(v85 + (v88 << 2) + 16) = *(uint32_u *)v80;
                                *(uint8_t *)v79 = 128;
                            continue_b39:
                                v78 = v78 + 1;
                            } while (v78 != 16);
                            v77 = v77 + 80;
                        } while ((uint64_t)v77 != v76);
                    }
                    v4 = (uint32_t)(v69 >> 4);
                    if (v5 == NULL) {
                        v5 = v72;
                    } else {
                        sub_144d9c130(v5);
                        v5 = v72;
                    }
                }
            break_b48:
                v89 = v41 - 1;
                if (v41 < 1) break;
                v41 = v89;
            }
            v6 = v55;
        }
    continue_b54:
        v2 = v2 + 88;
    } while ((uint64_t)v2 != v3);
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if ((uint32_t)v4 == 0) {
        if (v5 != NULL) {
            sub_144d9c130(v5); return;
        }
        return;
    }
    v90 = (uint32_t)v4;
    v91 = (v90 << 4) + (v90 << 6);
    v92 = 0;
    do {
        v93 = v5 + v92;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v93 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v93 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v93 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v93 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v93 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v93 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v93 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v93 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v93 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v93 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v93 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v93 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v93 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v93 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v93 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v92 = v92 + 80;
    } while (v91 != v92);
    if (v5 != NULL) {
        sub_144d9c130(v5); return;
    }
    return;
}

void sub_1451e7bb0(struct s_1451e7bb0_0 *a1, struct s_1451e7bb0_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v7;
    struct s_1451e7bb0_32 *v6;

    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x20_8 = a2->f0x20_8;
        a1->f0x21_8 = a2->f0x21_8;
        a1->f0x22_8 = a2->f0x22_8;
    }
    if (a1->f0x24_32 == 0) {
        a1->f0x24_32 = a2->f0x24_32;
    }
    if (__builtin_expect(!!(a1->f0x18_32 == 0), 0)) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 184 + (uint64_t)v2;
    do {
        v4 = a2->f0xc_32;
        if (v4 == 0) goto continue_b14;
        v5 = *(uint32_u *)v2;
        v6 = (struct s_1451e7bb0_32 *)a2->f0x10_64;
        v7 = (uint64_t)v4 * 184;
        while (v6->f0x0_32 != v5) {
            if (v7 == 184) goto continue_b14;
            v6 = (void *)v6 + 184;
            v7 = v7 - 184;
        }
        if ((uint8_t)sub_14032aad0(v2 + 8, v6->f0x8_64) == 0) {
            sub_14032aab0(v2 + 16, v6->f0x10_64);
            sub_14032aab0(v2 + 24, v6->f0x18_64);
            sub_14032aab0(v2 + 32, v6->f0x20_64);
        }
    continue_b14:
        v2 = v2 + 184;
    } while ((uint64_t)v2 != v3);
    return;
}
