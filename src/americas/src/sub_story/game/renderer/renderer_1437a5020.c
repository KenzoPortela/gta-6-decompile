#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a5020.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38240.h"

void sub_1437a5020(struct s_1437a5020_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v11, v12, v20, v21, v24, v25, v33, v34, v42, v43, v44, v46, v54, v55, v57, v63,
        v64, v65, v67;
    void *v2, *v3, *v7, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v22, *v56, *v59, *v71, *v73, *v74;
    struct s_1437a5020_0 *v4, *v28;
    int64_t v5, v26;
    int32_t v10, v19, v23, v31, v41, v53, v62, v72;
    struct s_1437a5020_32 *v27, *v37, *v50, *v58;
    uint32_t v29, v32, v35, v36, v38, v51, v52;
    struct s_1437a5020_33 *v30;
    v256_t v39, v40, v45, v47, v60, v61, v66, v68;
    uint128_t v48, v49, v69, v70;
    uint8_t local_268[112];
    uint8_t local_1f8[16];
    uint8_t local_1e8[388];
    uint8_t local_64[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 14255), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1437a59f0(local_1f8, a1, a2);
                v3 = *(ptr_u *)local_1f8;
                v4 = *(ptr_u *)&local_1f8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1437a5020(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1437a5020(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 14256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 / 864;
        *(ptr_u *)&local_268[32] = a2;
        v6 = v1 / 432;
        v7 = (void *)a1 + v5 * 432 - 28;
        for (;;) {
            v8 = v5 - 1;
            v9 = (void *)a1 + v8 * 432;
            *(uint32_u *)local_1f8 = *(uint32_u *)v9;
            memcpy(local_1e8, v9 + 16, 379);
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)(v9 + 396);
            *(uint32_u *)&local_64[8] = 0;
            *(uint64_u *)local_64 = 0;
            v10 = *(uint32_u *)(v9 + 416);
            *(uint32_u *)&local_64[12] = v10;
            if (v10 == 0) goto continue_1437a5583;
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(local_268 + v12 + 516) = *(uint32_u *)(v7 + v12);
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_1437a5583:
            *(uint32_u *)&local_64[16] = *(uint32_u *)(v9 + 420);
            sub_1437a5700(a1, v8, v6, local_1f8);
            if (v5 > 1) {
                v5 = v8;
                v7 = v7 - 432;
            } else {
                break;
            }
        }
        v13 = *(ptr_u *)&local_268[32];
        if (__builtin_expect(!!((int64_t)((uint64_t)v13 - (uint64_t)a1) < 433), 1)) {
            return;
        }
        v14 = (void *)a1 + 16;
        for (;;) {
            v15 = v13 - 432;
            v16 = v13 - 416;
            *(uint32_u *)local_1f8 = *(uint32_u *)v15;
            memcpy(local_1e8, v16, 379);
            v17 = v13 - 36;
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)v17;
            *(uint32_u *)&local_64[8] = 0;
            *(uint64_u *)local_64 = 0;
            v18 = v13 - 16;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)&local_64[12] = v19;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    *(uint32_u *)(local_268 + v21 + 516) = *(uint32_u *)(v13 + v21 - 28);
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
            v22 = v13 - 12;
            *(uint32_u *)&local_64[16] = *(uint32_u *)v22;
            *(uint32_u *)v15 = a1->f0x0_32;
            memcpy(v16, v14, 379);
            *(uint64_u *)v17 = a1->f0x18c_64;
            if (v15 == a1) goto continue_1437a56af;
            v23 = a1->f0x1a0_32;
            *(uint32_u *)v18 = v23;
            if (v23 == 0) goto continue_1437a56af;
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            do {
                *(uint32_u *)(v13 + v25 - 28) = *(uint32_u *)((void *)a1 + v25 + 404);
                v25 = v25 + 4;
            } while (v24 != v25);
        continue_1437a56af:
            *(uint32_u *)v22 = a1->f0x1a4_32;
            v26 = (uint64_t)v15 - (uint64_t)a1;
            sub_1437a5700(a1, 0, (v26 >> 4) * -8881765665119413741, local_1f8);
            if (v26 <= 432) {
                return;
            }
            v13 = v15;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v27 = (void *)a1 + 432;
    if (v27 == a2) {
        return;
    }
    *(ptr_u *)&local_268[32] = a2;
    *(ptr_u *)&local_268[48] = local_64;
    *(ptr_u *)&local_268[72] = (void *)a1 + 16;
    *(ptr_u *)&local_268[64] = (void *)a1 + 404;
    *(ptr_u *)&local_268[56] = (void *)a1 + 836;
    *(v256_u *)&local_268[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v28 = a1;
    do {
        v29 = v27->f0x0_32;
        *(uint32_u *)local_1f8 = v29;
        memcpy(local_1e8, (void *)v28 + 448, 379);
        v30 = *(ptr_u *)&local_268[48];
        *(uint64_u *)&local_1e8[380] = v28->f0x33c_64;
        v30->f0x8_32 = 0;
        v31 = v28->f0x350_32;
        v30->f0x0_64 = 0;
        *(uint32_u *)&local_64[12] = v31;
        if (v31 == 0) {
            v32 = v29;
        } else {
            v33 = (int64_t)v31 << 2;
            v34 = 0;
            do {
                *(uint32_u *)(local_268 + v34 + 516) = *(uint32_u *)((void *)v28 + v34 + 836);
                v34 = v34 + 4;
            } while (v33 != v34);
            v32 = *(uint32_u *)local_1f8;
        }
        v35 = v28->f0x354_32;
        *(ptr_u *)&local_268[40] = v27;
        *(uint32_u *)&local_64[16] = v35;
        if (v32 >= a1->f0x0_32) {
            v36 = *(uint32_u *)((void *)v27 - 432);
            if (__builtin_expect(!!(v32 < v36), 1)) {
                v37 = *(ptr_u *)&local_268[40];
                v27 = (void *)v37 - 432;
                v38 = v36;
                for (;;) {
                    v37->f0x0_32 = v38;
                    memcpy((void *)v37 + 16, (void *)v37 - 416, 379);
                    v39 = *(v256_u *)&local_268[80];
                    v40 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v37->f0x18c_64 = *(uint64_u *)((void *)v37 - 36);
                    v41 = *(uint32_u *)((void *)v37 - 16);
                    v37->f0x1a0_32 = v41;
                    if (v41 == 0) goto continue_1437a5377;
                    v42 = (int64_t)v41 + 4611686018427387903;
                    v43 = v42 & 0x3fffffffffffffff;
                    v44 = v43 - ((uint32_t)v42 & 3) + 4;
                    v45 = or256(v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0), v39);
                    v46 = 0;
                    do {
                        v47 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v39), v45), v_eq32x8(v40, v40));
                        v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
                        __unknown("unlifted vpmaskmovd mem=read",   v46,   v27,   v48,   &v49);
                        __unknown("unlifted vpmaskmovd mem=rw",   v46,   v27,   v48,   v49);
                        v46 = v46 + 4;
                    } while (v44 != v46);
                continue_1437a5377:
                    v50 = (void *)v27 - 432;
                    v37->f0x1a4_32 = *(uint32_u *)((void *)v37 - 12);
                    v51 = *(uint32_u *)local_1f8;
                    v52 = v50->f0x0_32;
                    if (__builtin_expect(!!(v51 < v52), 0)) {
                        v37 = v27;
                        v38 = v52;
                        v27 = v50;
                    } else {
                        v32 = v51;
                        break;
                    }
                }
            }
            v27->f0x0_32 = v32;
            memcpy((void *)v27 + 16, local_1e8, 379);
            v27->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)v27 != local_1f8) {
                v53 = *(uint32_u *)&local_64[12];
                v27->f0x1a0_32 = v53;
                if (v53 != 0) {
                    v54 = (int64_t)v53 << 2;
                    v55 = 0;
                    do {
                        *(uint32_u *)((void *)v27 + v55 + 404) = *(uint32_u *)(local_268 + v55 + 516);
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            }
            v27->f0x1a4_32 = *(uint32_u *)&local_64[16];
        } else {
            v56 = (void *)v28 + 864;
            v57 = *(uint64_u *)&local_268[56];
            do {
                v58 = (void *)v27 - 432;
                v59 = v56 - 432;
                *(uint32_u *)v59 = v58->f0x0_32;
                memcpy(v56 - 416, (void *)v27 - 416, 379);
                v60 = *(v256_u *)&local_268[80];
                v61 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                *(uint64_u *)(v56 - 36) = *(uint64_u *)((void *)v27 - 36);
                v62 = *(uint32_u *)((void *)v27 - 16);
                *(uint32_u *)(v56 - 16) = v62;
                if (v62 == 0) goto continue_1437a5214;
                v63 = (int64_t)v62 + 4611686018427387903;
                v64 = v63 & 0x3fffffffffffffff;
                v65 = v64 - ((uint32_t)v63 & 3) + 4;
                v66 = or256(v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0), v60);
                v67 = 0;
                do {
                    v68 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v60), v66), v_eq32x8(v61, v61));
                    v69 = ((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68));
                    __unknown("unlifted vpmaskmovd mem=read",   v67,   v57,   v69,   &v70);
                    __unknown("unlifted vpmaskmovd mem=rw",   v67,   v57,   v69,   v70);
                    v67 = v67 + 4;
                } while (v65 != v67);
            continue_1437a5214:
                *(uint32_u *)(v56 - 12) = *(uint32_u *)((void *)v27 - 12);
                v27 = v58;
                v56 = v59;
                v57 = v57 - 432;
            } while ((void *)v27 != a1);
            v71 = *(ptr_u *)&local_268[72];
            a1->f0x0_32 = *(uint32_u *)local_1f8;
            memcpy(v71, local_1e8, 379);
            a1->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)local_1f8 != a1) {
                v72 = *(uint32_u *)&local_64[12];
                a1->f0x1a0_32 = v72;
                if (v72 != 0) {
                    memcpy(*(uint64_u *)&local_268[64], *(uint64_u *)&local_268[48], (int64_t)v72 << 2);
                }
            }
            a1->f0x1a4_32 = *(uint32_u *)&local_64[16];
        }
        v73 = *(ptr_u *)&local_268[40];
        v74 = *(ptr_u *)&local_268[32];
        *(uint64_u *)&local_268[56] = *(uint64_u *)&local_268[56] + 432;
        v27 = v73 + 432;
        v28 = (void *)v28 + 432;
    } while (v27 != v74);
    return;
}

