#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431a34b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140a5d210.h"
#include "americas/src/sub_story/game/audio/audio_1411d61b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d61d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4670.h"
#include "americas/src/sub_story/game/audio/audio_142000ed0.h"
#include "americas/src/sub_story/game/task/ai_1431a3340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431a34b0(struct s_1431a34b0_0 *a1, uint32_t a2, struct s_1431a34b0_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint16_t v1, v2, v3, v22, v31, v39, v50;
    uint64_t v4, v7, v8, v10, v11, v12, v24, v27, v28, v32, v33, v41, v42, v44, v45, v46, v49;
    uint32_t v5, v14, v15, v16, v19, v36, v48;
    void *v6, *v9, *v13, *v17, *v18, *v20, *v21, *v23, *v25, *v29, *v30, *v34, *v35, *v40, *v43, *v47,
        *v51;
    struct s_1411d61d0_1 *v26;
    uint8_t v37, v38;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[28];

    local_8c = a4;
    local_90 = a2;
    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x18_16;
    if (v1 != 0) {
        local_88 = (uint64_t)a3;
        rbx = 0;
        v2 = v1;
        do {
            v3 = a1->f0x10_16;
            v4 = a3->f0x10_64 + rbx * 24;
            v5 = *(uint32_u *)v4;
            if (a1->f0x0_8 == 0) {
                if (v3 != 0) {
                    v6 = (void *)a1->f0x8_64;
                    v7 = (uint64_t)((uint32_t)v3 << 3) * 5;
                    v8 = 0;
                    do {
                        if (*(uint32_u *)(v6 + v8) == v5) goto continue_b34;
                        v8 = v8 + 40;
                    } while (v7 != v8);
                }
            } else if (v3 != 0) {
                v9 = (void *)a1->f0x8_64;
                v10 = v3;
                v11 = (uint64_t)v9;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)(v11 + v12 * 40);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v5 ? v12 : ~v12 + v10;
                    v11 = v14 < v5 ? (uint64_t)v13 + 40 : v11;
                } while ((int64_t)v10 > 0);
                a3 = (struct s_1431a34b0_2 *)local_88;
                if (v11 != (uint64_t)v9 + (uint64_t)v3 * 40 && *(uint32_u *)v11 == v5) goto continue_b34;
            }
            v15 = local_90;
            v16 = local_8c;
            *(uint128_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[24] = 0;
            *(uint32_u *)local_78 = v15;
            sub_141bf4670(&local_78[16], v4 + 8, v16);
            v17 = *(ptr_u *)&local_78[16];
            if (v17 != NULL) {
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    v19 = *(uint32_u *)&local_78[24];
                    if (__builtin_expect(!!(v19 != 2), 0)) {
                        v20 = v18;
                    } else {
                        VCALL(v18, 2)(v18,   &v20);
                    }
                    v21 = (void *)VCALL(v18, 1)(v18, v20, v19);
                    *(ptr_u *)&local_78[8] = v21;
                    VCALL(v21, 10)(v21, a1->f0x30_32);
                }
            }
            a1->f0x0_8 = 0;
            v22 = a1->f0x10_16;
            v23 = (void *)a1->f0x8_64;
            if (v22 != a1->f0x12_16) {
                v24 = v22;
            } else {
                local_80 = v22;
                local_98 = sub_144d9c140(8, (((uint64_t)v22 << 3) + 128) * 5);
                if (v22 != 0) {
                    v26 = v23 + 24;
                    v25 = (void *)local_98;
                    v27 = (uint64_t)(uint32_t)(local_80 << 3) * 5;
                    do {
                        if (v25 != NULL) {
                            *(uint32_u *)v25 = *(uint32_u *)((void *)v26 - 24);
                            *(uint128_u *)(v25 + 8) = *(uint128_u *)((void *)v26 - 16);
                            sub_1411d61b0(v25 + 24, v26);
                        }
                        v25 = v25 + 40;
                        v26 = (void *)v26 + 40;
                        v27 = v27 - 40;
                    } while (v27 != 0);
                }
                v28 = local_80;
                v29 = (void *)local_98;
                v30 = v29 + v28 * 40;
                if (v29 != NULL) {
                    *(uint32_u *)v30 = 0;
                    *(uint32_u *)(v30 + 8) = 0;
                    *(uint128_u *)(v30 + 16) = 0;
                    *(uint32_u *)(v30 + 32) = 0;
                }
                *(uint32_u *)(v30 + 40) = 0;
                *(uint32_u *)(v30 + 48) = 0;
                *(uint128_u *)(v30 + 56) = 0;
                *(uint32_u *)(v30 + 72) = 0;
                *(uint32_u *)(v30 + 80) = 0;
                *(uint32_u *)(v30 + 88) = 0;
                *(uint128_u *)(v30 + 96) = 0;
                *(uint32_u *)(v30 + 112) = 0;
                *(uint32_u *)(v30 + 120) = 0;
                *(uint32_u *)(v30 + 128) = 0;
                *(uint128_u *)(v30 + 136) = 0;
                *(uint32_u *)(v30 + 152) = 0;
                *(uint32_u *)(v30 + 160) = 0;
                *(uint32_u *)(v30 + 168) = 0;
                *(uint128_u *)(v30 + 176) = 0;
                *(uint32_u *)(v30 + 192) = 0;
                *(uint32_u *)(v30 + 200) = 0;
                *(uint32_u *)(v30 + 208) = 0;
                *(uint32_u *)(v30 + 232) = 0;
                *(uint128_u *)(v30 + 216) = 0;
                *(uint32_u *)(v30 + 240) = 0;
                *(uint32_u *)(v30 + 248) = 0;
                *(uint128_u *)(v30 + 256) = 0;
                *(uint32_u *)(v30 + 272) = 0;
                *(uint32_u *)(v30 + 280) = 0;
                *(uint32_u *)(v30 + 288) = 0;
                *(uint128_u *)(v30 + 296) = 0;
                *(uint32_u *)(v30 + 312) = 0;
                *(uint32_u *)(v30 + 320) = 0;
                *(uint32_u *)(v30 + 328) = 0;
                *(uint128_u *)(v30 + 336) = 0;
                *(uint32_u *)(v30 + 352) = 0;
                *(uint32_u *)(v30 + 360) = 0;
                *(uint32_u *)(v30 + 368) = 0;
                *(uint32_u *)(v30 + 392) = 0;
                *(uint128_u *)(v30 + 376) = 0;
                *(uint32_u *)(v30 + 400) = 0;
                *(uint32_u *)(v30 + 408) = 0;
                *(uint128_u *)(v30 + 416) = 0;
                *(uint32_u *)(v30 + 432) = 0;
                *(uint32_u *)(v30 + 440) = 0;
                *(uint32_u *)(v30 + 448) = 0;
                *(uint128_u *)(v30 + 456) = 0;
                *(uint32_u *)(v30 + 472) = 0;
                *(uint32_u *)(v30 + 480) = 0;
                *(uint32_u *)(v30 + 488) = 0;
                *(uint128_u *)(v30 + 496) = 0;
                *(uint32_u *)(v30 + 512) = 0;
                *(uint32_u *)(v30 + 520) = 0;
                *(uint32_u *)(v30 + 528) = 0;
                *(uint128_u *)(v30 + 536) = 0;
                *(uint32_u *)(v30 + 552) = 0;
                *(uint32_u *)(v30 + 560) = 0;
                *(uint32_u *)(v30 + 568) = 0;
                *(uint32_u *)(v30 + 592) = 0;
                *(uint128_u *)(v30 + 576) = 0;
                *(uint32_u *)(v30 + 600) = 0;
                *(uint32_u *)(v30 + 608) = 0;
                *(uint32_u *)(v30 + 632) = 0;
                *(uint128_u *)(v30 + 616) = 0;
                v31 = a1->f0x12_16;
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    v32 = (uint64_t)((uint32_t)v31 << 3) * 5;
                    v33 = 0;
                    do {
                        v34 = v23 + v33;
                        sub_142000ed0(*(uint64_u *)(v34 + 24), *(uint32_u *)(v34 + 32));
                        v33 = v33 + 40;
                    } while (v32 != v33);
                }
                if (v23 != NULL) {
                    sub_144d9c130(v23);
                }
                v23 = (void *)local_98;
                a3 = (struct s_1431a34b0_2 *)local_88;
                a1->f0x12_16 = v28 + 16;
                a1->f0x8_64 = (uint64_t)v23;
                v24 = a1->f0x10_16;
            }
            a1->f0x10_16 = v24 + 1;
            v35 = v23 + (uint64_t)(uint16_t)v24 * 40;
            *(uint32_u *)v35 = v5;
            *(uint128_u *)(v35 + 8) = *(uint128_u *)local_78;
            sub_1411d61d0(v35 + 24, &local_78[16]);
            sub_142000ed0(*(uint64_u *)&local_78[16], *(uint32_u *)&local_78[24]);
            v2 = a3->f0x18_16;
        continue_b34:
            rbx = rbx + 1;
        } while (rbx < v2);
    }
    v36 = a3->f0x0_32;
    v37 = a1->f0x0_8;
    v38 = v37;
    if (v36 != 0) {
        v39 = a1->f0x10_16;
        if ((v37 & 1) == 0) {
            if (v39 != 0) {
                v40 = (void *)a1->f0x8_64;
                v41 = (uint64_t)((uint32_t)v39 << 3) * 5;
                v42 = 0;
                do {
                    if (*(uint32_u *)(v40 + v42) == 0xff387e65) goto L_b49;
                    v42 = v42 + 40;
                } while (v41 != v42);
            }
        } else if (v39 != 0) {
            v43 = (void *)a1->f0x8_64;
            v44 = v39;
            v45 = (uint64_t)v43;
            do {
                v46 = v44 >> 1;
                v47 = (void *)(v45 + v46 * 40);
                v48 = *(uint32_u *)v47;
                v44 = v48 > 0xff387e64 ? v46 : ~v46 + v44;
                v45 = v48 < 0xff387e65 ? (uint64_t)v47 + 40 : v45;
            } while ((int64_t)v44 > 0);
            if (v45 != (uint64_t)v43 + (uint64_t)v39 * 40 && *(uint32_u *)v45 == 0xff387e65) goto L_b49;
        }
        v49 = sub_1431a3340(v36);
        if (v49 != 0) {
            sub_1431a34b0(a1, v36, v49, 1);
            v38 = a1->f0x0_8;
        }
    }
L_b49:
    if ((v38 & 1) == 0) {
        v50 = a1->f0x10_16;
        if (v50 != 0) {
            v51 = (void *)a1->f0x8_64;
            sub_1431a3a40(v51, v51 + (uint64_t)v50 * 40, v50);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_1431a39e0(struct s_1431a39e0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (sub_1431a3340(0xe4df46d5) != (uint64_t)a2 || (*(uint8_t *)&g_148007d98 & 1) != 0) {
        if (a1->f0x10_16 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_140a5d210(a1, *(uint32_u *)(a1->f0x8_64 + v1));
                v2 = v2 + 1;
                v1 = v1 + 40;
            } while (v2 < a1->f0x10_16);
        }
    }
    return;
}

void sub_1431a3a40(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v5, v6, v10, v11, v12, v13, v14, v15, v17, v26, v37, v62, v63, v64, v66, v69, v79,
        v91;
    void *v2, *v4, *v7, *v8, *v9, *v16, *v18, *v19, *v22, *v23, *v24, *v25, *v28, *v31, *v32, *v33, *v34,
        *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v68, *v70, *v71, *v72, *v73, *v75, *v76, *v77, *v78,
        *v85, *v93;
    uint32_t v20, v21, v29, v30, v35, v36, v52, v82, v83, v84, v86, v88, v89;
    struct s_1411d61d0_0 *v27;
    struct s_1411d61d0_1 *v65;
    int64_t v67;
    struct s_1411d61d0_0 *v74;
    struct s_1411d61d0_0 *v80, *v90, *v92;
    struct s_1431a3a40_32 *v81, *v87;
    uint64_t local_90;
    uint32_t local_88;
    uint128_t local_80;
    uint8_t local_70[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    local_90 = (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1319), 1)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = local_90;
                *(ptr_u *)&local_70[24] = a2;
                v4 = v2 - 40;
                *(uint64_u *)&local_70[32] = a3;
                *(ptr_u *)&local_70[16] = v2;
                v5 = ((((int64_t)((uint64_t)v2 - v3) >> 3) * -3689348814741910323) >> 1) * 40;
                a2 = (void *)(v3 + v5);
                v6 = (uint64_t)v4 - v3;
                if ((int64_t)v6 < 1601) {
                    v7 = (void *)local_90;
                    v8 = v4;
                } else {
                    v9 = (void *)local_90;
                    v10 = (v6 >> 3) * 0xcccccccccccccccd + 1;
                    v11 = v10 >> 3;
                    v12 = (v10 & 0xfffffffffffffff8) * 5;
                    v7 = v9 + v12;
                    v13 = v11 << 1;
                    sub_1431a43f0(v9, v7, v9 + v11 * 80);
                    v14 = -v11;
                    v15 = (v14 << 3) + (v14 << 5);
                    sub_1431a43f0(a2 + v15, a2, a2 + v12);
                    v8 = v4 + v15;
                    sub_1431a43f0(v4 + (((-v13 << 2) - v13) << 3), v8, v4);
                    v2 = *(ptr_u *)&local_70[16];
                }
                sub_1431a43f0(v7, a2, v8);
                while ((uint64_t)a2 > local_90) {
                    v16 = a2 - 40;
                    if (*(uint32_u *)a2 != *(uint32_u *)v16) break;
                    a2 = v16;
                }
                v17 = local_90 + v5 + 40;
                while (v17 < (uint64_t)v2) {
                    if (*(uint32_u *)a2 != *(uint32_u *)v17) break;
                    v17 = v17 + 40;
                }
                v18 = (void *)v17;
                v19 = a2;
                for (;;) {
                    while (v17 < (uint64_t)v2) {
                        v20 = *(uint32_u *)a2;
                        v21 = *(uint32_u *)v17;
                        if (v20 < v21) goto continue_b32;
                        if (v20 > v21) break;
                        if (v17 != (uint64_t)v18) {
                            v22 = v18 + 24;
                            local_88 = *(uint32_u *)v18;
                            v23 = v18 + 8;
                            local_80 = *(uint128_u *)v23;
                            sub_1411d61b0(local_70, v22);
                            v2 = *(ptr_u *)&local_70[16];
                            v24 = (void *)(v17 + 24);
                            *(uint32_u *)v18 = *(uint32_u *)v17;
                            v25 = (void *)(v17 + 8);
                            *(uint128_u *)v23 = *(uint128_u *)v25;
                            sub_1411d61d0(v22, v24);
                            *(uint32_u *)v17 = local_88;
                            *(uint128_u *)v25 = local_80;
                            sub_1411d61d0(v24, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                        }
                        v18 = v18 + 40;
                    continue_b32:
                        v17 = v17 + 40;
                    }
                    if ((uint64_t)v19 <= local_90) {
                        v26 = (uint64_t)v19;
                    } else {
                        v27 = v19 - 16;
                        for (;;) {
                            v28 = (void *)v27 - 24;
                            v29 = *(uint32_u *)v28;
                            v30 = *(uint32_u *)a2;
                            if (v29 < v30) goto continue_b40;
                            v26 = (uint64_t)v27 + 16;
                            if (v30 < v29) break;
                            v31 = a2 - 40;
                            if (v26 != (uint64_t)a2) {
                                v32 = a2 - 16;
                                local_88 = *(uint32_u *)v31;
                                v33 = a2 - 32;
                                local_80 = *(uint128_u *)v33;
                                sub_1411d61b0(local_70, v32);
                                *(uint32_u *)v31 = *(uint32_u *)v28;
                                v34 = (void *)v27 - 16;
                                *(uint128_u *)v33 = *(uint128_u *)v34;
                                sub_1411d61d0(v32, v27);
                                *(uint32_u *)v28 = local_88;
                                *(uint128_u *)v34 = local_80;
                                sub_1411d61d0(v27, local_70);
                                sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            }
                            a2 = v31;
                        continue_b40:
                            if ((uint64_t)v28 <= local_90) {
                                v26 = (uint64_t)v28;
                                break;
                            }
                            v27 = (void *)v27 - 40;
                        }
                        v2 = *(ptr_u *)&local_70[16];
                    }
                    if (v17 == (uint64_t)v2 && v26 == local_90) break;
                    if (__builtin_expect(!!(v26 == local_90), 0)) {
                        v35 = *(uint32_u *)a2;
                        if (__builtin_expect(!!((uint64_t)v18 == v17), 1)) {
                            v36 = v35;
                            v37 = (uint64_t)&local_80;
                        } else {
                            local_88 = v35;
                            v38 = a2 + 24;
                            v39 = a2 + 8;
                            local_80 = *(uint128_u *)v39;
                            sub_1411d61b0(local_70, v38);
                            v40 = v18 + 24;
                            *(uint32_u *)a2 = *(uint32_u *)v18;
                            v41 = v18 + 8;
                            *(uint128_u *)v39 = *(uint128_u *)v41;
                            sub_1411d61d0(v38, v40);
                            *(uint32_u *)v18 = local_88;
                            *(uint128_u *)v41 = local_80;
                            sub_1411d61d0(v40, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v36 = *(uint32_u *)a2;
                            v37 = (uint64_t)&local_80;
                        }
                        local_88 = v36;
                        v42 = a2 + 24;
                        v18 = v18 + 40;
                        v43 = a2 + 8;
                        *(uint128_u *)v37 = *(uint128_u *)v43;
                        sub_1411d61b0(local_70, v42);
                        v44 = (void *)(v17 + 24);
                        *(uint32_u *)a2 = *(uint32_u *)v17;
                        v45 = (void *)(v17 + 8);
                        *(uint128_u *)v43 = *(uint128_u *)v45;
                        sub_1411d61d0(v42, v44);
                        *(uint32_u *)v17 = local_88;
                        *(uint128_u *)v45 = *(uint128_u *)v37;
                        sub_1411d61d0(v44, local_70);
                        sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                        v17 = v17 + 40;
                        v2 = *(ptr_u *)&local_70[16];
                        a2 = a2 + 40;
                        v19 = (void *)local_90;
                    } else {
                        v19 = (void *)(v26 - 40);
                        if (__builtin_expect(!!(v17 == (uint64_t)v2), 0)) {
                            if (__builtin_expect(!!(v26 != (uint64_t)a2), 1)) {
                                local_88 = *(uint32_u *)v19;
                                v46 = (void *)(v26 - 32);
                                local_80 = *(uint128_u *)v46;
                                v47 = (void *)(v26 - 16);
                                sub_1411d61b0(local_70, v47);
                                v48 = a2 - 40;
                                v49 = a2 - 16;
                                *(uint32_u *)v19 = *(uint32_u *)v48;
                                v50 = a2 - 32;
                                *(uint128_u *)v46 = *(uint128_u *)v50;
                                sub_1411d61d0(v47, v49);
                                *(uint32_u *)v48 = local_88;
                                *(uint128_u *)v50 = local_80;
                                sub_1411d61d0(v49, local_70);
                                sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            }
                            v51 = a2 - 40;
                            v52 = *(uint32_u *)v51;
                            v53 = v18 - 40;
                            *(ptr_u *)&local_70[40] = v51;
                            local_88 = v52;
                            v54 = a2 - 32;
                            local_80 = *(uint128_u *)v54;
                            v55 = a2 - 16;
                            sub_1411d61b0(local_70, v55);
                            *(uint32_u *)v51 = *(uint32_u *)v53;
                            v56 = v18 - 32;
                            *(uint128_u *)v54 = *(uint128_u *)v56;
                            v57 = v18 - 16;
                            sub_1411d61d0(v55, v57);
                            *(uint32_u *)v53 = local_88;
                            *(uint128_u *)v56 = local_80;
                            sub_1411d61d0(v57, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v2 = *(ptr_u *)&local_70[16];
                            a2 = *(ptr_u *)&local_70[40];
                            v18 = v53;
                        } else {
                            v58 = (void *)(v17 + 24);
                            local_88 = *(uint32_u *)v17;
                            v59 = (void *)(v17 + 8);
                            local_80 = *(uint128_u *)v59;
                            sub_1411d61b0(local_70, v58);
                            v2 = *(ptr_u *)&local_70[16];
                            v60 = (void *)(v26 - 16);
                            *(uint32_u *)v17 = *(uint32_u *)v19;
                            v61 = (void *)(v26 - 32);
                            *(uint128_u *)v59 = *(uint128_u *)v61;
                            sub_1411d61d0(v58, v60);
                            *(uint32_u *)v19 = local_88;
                            *(uint128_u *)v61 = local_80;
                            sub_1411d61d0(v60, local_70);
                            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
                            v17 = v17 + 40;
                        }
                    }
                }
                v62 = *(uint64_u *)&local_70[32];
                a3 = (v62 >> 2) + (v62 >> 1);
                if (!((int64_t)((uint64_t)a2 - local_90) >= (int64_t)(*(uint64_u *)&local_70[24] - (uint64_t)v18))) {
                    sub_1431a3a40(local_90, a2, a3);
                    local_90 = (uint64_t)v18;
                    a2 = v2;
                } else {
                    sub_1431a3a40(v18, v2, a3);
                    v2 = a2;
                }
                v1 = (uint64_t)a2 - local_90;
                if ((int64_t)v1 < 1320) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        *(ptr_u *)&local_70[16] = a2;
        v63 = v1 / 80;
        v64 = v1 / 40;
        v65 = (struct s_1411d61d0_1 *)(local_90 + v63 * 40 - 16);
        v66 = v63 + 1;
        do {
            v67 = v66 - 2;
            local_88 = *(uint32_u *)((void *)v65 - 24);
            local_80 = *(uint128_u *)((void *)v65 - 16);
            sub_1411d61b0(local_70, v65);
            sub_1431a42c0(local_90, v67, v64, &local_88);
            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
            v66 = v66 - 1;
            v65 = (void *)v65 - 40;
        } while (v66 > 1);
        v68 = *(ptr_u *)&local_70[16];
        v69 = (uint64_t)v68 - local_90;
        if ((int64_t)v69 < 41) {
            return;
        }
        v70 = (void *)local_90;
        v71 = (void *)local_90;
        v72 = v70 + 8;
        v73 = v70 + 24;
        v74 = v68 - 16;
        for (;;) {
            v75 = (void *)v74 - 24;
            local_88 = *(uint32_u *)v75;
            v76 = (void *)v74 - 16;
            local_80 = *(uint128_u *)v76;
            sub_1411d61b0(local_70, v74);
            *(uint32_u *)v75 = *(uint32_u *)v71;
            *(uint128_u *)v76 = *(uint128_u *)v72;
            sub_1411d61d0(v74, v73);
            v69 = v69 - 40;
            sub_1431a42c0(v71, 0, ((int64_t)v69 >> 3) * -3689348814741910323, &local_88);
            sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
            if (__builtin_expect(!!((int64_t)v69 <= 40), 1)) {
                return;
            }
            v74 = (void *)v74 - 40;
        }
    }
L_b1:
    if (local_90 == (uint64_t)a2) {
        return;
    }
    v77 = (void *)(local_90 + 40);
    if (v77 == a2) {
        return;
    }
    v78 = (void *)local_90;
    *(ptr_u *)&local_70[16] = a2;
    v79 = 0xffffffffffffffd8;
    v80 = v78 + 64;
    v81 = v78 + 24;
    do {
        local_88 = *(uint32_u *)(v78 + 40);
        local_80 = *(uint128_u *)(v78 + 48);
        sub_1411d61b0(local_70, v78 + 64);
        v82 = local_88;
        if (v82 >= *(uint32_u *)local_90) {
            v83 = *(uint32_u *)(v77 - 40);
            if (v82 >= v83) {
                v84 = v82;
                v85 = v77;
                goto continue_b11;
            }
            v86 = v83;
            v87 = v81;
            for (;;) {
                v87->f0x10_32 = v86;
                *(uint128_u *)((void *)v87 + 24) = *(uint128_u *)((void *)v87 - 16);
                sub_1411d61d0((void *)v87 + 40, v87);
                v88 = *(uint32_u *)((void *)v87 - 64);
                v89 = local_88;
                if (v89 < v88) {
                    v86 = v88;
                    v87 = (void *)v87 - 40;
                } else {
                    break;
                }
            }
            v84 = v89;
            v85 = (void *)v87 - 24;
        } else {
            v90 = v80;
            v91 = v79;
            do {
                v92 = (void *)v90 - 40;
                *(uint32_u *)((void *)v90 - 24) = *(uint32_u *)((void *)v90 - 64);
                *(uint128_u *)((void *)v90 - 16) = *(uint128_u *)((void *)v90 - 56);
                sub_1411d61d0(v90, v92);
                v90 = v92;
                v91 = v91 + 40;
            } while (v91 != 0);
            v84 = local_88;
            v85 = (void *)local_90;
        }
    continue_b11:
        *(uint32_u *)v85 = v84;
        *(uint128_u *)(v85 + 8) = local_80;
        sub_1411d61d0(v85 + 24, local_70);
        sub_142000ed0(*(uint64_u *)local_70, *(uint32_u *)&local_70[8]);
        v93 = v77 + 40;
        v78 = v77;
        v77 = v93;
        v79 = v79 - 40;
        v80 = (void *)v80 + 40;
        v81 = (void *)v81 + 40;
    } while ((uint64_t)v77 != *(uint64_u *)&local_70[16]);
    return;
}

void sub_1431a42c0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v6, v12;
    uint64_t v5;
    void *v7, *v8, *v10, *v11, *v13, *v15, *v16;
    uint32_t v9, v14;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + v6 * 40) >= *(uint32_u *)(a1 + v3 * 40)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 40;
            v8 = a1 + v4 * 40;
            v9 = *(uint32_u *)v7;
            *(uint32_u *)v8 = v9;
            *(uint128_u *)(v8 + 8) = *(uint128_u *)(v7 + 8);
            ((struct s_1411d61d0_0 * (*)(FD_ANYARGS))sub_1411d61d0)(v8 + 24, v7 + 24, v9);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v10 = a1 + v1 * 40;
        v11 = a1 + v2 * 40;
        *(uint32_u *)v11 = *(uint32_u *)v10;
        *(uint128_u *)(v11 + 8) = *(uint128_u *)(v10 + 8);
        sub_1411d61d0(v11 + 24, v10 + 24);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v12 = (v3 - 1) >> 1;
            v13 = a1 + v12 * 40;
            v14 = *(uint32_u *)v13;
            if (v14 >= *(uint32_u *)a4) break;
            v15 = a1 + v3 * 40;
            *(uint32_u *)v15 = v14;
            *(uint128_u *)(v15 + 8) = *(uint128_u *)(v13 + 8);
            sub_1411d61d0(v15 + 24, v13 + 24);
            if (v12 <= a2) goto L_b13;
            v3 = v12;
        }
    }
    v12 = v3;