void sub_1437a5700(void *a1, int64_t a2, uint64_t a3, struct s_1437a5700_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v18;
    uint64_t v5, v11, v12, v16, v17, v23, v24, v27, v28;
    void *v8, *v9, *v13, *v14, *v19, *v21, *v25;
    int32_t v10, v15, v22, v26;
    uint32_t v20;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = (uint64_t)a4;
    local_50 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + v6 * 432) < *(uint32_u *)(a1 + v7 * 432) ? v7 : v6;
            v9 = a1 + v3 * 432;
            v8 = a1 + v4 * 432;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            memcpy(v8 + 16, v9 + 16, 379);
            *(uint64_u *)(v8 + 396) = *(uint64_u *)(v9 + 396);
            if (v4 == v3) goto continue_1437a57e2;
            v10 = *(uint32_u *)(v9 + 416);
            *(uint32_u *)(v8 + 416) = v10;
            if (v10 == 0) goto continue_1437a57e2;
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(v8 + v12 + 404) = *(uint32_u *)(v9 + v12 + 404);
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_1437a57e2:
            *(uint32_u *)(v8 + 420) = *(uint32_u *)(v9 + 420);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v14 = a1 + v1 * 432;
        v13 = a1 + v2 * 432;
        *(uint32_u *)v13 = *(uint32_u *)v14;
        memcpy(v13 + 16, v14 + 16, 379);
        *(uint64_u *)(v13 + 396) = *(uint64_u *)(v14 + 396);
        if (v2 != v1) {
            v15 = *(uint32_u *)(v14 + 416);
            *(uint32_u *)(v13 + 416) = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                do {
                    *(uint32_u *)(v13 + v17 + 404) = *(uint32_u *)(v14 + v17 + 404);
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
        }
        *(uint32_u *)(v13 + 420) = *(uint32_u *)(v14 + 420);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v18 = (v3 - 1) >> 1;
            v19 = a1 + v18 * 432;
            v20 = *(uint32_u *)v19;
            if (v20 >= a4->f0x0_32) break;
            v21 = a1 + v3 * 432;
            *(uint32_u *)v21 = v20;
            memcpy(v21 + 16, v19 + 16, 379);
            *(uint64_u *)(v21 + 396) = *(uint64_u *)(v19 + 396);
            if (v3 == v18) goto continue_1437a593c;
            v22 = *(uint32_u *)(v19 + 416);
            *(uint32_u *)(v21 + 416) = v22;
            if (v22 == 0) goto continue_1437a593c;
            v23 = (int64_t)v22 << 2;
            v24 = 0;
            do {
                *(uint32_u *)(v21 + v24 + 404) = *(uint32_u *)(v19 + v24 + 404);
                v24 = v24 + 4;
            } while (v23 != v24);
        continue_1437a593c:
            *(uint32_u *)(v21 + 420) = *(uint32_u *)(v19 + 420);
            if (v18 <= a2) {
                v3 = v18;
                goto L_b23;
            }
            v3 = v18;
        }
    }
L_b23:
    v25 = a1 + v3 * 432;
    *(uint32_u *)v25 = a4->f0x0_32;
    memcpy(v25 + 16, (void *)a4 + 16, 379);
    *(uint64_u *)(v25 + 396) = a4->f0x18c_64;
    if (v25 != a4) {
        v26 = a4->f0x1a0_32;
        *(uint32_u *)(v25 + 416) = v26;
        if (v26 != 0) {
            v27 = (int64_t)v26 << 2;
            v28 = 0;
            do {
                *(uint32_u *)(v25 + v28 + 404) = *(uint32_u *)((void *)a4 + v28 + 404);
                v28 = v28 + 4;
            } while (v27 != v28);
        }
    }
    *(uint32_u *)(v25 + 420) = a4->f0x1a4_32;
    return;
}

void sub_1437a59f0(uint64_t a1, struct s_1437a65f0_0 *a2, void *a3)
{
    struct s_1437a65f0_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v21, v22, v25, v26, v28, v29, v39, v40, v46, v47, v50, v51, v58,
        v59, v62, v63, v65, v66, v70, v71, v74, v75, v77, v78, v86, v87, v93, v94, v97, v98, v104, v105,
        v111, v112, v115, v116, v120, v121, v125, v126, v129, v130;
    struct s_1437a59f0_32 *v4, *v11, *v12, *v15, *v30, *v33, *v79;
    struct s_1437a65f0_0 *v5;
    struct s_1437a59f0_33 *v13, *v14, *v108;
    uint32_t v16, v17, v31, v32, v53, v54;
    void *v18, *v23, *v34, *v35, *v37, *v41, *v42, *v43, *v44, *v48, *v55, *v60, *v67, *v72, *v80, *v81,
        *v82, *v84, *v88, *v89, *v90, *v91, *v95, *v99, *v100, *v102, *v106, *v107, *v109, *v113, *v117,
        *v122, *v123, *v127;
    struct s_1437a59f0_34 *v19;
    int32_t v20, v24, v27, v38, v45, v49, v57, v61, v64, v69, v73, v76, v85, v92, v96, v103, v110, v114,
        v119, v124, v128;
    struct s_1437a59f0_35 *v36;
    struct s_1437a59f0_41 *v52;
    struct s_1437a59f0_37 *v56;
    struct s_1437a59f0_40 *v68;
    struct s_1437a59f0_38 *v83;
    struct s_1437a59f0_39 *v101;
    struct s_1437a59f0_36 *v118;
    uint8_t local_238[64];
    uint32_t local_1f8;
    uint8_t local_1e8[388];
    uint8_t local_64[20];

    *(uint64_u *)&local_238[56] = a1;
    v1 = a3 - 432;
    *(ptr_u *)&local_238[48] = a3;
    *(ptr_u *)&local_238[40] = a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8881765665119413741) >> 1) * 432;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 17281) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x84bda12f684bda13 + 1) >> 3;
        v8 = v7 * 432;
        v5 = (void *)a2 + v8;
        sub_1437a65f0(a2, v5, (void *)a2 + v7 * 864);
        v9 = v7 * 0xfffffffffffffe50;
        sub_1437a65f0((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_1437a65f0((void *)v1 + v7 * 0xfffffffffffffca0, v6, v1);
    }
    sub_1437a65f0(v5, v4, v6);
    v10 = *(uint64_u *)&local_238[48];
    v11 = *(ptr_u *)&local_238[40];
    while ((uint64_t)v4 > (uint64_t)v11) {
        v12 = (void *)v4 - 432;
        if (v4->f0x0_32 != v12->f0x0_32) break;
        v4 = v12;
    }
    v13 = (void *)v11 + 432 + v3;
    while ((uint64_t)v13 < v10) {
        if (v4->f0x0_32 != v13->f0x0_32) break;
        v13 = (void *)v13 + 432;
    }
    *(ptr_u *)&local_238[32] = local_64;
    v14 = v13;
    v15 = v4;
    for (;;) {
        for (; (uint64_t)v14 < v10; v14 = (uint64_t)v14 + 432) {
            v16 = v4->f0x0_32;
            v17 = v14->f0x0_32;
            if (v16 < v17) continue;
            if (v16 > v17) break;
            if (__builtin_expect(!!(v13 == v14), 1)) {
                v13 = (void *)v13 + 432;
            } else {
                v18 = (void *)v13 + 16;
                local_1f8 = v13->f0x0_32;
                memcpy(local_1e8, v18, 379);
                *(uint64_u *)&local_1e8[380] = v13->f0x18c_64;
                v19 = *(ptr_u *)&local_238[32];
                v19->f0x8_32 = 0;
                v19->f0x0_64 = 0;
                v20 = v13->f0x1a0_32;
                *(uint32_u *)&local_64[12] = v20;
                if (v20 != 0) {
                    v21 = (int64_t)v20 << 2;
                    v22 = 0;
                    do {
                        *(uint32_u *)(local_238 + v22 + 468) = *(uint32_u *)((void *)v13 + v22 + 404);
                        v22 = v22 + 4;
                    } while (v21 != v22);
                }
                v23 = (void *)v14 + 16;
                *(uint32_u *)&local_64[16] = v13->f0x1a4_32;
                v13->f0x0_32 = v14->f0x0_32;
                memcpy(v18, v23, 379);
                v13->f0x18c_64 = v14->f0x18c_64;
                v24 = v14->f0x1a0_32;
                v13->f0x1a0_32 = v24;
                if (v24 != 0) {
                    v25 = (int64_t)v24 << 2;
                    v26 = 0;
                    do {
                        *(uint32_u *)((void *)v13 + v26 + 404) = *(uint32_u *)((void *)v14 + v26 + 404);
                        v26 = v26 + 4;
                    } while (v25 != v26);
                }
                v13->f0x1a4_32 = v14->f0x1a4_32;
                v14->f0x0_32 = local_1f8;
                memcpy(v23, local_1e8, 379);
                v14->f0x18c_64 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v14) {
                    v27 = *(uint32_u *)&local_64[12];
                    v14->f0x1a0_32 = v27;
                    if (v27 != 0) {
                        v28 = (int64_t)v27 << 2;
                        v29 = 0;
                        do {
                            *(uint32_u *)((void *)v14 + v29 + 404) = *(uint32_u *)(local_238 + v29 + 468);
                            v29 = v29 + 4;
                        } while (v28 != v29);
                    }
                }
                v11 = *(ptr_u *)&local_238[40];
                v14->f0x1a4_32 = *(uint32_u *)&local_64[16];
                v13 = (void *)v13 + 432;
            }
        }
        if ((uint64_t)v15 <= (uint64_t)v11) {
            v30 = v15;
        } else {
            do {
                v31 = v4->f0x0_32;
                v30 = (void *)v15 - 432;
                v32 = v30->f0x0_32;
                if (__builtin_expect(!!(v32 >= v31), 1)) {
                    if (__builtin_expect(!!(v32 > v31), 1)) {
                        v30 = v15;
                        goto L_b48;
                    }
                    v33 = (void *)v4 - 432;
                    if (v4 == v15) {
                        v4 = v33;
                        goto continue_b44;
                    }
                    v34 = (void *)v4 - 416;
                    local_1f8 = v33->f0x0_32;
                    memcpy(local_1e8, v34, 379);
                    v35 = (void *)v4 - 36;
                    *(uint64_u *)&local_1e8[380] = *(uint64_u *)v35;
                    v36 = *(ptr_u *)&local_238[32];
                    v36->f0x8_32 = 0;
                    v36->f0x0_64 = 0;
                    v37 = (void *)v4 - 16;
                    v38 = *(uint32_u *)v37;
                    *(uint32_u *)&local_64[12] = v38;
                    if (v38 != 0) {
                        v39 = (int64_t)v38 << 2;
                        v40 = 0;
                        do {
                            *(uint32_u *)(local_238 + v40 + 468) = *(uint32_u *)((void *)v4 + v40 - 28);
                            v40 = v40 + 4;
                        } while (v39 != v40);
                    }
                    v41 = (void *)v4 - 12;
                    v42 = (void *)v15 - 416;
                    *(uint32_u *)&local_64[16] = *(uint32_u *)v41;
                    v33->f0x0_32 = v30->f0x0_32;
                    memcpy(v34, v42, 379);
                    v43 = (void *)v15 - 36;
                    *(uint64_u *)v35 = *(uint64_u *)v43;
                    v44 = (void *)v15 - 16;
                    v45 = *(uint32_u *)v44;
                    *(uint32_u *)v37 = v45;
                    if (v45 != 0) {
                        v46 = (int64_t)v45 << 2;
                        v47 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v47 - 28) = *(uint32_u *)((void *)v15 + v47 - 28);
                            v47 = v47 + 4;
                        } while (v46 != v47);
                    }
                    v48 = (void *)v15 - 12;
                    *(uint32_u *)v41 = *(uint32_u *)v48;
                    v30->f0x0_32 = local_1f8;
                    memcpy(v42, local_1e8, 379);
                    *(uint64_u *)v43 = *(uint64_u *)&local_1e8[380];
                    if ((void *)&local_1f8 != v30) {
                        v49 = *(uint32_u *)&local_64[12];
                        *(uint32_u *)v44 = v49;
                        if (v49 != 0) {
                            v50 = (int64_t)v49 << 2;
                            v51 = 0;
                            do {
                                *(uint32_u *)((void *)v15 + v51 - 28) = *(uint32_u *)(local_238 + v51 + 468);
                                v51 = v51 + 4;
                            } while (v50 != v51);
                        }
                    }
                    v11 = *(ptr_u *)&local_238[40];
                    *(uint32_u *)v48 = *(uint32_u *)&local_64[16];
                    v4 = v33;
                }
            continue_b44:
                v15 = v30;
            } while ((uint64_t)v15 > (uint64_t)v11);
        }
    L_b48:
        v10 = *(uint64_u *)&local_238[48];
        if ((uint64_t)v14 == v10 && v30 == v11) {
            v52 = *(ptr_u *)&local_238[56];
            v52->f0x0_64 = (uint64_t)v4;
            v52->f0x8_64 = (uint64_t)v13;
            return;
        }
        if (v30 == v11) {
            v53 = v4->f0x0_32;
            if (__builtin_expect(!!(v13 == v14), 1)) {
                v54 = v53;
            } else {
                v55 = (void *)v4 + 16;
                local_1f8 = v53;
                memcpy(local_1e8, v55, 379);
                v56 = *(ptr_u *)&local_238[32];
                *(uint64_u *)&local_1e8[380] = v4->f0x18c_64;
                v56->f0x8_32 = 0;
                v56->f0x0_64 = 0;
                v57 = v4->f0x1a0_32;
                *(uint32_u *)&local_64[12] = v57;
                if (v57 != 0) {
                    v58 = (int64_t)v57 << 2;
                    v59 = 0;
                    do {
                        *(uint32_u *)(local_238 + v59 + 468) = *(uint32_u *)((void *)v4 + v59 + 404);
                        v59 = v59 + 4;
                    } while (v58 != v59);
                }
                v60 = (void *)v13 + 16;
                *(uint32_u *)&local_64[16] = v4->f0x1a4_32;
                v4->f0x0_32 = v13->f0x0_32;
                memcpy(v55, v60, 379);
                v4->f0x18c_64 = v13->f0x18c_64;
                if ((void *)v4 != v13) {
                    v61 = v13->f0x1a0_32;
                    v4->f0x1a0_32 = v61;
                    if (v61 != 0) {
                        v62 = (int64_t)v61 << 2;
                        v63 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v63 + 404) = *(uint32_u *)((void *)v13 + v63 + 404);
                            v63 = v63 + 4;
                        } while (v62 != v63);
                    }
                }
                v4->f0x1a4_32 = v13->f0x1a4_32;
                v13->f0x0_32 = local_1f8;
                memcpy(v60, local_1e8, 379);
                v13->f0x18c_64 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v13) {
                    v64 = *(uint32_u *)&local_64[12];
                    v13->f0x1a0_32 = v64;
                    if (v64 != 0) {
                        v65 = (int64_t)v64 << 2;
                        v66 = 0;
                        do {
                            *(uint32_u *)((void *)v13 + v66 + 404) = *(uint32_u *)(local_238 + v66 + 468);
                            v66 = v66 + 4;
                        } while (v65 != v66);
                    }
                }
                v13->f0x1a4_32 = *(uint32_u *)&local_64[16];
                v54 = v4->f0x0_32;
            }
            v67 = (void *)v4 + 16;
            local_1f8 = v54;
            memcpy(local_1e8, v67, 379);
            v68 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_1e8[380] = v4->f0x18c_64;
            v68->f0x8_32 = 0;
            v68->f0x0_64 = 0;
            v69 = v4->f0x1a0_32;
            *(uint32_u *)&local_64[12] = v69;
            if (v69 != 0) {
                v70 = (int64_t)v69 << 2;
                v71 = 0;
                do {
                    *(uint32_u *)(local_238 + v71 + 468) = *(uint32_u *)((void *)v4 + v71 + 404);
                    v71 = v71 + 4;
                } while (v70 != v71);
            }
            v72 = (void *)v14 + 16;
            *(uint32_u *)&local_64[16] = v4->f0x1a4_32;
            v4->f0x0_32 = v14->f0x0_32;
            memcpy(v67, v72, 379);
            v4->f0x18c_64 = v14->f0x18c_64;
            if ((void *)v4 != v14) {
                v73 = v14->f0x1a0_32;
                v4->f0x1a0_32 = v73;
                if (v73 != 0) {
                    v74 = (int64_t)v73 << 2;
                    v75 = 0;
                    do {
                        *(uint32_u *)((void *)v4 + v75 + 404) = *(uint32_u *)((void *)v14 + v75 + 404);
                        v75 = v75 + 4;
                    } while (v74 != v75);
                }
            }
            v4->f0x1a4_32 = v14->f0x1a4_32;
            v14->f0x0_32 = local_1f8;
            memcpy(v72, local_1e8, 379);
            v14->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v14) {
                v76 = *(uint32_u *)&local_64[12];
                v14->f0x1a0_32 = v76;
                if (v76 != 0) {
                    v77 = (int64_t)v76 << 2;
                    v78 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v78 + 404) = *(uint32_u *)(local_238 + v78 + 468);
                        v78 = v78 + 4;
                    } while (v77 != v78);
                }
            }
            v15 = *(ptr_u *)&local_238[40];
            v14->f0x1a4_32 = *(uint32_u *)&local_64[16];
            v13 = (void *)v13 + 432;
            v14 = (void *)v14 + 432;
            v4 = (void *)v4 + 432;
            v11 = v15;
        } else if ((uint64_t)v14 == v10) {
            v79 = (void *)v4 - 432;
            if (v30 != v4) {
                v80 = (void *)v30 - 432;
                v81 = (void *)v30 - 416;
                local_1f8 = *(uint32_u *)v80;
                memcpy(local_1e8, v81, 379);
                v82 = (void *)v30 - 36;
                v83 = *(ptr_u *)&local_238[32];
                *(uint64_u *)&local_1e8[380] = *(uint64_u *)v82;
                v83->f0x8_32 = 0;
                v83->f0x0_64 = 0;
                v84 = (void *)v30 - 16;
                v85 = *(uint32_u *)v84;
                *(uint32_u *)&local_64[12] = v85;
                if (v85 != 0) {
                    v86 = (int64_t)v85 << 2;
                    v87 = 0;
                    do {
                        *(uint32_u *)(local_238 + v87 + 468) = *(uint32_u *)((void *)v30 + v87 - 28);
                        v87 = v87 + 4;
                    } while (v86 != v87);
                }
                v88 = (void *)v30 - 12;
                v89 = (void *)v4 - 416;
                *(uint32_u *)&local_64[16] = *(uint32_u *)v88;
                *(uint32_u *)v80 = v79->f0x0_32;
                memcpy(v81, v89, 379);
                v90 = (void *)v4 - 36;
                *(uint64_u *)v82 = *(uint64_u *)v90;
                v91 = (void *)v4 - 16;
                v92 = *(uint32_u *)v91;
                *(uint32_u *)v84 = v92;
                if (v92 != 0) {
                    v93 = (int64_t)v92 << 2;
                    v94 = 0;
                    do {
                        *(uint32_u *)((void *)v30 + v94 - 28) = *(uint32_u *)((void *)v4 + v94 - 28);
                        v94 = v94 + 4;
                    } while (v93 != v94);
                }
                v95 = (void *)v4 - 12;
                *(uint32_u *)v88 = *(uint32_u *)v95;
                v79->f0x0_32 = local_1f8;
                memcpy(v89, local_1e8, 379);
                *(uint64_u *)v90 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v79) {
                    v96 = *(uint32_u *)&local_64[12];
                    *(uint32_u *)v91 = v96;
                    if (v96 != 0) {
                        v97 = (int64_t)v96 << 2;
                        v98 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v98 - 28) = *(uint32_u *)(local_238 + v98 + 468);
                            v98 = v98 + 4;
                        } while (v97 != v98);
                    }
                }
                *(uint32_u *)v95 = *(uint32_u *)&local_64[16];
            }
            v99 = (void *)v4 - 416;
            local_1f8 = v79->f0x0_32;
            memcpy(local_1e8, v99, 379);
            v100 = (void *)v4 - 36;
            v101 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)v100;
            v101->f0x8_32 = 0;
            v101->f0x0_64 = 0;
            v102 = (void *)v4 - 16;
            v103 = *(uint32_u *)v102;
            *(uint32_u *)&local_64[12] = v103;
            if (v103 != 0) {
                v104 = (int64_t)v103 << 2;
                v105 = 0;
                do {
                    *(uint32_u *)(local_238 + v105 + 468) = *(uint32_u *)((void *)v4 + v105 - 28);
                    v105 = v105 + 4;
                } while (v104 != v105);
            }
            v106 = (void *)v4 - 12;
            v107 = (void *)v13 - 416;
            *(uint32_u *)&local_64[16] = *(uint32_u *)v106;
            v108 = (void *)v13 - 432;
            v79->f0x0_32 = v108->f0x0_32;
            memcpy(v99, v107, 379);
            v109 = (void *)v13 - 36;
            *(uint64_u *)v100 = *(uint64_u *)v109;
            if ((void *)v4 != v13) {
                v110 = *(uint32_u *)((void *)v13 - 16);
                *(uint32_u *)v102 = v110;
                if (v110 != 0) {
                    v111 = (int64_t)v110 << 2;
                    v112 = 0;
                    do {
                        *(uint32_u *)((void *)v4 + v112 - 28) = *(uint32_u *)((void *)v13 + v112 - 28);
                        v112 = v112 + 4;
                    } while (v111 != v112);
                }
            }
            v113 = (void *)v13 - 12;
            *(uint32_u *)v106 = *(uint32_u *)v113;
            v108->f0x0_32 = local_1f8;
            memcpy(v107, local_1e8, 379);
            *(uint64_u *)v109 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v108) {
                v114 = *(uint32_u *)&local_64[12];
                *(uint32_u *)((void *)v13 - 16) = v114;
                if (v114 != 0) {
                    v115 = (int64_t)v114 << 2;
                    v116 = 0;
                    do {
                        *(uint32_u *)((void *)v13 + v116 - 28) = *(uint32_u *)(local_238 + v116 + 468);
                        v116 = v116 + 4;
                    } while (v115 != v116);
                }
            }
            v11 = *(ptr_u *)&local_238[40];
            *(uint32_u *)v113 = *(uint32_u *)&local_64[16];
            v13 = v108;
            v4 = v79;
            v15 = (void *)v30 - 432;
        } else {
            v117 = (void *)v14 + 16;
            local_1f8 = v14->f0x0_32;
            memcpy(local_1e8, v117, 379);
            *(uint64_u *)&local_1e8[380] = v14->f0x18c_64;
            v118 = *(ptr_u *)&local_238[32];
            v118->f0x8_32 = 0;
            v118->f0x0_64 = 0;
            v119 = v14->f0x1a0_32;
            *(uint32_u *)&local_64[12] = v119;
            if (v119 != 0) {
                v120 = (int64_t)v119 << 2;
                v121 = 0;
                do {
                    *(uint32_u *)(local_238 + v121 + 468) = *(uint32_u *)((void *)v14 + v121 + 404);
                    v121 = v121 + 4;
                } while (v120 != v121);
            }
            v122 = (void *)v30 - 416;
            v15 = (void *)v30 - 432;
            *(uint32_u *)&local_64[16] = v14->f0x1a4_32;
            v14->f0x0_32 = v15->f0x0_32;
            memcpy(v117, v122, 379);
            v123 = (void *)v30 - 36;
            v14->f0x18c_64 = *(uint64_u *)v123;
            if ((void *)v14 != v15) {
                v124 = *(uint32_u *)((void *)v30 - 16);
                v14->f0x1a0_32 = v124;
                if (v124 != 0) {
                    v125 = (int64_t)v124 << 2;
                    v126 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v126 + 404) = *(uint32_u *)((void *)v30 + v126 - 28);
                        v126 = v126 + 4;
                    } while (v125 != v126);
                }
            }
            v127 = (void *)v30 - 12;
            v14->f0x1a4_32 = *(uint32_u *)v127;
            v15->f0x0_32 = local_1f8;
            memcpy(v122, local_1e8, 379);
            *(uint64_u *)v123 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v15) {
                v128 = *(uint32_u *)&local_64[12];
                *(uint32_u *)((void *)v30 - 16) = v128;
                if (v128 != 0) {
                    v129 = (int64_t)v128 << 2;
                    v130 = 0;
                    do {
                        *(uint32_u *)((void *)v30 + v130 - 28) = *(uint32_u *)(local_238 + v130 + 468);
                        v130 = v130 + 4;
                    } while (v129 != v130);
                }
            }
            v11 = *(ptr_u *)&local_238[40];
            *(uint32_u *)v127 = *(uint32_u *)&local_64[16];
            v14 = (void *)v14 + 432;
        }
    }
}