L_b13:
    v16 = a1 + v12 * 40;
    *(uint32_u *)v16 = *(uint32_u *)a4;
    *(uint128_u *)(v16 + 8) = *(uint128_u *)(a4 + 8);
    sub_1411d61d0(v16 + 24, a4 + 24); return;
}

void sub_1431a43f0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v12;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v13, *v14;
    uint32_t local_58;
    uint128_t local_50;
    uint8_t local_40[12];

    v1 = *(uint32_u *)a2;
    if (v1 >= *(uint32_u *)a1) {
        v2 = v1;
    } else {
        v3 = a2 + 24;
        local_58 = v1;
        v4 = a2 + 8;
        local_50 = *(uint128_u *)v4;
        sub_1411d61b0(local_40, v3);
        v5 = a1 + 24;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v6 = a1 + 8;
        *(uint128_u *)v4 = *(uint128_u *)v6;
        sub_1411d61d0(v3, v5);
        *(uint32_u *)a1 = local_58;
        *(uint128_u *)v6 = local_50;
        sub_1411d61d0(v5, local_40);
        sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        v2 = *(uint32_u *)a2;
    }
    v7 = *(uint32_u *)a3;
    if (v7 < v2) {
        v8 = a3 + 24;
        local_58 = v7;
        v9 = a3 + 8;
        local_50 = *(uint128_u *)v9;
        sub_1411d61b0(local_40, v8);
        *(uint32_u *)a3 = *(uint32_u *)a2;
        v10 = a2 + 8;
        *(uint128_u *)v9 = *(uint128_u *)v10;
        v11 = a2 + 24;
        sub_1411d61d0(v8, v11);
        *(uint32_u *)a2 = local_58;
        *(uint128_u *)v10 = local_50;
        sub_1411d61d0(v11, local_40);
        sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        v12 = *(uint32_u *)a2;
        if (v12 < *(uint32_u *)a1) {
            local_58 = v12;
            local_50 = *(uint128_u *)v10;
            sub_1411d61b0(local_40, v11);
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v13 = a1 + 24;
            v14 = a1 + 8;
            *(uint128_u *)v10 = *(uint128_u *)v14;
            sub_1411d61d0(v11, v13);
            *(uint32_u *)a1 = local_58;
            *(uint128_u *)v14 = local_50;
            sub_1411d61d0(v13, local_40);
            sub_142000ed0(*(uint64_u *)local_40, *(uint32_u *)&local_40[8]);
        }
    }
    return;
}