void sub_1437a65f0(struct s_1437a65f0_0 *a1, struct s_1437a65f0_1 *a2, struct s_1437a65f0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v14, v19, v25;
    void *v4, *v6, *v9, *v15, *v17, *v20, *v26, *v28;
    uint64_t v5, v11, v12, v16, v22, v23, v30, v31;
    int32_t v7, v10, v13, v18, v21, v24, v27, v29, v32;
    uint8_t local_200[8];
    uint8_t local_1f8[20];
    uint8_t local_1c8[392];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)a2 + 16;
        memcpy(local_1c8, v4, 379);
        v5 = a2->f0x18c_64;
        *(uint64_u *)local_1f8 = 0;
        *(uint32_u *)&local_1f8[8] = 0;
        v6 = (void *)a2 + 404;
        v7 = a2->f0x1a0_32;
        *(uint64_u *)local_200 = v5;
        *(uint32_u *)&local_1f8[12] = v7;
        if (v7 != 0) {
            memcpy(local_1f8, v6, (int64_t)v7 << 2);
        }
        v8 = a2->f0x1a4_32;
        *(uint32_u *)&local_1f8[16] = v8;
        a2->f0x0_32 = v2;
        v9 = (void *)a1 + 16;
        memcpy(v4, v9, 379);
        a2->f0x18c_64 = a1->f0x18c_64;
        if ((void *)a2 != a1) {
            v10 = a1->f0x1a0_32;
            a2->f0x1a0_32 = v10;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    *(uint32_u *)(v6 + v12) = *(uint32_u *)((void *)a1 + v12 + 404);
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        a2->f0x1a4_32 = a1->f0x1a4_32;
        a1->f0x0_32 = v1;
        memcpy(v9, local_1c8, 379);
        a1->f0x18c_64 = *(uint64_u *)local_200;
        v13 = *(uint32_u *)&local_1f8[12];
        a1->f0x1a0_32 = v13;
        if (v13 != 0) {
            memcpy((void *)a1 + 404, local_1f8, (int64_t)v13 << 2);
        }
        a1->f0x1a4_32 = v8;
        v3 = a2->f0x0_32;
    }
    v14 = a3->f0x0_32;
    if (v14 >= v3) {
        return;
    }
    v15 = (void *)a3 + 16;
    memcpy(local_1c8, v15, 379);
    v16 = a3->f0x18c_64;
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    v17 = (void *)a3 + 404;
    v18 = a3->f0x1a0_32;
    *(uint32_u *)&local_1f8[12] = v18;
    if (v18 != 0) {
        memcpy(local_1f8, v17, (int64_t)v18 << 2);
    }
    v19 = a3->f0x1a4_32;
    a3->f0x0_32 = v3;
    *(uint32_u *)&local_1f8[16] = v19;
    v20 = (void *)a2 + 16;
    *(uint32_u *)local_200 = v19;
    memcpy(v15, v20, 379);
    a3->f0x18c_64 = a2->f0x18c_64;
    if ((void *)a3 != a2) {
        v21 = a2->f0x1a0_32;
        a3->f0x1a0_32 = v21;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 2;
            v23 = 0;
            do {
                *(uint32_u *)(v17 + v23) = *(uint32_u *)((void *)a2 + v23 + 404);
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    a3->f0x1a4_32 = a2->f0x1a4_32;
    a2->f0x0_32 = v14;
    memcpy(v20, local_1c8, 379);
    a2->f0x18c_64 = v16;
    v24 = *(uint32_u *)&local_1f8[12];
    a2->f0x1a0_32 = v24;
    if (v24 != 0) {
        memcpy((void *)a2 + 404, local_1f8, (int64_t)v24 << 2);
    }
    a2->f0x1a4_32 = *(uint32_u *)local_200;
    v25 = a1->f0x0_32;
    if (v14 >= v25) {
        return;
    }
    memcpy(local_1c8, v20, 379);
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    v26 = (void *)a2 + 404;
    v27 = a2->f0x1a0_32;
    *(uint32_u *)&local_1f8[12] = v27;
    if (v27 != 0) {
        memcpy(local_1f8, v26, (int64_t)v27 << 2);
    }
    *(uint32_u *)&local_1f8[16] = *(uint32_u *)local_200;
    v28 = (void *)a1 + 16;
    a2->f0x0_32 = v25;
    memcpy(v20, v28, 379);
    a2->f0x18c_64 = a1->f0x18c_64;
    if ((void *)a2 != a1) {
        v29 = a1->f0x1a0_32;
        a2->f0x1a0_32 = v29;
        if (v29 != 0) {
            v30 = (int64_t)v29 << 2;
            v31 = 0;
            do {
                *(uint32_u *)(v26 + v31) = *(uint32_u *)((void *)a1 + v31 + 404);
                v31 = v31 + 4;
            } while (v30 != v31);
        }
    }
    a2->f0x1a4_32 = a1->f0x1a4_32;
    a1->f0x0_32 = v14;
    memcpy(v28, local_1c8, 379);
    a1->f0x18c_64 = v16;
    v32 = *(uint32_u *)&local_1f8[12];
    a1->f0x1a0_32 = v32;
    if (v32 != 0) {
        memcpy((void *)a1 + 404, local_1f8, (int64_t)v32 << 2);
    }
    a1->f0x1a4_32 = *(uint32_u *)local_200;
    return;
}
