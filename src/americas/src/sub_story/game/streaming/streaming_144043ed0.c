#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144043ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/text/text_140f1f0e0.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/animation/animation_141d56cd0.h"
#include "americas/src/sub_story/game/animation/animation_141d56ee0.h"
#include "americas/src/sub_story/game/stats/stats_141d79ae0.h"
#include "americas/src/sub_story/game/network/network_1420a8c10.h"
#include "americas/src/sub_story/game/streaming/streaming_144043e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_145b26ac0.h"

void sub_144043ed0(struct s_144043ed0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_1420a8c10_0 *v3;
    uint64_t v4;
    uint8_t local_138[16];
    uint8_t local_120;

    if (a1->f0x4_32 != 0) {
        return;
    }
    local_120 = 0;
    sub_141d08000(&local_120, "%s.%s", a2, "zmt");
    *(uint128_t *)local_138 = 0;
    sub_144043f90(&local_120, local_138);
    sub_144043fc0(a1, *(uint32_u *)&local_138[4], *(uint64_u *)&local_138[8], a3);
    v1 = *(ptr_u *)&local_138[8];
    v2 = *(uint32_u *)&local_138[4];
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1420a8c10(v3);
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = *(ptr_u *)&local_138[8];
    }
    *(uint32_u *)&local_138[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_144043f90(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b26b20(local_28);
        sub_145b26ac0(a1, a2);
    }
    return;
}

void sub_144043fc0(struct s_144043fc0_0 *a1, uint32_t a2, struct s_144043fc0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v9, v13, v15, v16, v19, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40;
    struct s_144044280_0 *v3;
    void *v5, *v11, *v17, *v18, *v21, *v24, *v34;
    uint64_t v6, v7, v8, v10, v41;
    struct s_144043fc0_33 *v12;
    uint8_t v14;
    uint128_t v22;
    uint8_t local_ac[44];
    uint8_t local_80[17];

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_ac[28] = a4;
    *(ptr_u *)&local_ac[20] = a1;
    if (v1 != 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_ac[12] = (void *)a3 + (uint64_t)a2 * 24;
    do {
        v2 = a3->f0x0_32;
        v3 = *(ptr_u *)&local_ac[20];
        *(uint32_u *)local_ac = v2;
        sub_144044280(v3, local_80, local_ac);
        v5 = *(ptr_u *)local_80;
        v4 = *(uint32_u *)&local_80[12];
        v7 = v4 >> 4;
        v6 = v4 & 0xf;
        if (*(uint8_t *)&local_80[16] == 1) {
            v8 = v7 * 400 + (uint64_t)v5 + v6 * 24;
            *(uint32_u *)(v8 + 16) = v2;
            *(uint128_u *)(v8 + 24) = 0;
        }
        v9 = a3->f0xc_32;
        *(ptr_u *)&local_ac[4] = a3;
        if (v9 == 0) goto continue_b30;
        v10 = (uint64_t)v5 + v7 * 400 + v6 * 24;
        v11 = (void *)(v10 + 24);
        v12 = *(ptr_u *)(*(uint64_u *)&local_ac[4] + 16);
        *(ptr_u *)&local_ac[36] = (void *)v12 + (uint64_t)v9 * 24;
        do {
            v13 = v12->f0x0_32;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v16 != 0), 1)) {
                    v17 = (void *)(v10 + 32);
                    v18 = *(ptr_u *)v17;
                    v19 = v16 - 1;
                    v20 = v19 & v15;
                    for (;;) {
                        v21 = v18 + (uint64_t)v20 * 528;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = v21 + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v24 + (v26 << 5)) != v13) goto continue_144044107;
                                v27 = v16 << 4;
                                v28 = v26 | (v20 << 4);
                                if (__builtin_expect(!!(v28 == v27), 0)) {
                                    v29 = v27;
                                    goto break_b29;
                                }
                                v30 = v28;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))), 1)) {
                                        v29 = v30;
                                        goto break_b29;
                                    }
                                    v31 = v30 + 1;
                                    v30 = v31;
                                } while (v27 != v30);
                                v29 = v27;
                                goto break_b29;
                            continue_144044107:
                                v32 = (v25 - 1) & v25;
                                v25 = v32;
                            } while (v25 != 0);
                        }
                        v33 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v33 != 0) break;
                        v20 = (v20 + 1) & v19;
                    }
                    v34 = (void *)(v10 + 28);
                    v35 = *(uint32_u *)v34;
                    if (__builtin_expect(!!(v35 == v16 * 1392 / 100), 0)) {
                        v36 = v35;
                        goto continue_b19;
                    }
                    v37 = ctz32(v33);
                    *(uint8_t *)(v21 + v37) = v14;
                    *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                    v38 = (v20 << 4) | v37;
                    v18 = *(ptr_u *)v17;
                    v39 = *(uint32_u *)v11 << 4;
                    if (__builtin_expect(!!(v38 == v39), 0)) {
                        v29 = v38;
                    } else {
                        v29 = v38;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v29 >> 4) * 528 + (v29 & 0xf)))) break;
                            v40 = v29 + 1;
                            if (v39 == v40) {
                                v29 = v39;
                                break;
                            }
                            v29 = v40;
                        }
                    }
                    v41 = ((v29 & 0xf) << 5) + ((uint64_t)(v29 >> 4) * 528 + (uint64_t)v18);
                    *(uint32_u *)(v41 + 16) = v13;
                    *(uint64_u *)(v41 + 24) = 0;
                    *(uint32_u *)(v41 + 32) = 0;
                    *(uint64_u *)(v41 + 40) = 0;
                    break;
                }
                v36 = 0;
            continue_b19:
                sub_1440448e0(v11, v36 << 1);
            }
        break_b29:
            sub_144044aa0(v18 + (uint64_t)(v29 >> 4) * 528 + ((v29 & 0xf) << 5) + 24, v12, *(uint64_u *)&local_ac[28]);
            v12 = (void *)v12 + 24;
        } while ((uint64_t)v12 != *(uint64_u *)&local_ac[36]);
    continue_b30:
        a3 = (struct s_144043fc0_2 *)(*(uint64_u *)&local_ac[4] + 24);
    } while ((uint64_t)a3 != *(uint64_u *)&local_ac[12]);
    return;
}

void sub_144044280(struct s_144044280_0 *a1, void *a2, void *a3)
{
    void *v1, *v9, *v12, *v15, *v27, *v42, *v44, *v56, *v57, *v60, *v70, *v75, *v77, *v79, *v80, *v81,
        *v85, *v89, *v90;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v28, v30, v31, v32, v45, v47, v48, v52, v58, v59, v63, v74, v82, v83, v87, v88;
    uint8_t v7, v54;
    uint128_t v10, v51, v86;
    struct s_144044280_36 *v21;
    struct s_144044280_37 *v29;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v49, v50, v55, v64, v65, v66, v67, v68,
        v69, v71, v72, v73, v76, v78, v84, v91, v92;
    struct s_144044280_32 *v46;
    uint16_t v53;
    struct s_144044280_35 *v61, *v62;
    uint8_t local_d0[104];

    *(ptr_u *)&local_d0[48] = a3;
    *(ptr_u *)&local_d0[16] = a2;
    *(ptr_u *)&local_d0[72] = a1;
    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        *(ptr_u *)&local_d0[8] = v1;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_d0[48];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_14404434b;
                        v15 = *(ptr_u *)&local_d0[8];
                        v16 = v2 << 4;
                        v17 = v14 | (v8 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b53;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b53:
                        v21 = *(ptr_u *)&local_d0[16];
                        v21->f0x8_32 = v16;
                        v21->f0xc_32 = v18;
                        v21->f0x10_8 = 0;
                        v21->f0x0_64 = (uint64_t)v15;
                        return;
                    continue_14404434b:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v8 = (v8 + 1) & v5;
                v1 = *(ptr_u *)&local_d0[8];
            }
            v24 = a1->f0x4_32;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v9 + v25) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v8 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 != v28) {
                    v29 = *(ptr_u *)&local_d0[16];
                    v30 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v28 == v31) {
                            v30 = v28;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v29 = *(ptr_u *)&local_d0[16];
                    v30 = v26;
                }
                v29->f0x8_32 = v28;
                v29->f0x0_64 = (uint64_t)v27;
                v29->f0xc_32 = v30;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        sub_144fc9930(local_d0, 0);
        v40 = sub_144d9c140(16, v39);
        sub_144fd9d80(*(uint64_u *)local_d0);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v42 = *(ptr_u *)&local_d0[8];
            *(ptr_u *)&local_d0[56] = v42 + (uint64_t)v4 * 400;
            do {
                *(ptr_u *)&local_d0[88] = v42;
                *(ptr_u *)&local_d0[64] = v42 + 16;
                v43 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v42 + v43))) goto continue_b16;
                    v44 = *(ptr_u *)&local_d0[64];
                    v45 = a1->f0x0_32;
                    *(uint64_u *)&local_d0[96] = v43;
                    v46 = v44 + v43 * 24;
                    v47 = v46->f0x0_32;
                    *(ptr_u *)&local_d0[24] = v46;
                    *(uint32_u *)&local_d0[32] = ((uint64_t)v47 & 0xffffffffffffff00) | ((uint8_t)v47 & 0x7f);
                    *(ptr_u *)&local_d0[40] = (void *)v46 + 8;
                    *(ptr_u *)&local_d0[80] = (void *)v46 + 12;
                    v48 = (v45 - 1) & (v47 >> 7);
                    v49 = v45;
                    do {
                        v50 = a1->f0x8_64 + (uint64_t)v48 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (__builtin_expect(!!(v52 == 0), 0)) {
                            v53 = v52;
                            goto continue_b41;
                        }
                        v54 = *(uint32_u *)&local_d0[32];
                        v55 = ctz32(v52);
                        *(uint32_u *)&local_d0[36] = v52;
                        v56 = (void *)(v50 + v55 * 24);
                        *(uint8_t *)(v50 + v55) = v54;
                        *(uint32_u *)(v56 + 16) = v46->f0x0_32;
                        v57 = v56 + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = v46->f0xc_32;
                        v59 = v46->f0x8_32;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            v46->f0x8_32 = 0;
                            *(uint32_u *)(v56 + 28) = v58;
                            v46->f0xc_32 = 0;
                            sub_144fc9930(local_d0, 0);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            v60 = v56 + 32;
                            v61 = *(ptr_u *)&local_d0[40];
                            *(uint64_u *)v60 = 0;
                            *(uint64_u *)v60 = v46->f0x10_64;
                            v46->f0x10_64 = 0;
                            v62 = v61;
                        } else {
                            if (v58 < 14) {
                                v63 = 1;
                            } else {
                                v64 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v65 = (v64 >> 1) | v64;
                                v66 = (v65 >> 2) | v65;
                                v67 = (v66 >> 4) | v66;
                                v68 = (v67 >> 8) | v67;
                                v69 = (v68 >> 16) | v68;
                                v63 = (((v69 >> 32) | v69) + 1) >> 4;
                            }
                            sub_144fc9930(local_d0, 0);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            v70 = v56 + 32;
                            *(uint64_u *)v70 = 0;
                            *(uint32_u *)v57 = 0;
                            v71 = (uint64_t)v63 * 528;
                            sub_144fc9930(local_d0, 0);
                            v72 = sub_144d9c140(16, v71);
                            sub_144fd9d80(*(uint64_u *)local_d0);
                            *(uint64_u *)v70 = v72;
                            if (__builtin_expect(!!(v72 == 0), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v63;
                            v73 = 0;
                            do {
                                *(uint64_u *)(v72 + v73) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v72 + v73) + 8) = 0x8080808080808080;
                                v73 = v73 + 528;
                            } while (v71 != v73);
                            v74 = *(uint32_u *)(*(uint64_u *)&local_d0[24] + 8);
                            if (v74 != 0) {
                                v75 = *(ptr_u *)(*(uint64_u *)&local_d0[24] + 16);
                                v76 = (uint64_t)v74 * 528 + (uint64_t)v75;
                                do {
                                    v77 = v75 + 16;
                                    v78 = 0;
                                    do {
                                        v79 = v75 + v78;
                                        if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b34;
                                        v80 = *(ptr_u *)v70;
                                        v81 = v77 + (v78 << 5);
                                        v82 = *(uint32_u *)v81;
                                        v83 = *(uint32_u *)v57 - 1;
                                        v84 = (v82 >> 7) & v83;
                                        for (;;) {
                                            v85 = v80 + v84 * 528;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v83;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(v85 + v88) = (uint8_t)v82 & 0x7f;
                                        v89 = v81 + 8;
                                        v90 = v85 + (v88 << 5);
                                        *(uint32_u *)(v90 + 16) = *(uint32_u *)v81;
                                        sub_144044b30(v90 + 24, v89);
                                        *(uint8_t *)v79 = 128;
                                        sub_144043e50(v89);
                                    continue_b34:
                                        v78 = v78 + 1;
                                    } while (v78 != 16);
                                    v75 = v75 + 528;
                                } while ((uint64_t)v75 != v76);
                            }
                            v61 = *(ptr_u *)&local_d0[80];
                            a1 = *(ptr_u *)&local_d0[72];
                            v46 = *(ptr_u *)&local_d0[24];
                            *(uint32_u *)(v56 + 28) = v61->f0x0_32;
                            v62 = *(ptr_u *)&local_d0[40];
                        }
                        v42 = *(ptr_u *)&local_d0[88];
                        v43 = *(uint64_u *)&local_d0[96];
                        v61->f0x0_32 = 0;
                        *(uint8_t *)(v42 + v43) = 128;
                        sub_141d56ee0(v62);
                        v91 = v46->f0x10_64;
                        sub_144fc9930(local_d0, 0);
                        if (v91 != 0) {
                            sub_144d9c130(v91);
                        }
                        sub_144fd9d80(*(uint64_u *)local_d0);
                        v46->f0x10_64 = 0;
                        v49 = a1->f0x0_32;
                        v53 = *(uint32_u *)&local_d0[36];
                    continue_b41:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while (v53 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 400;
            } while ((uint64_t)v42 != *(uint64_u *)&local_d0[56]);
        }
        sub_144fc9930(local_d0, 0);
        v92 = *(uint64_u *)&local_d0[8];
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
        sub_144fd9d80(*(uint64_u *)local_d0);
    }
    return;
}

void sub_1440448e0(struct s_1440448e0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27;
    int32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v13 = v1;
        do {
            v14 = v13 + 16;
            v15 = 0;
            do {
                v16 = v13 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
                v17 = (void *)a1->f0x8_64;
                v18 = v14 + (v15 << 5);
                v19 = *(uint32_u *)v18;
                v20 = a1->f0x0_32 - 1;
                v21 = (v19 >> 7) & v20;
                for (;;) {
                    v22 = v17 + v21 * 528;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) break;
                    v21 = ((uint32_t)v21 + 1) & v20;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                v26 = v18 + 8;
                v27 = v22 + (v25 << 5);
                *(uint32_u *)(v27 + 16) = *(uint32_u *)v18;
                sub_144044b30(v27 + 24, v26);
                *(uint8_t *)v16 = 128;
                sub_144043e50(v26);
            continue_b10:
                v15 = v15 + 1;
            } while (v15 != 16);
            v13 = v13 + 528;
        } while ((uint64_t)v13 != v12);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    return;
}

void sub_144044aa0(struct s_144044aa0_0 *a1, struct s_144044aa0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        sub_144fc9930(&local_28, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x0_64 = a2->f0x8_64;
    a1->f0x8_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    qsort(a1->f0x0_64, a1->f0x8_16, 8, sub_1409e4260);
    a1->f0x10_64 = a3;
    return;
}

struct s_144044b30_0 *sub_144044b30(struct s_144044b30_0 *a1, struct s_144044b30_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_144044b60(struct s_144044b60_0 *a1, struct s_144044b60_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;
    uint64_t v28;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + (v12 << 5)) != v2) goto continue_144044be0;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_144044be0:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = ((v26 & 0xf) << 5) + ((uint64_t)(v26 >> 4) * 528 + (uint64_t)v24);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v28 + 24) = 0;
            *(uint32_u *)(v28 + 32) = 0;
            *(uint64_u *)(v28 + 40) = 0;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_1440448e0(a1, v21 << 1);
    }
    return;
}

struct s_144044d10_0 *sub_144044d10(struct s_144044d10_0 *a1, struct s_144044d10_1 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a1;
}

uint64_t sub_144044d70(struct s_144044d70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v16, v18, v19, v20, v21, v22, v27, v28, v29, v32, v38,
        v39, v43, v46, v47, v48;
    void *v2, *v10, *v25, *v30, *v35, *v41, *v42;
    uint64_t v6, v7, v14, v15, v17, v23, v24, v31, v33, v34, v36, v40, v44, v45, v49, v51;
    struct s_144044d70_32 *v8;
    uint128_t v26, v37;
    bool v50;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    do {
        v9 = v8->f0x8_32;
        v10 = (void *)v8->f0x10_64;
        v11 = v9 << 4;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 528 + (v12 & 0xf)))) break;
                v13 = v12 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v12 = v13;
            }
        }
        v14 = (uint64_t)(v12 >> 4) * 528 + ((v12 & 0xf) << 5);
        if (__builtin_expect(!!(v14 != (uint64_t)(v9 & 0xfffffff) * 528), 1)) {
            v15 = v14 + 16;
            v16 = v11;
            v17 = v9;
            do {
                if (__builtin_expect(!!(*(uint64_u *)(v10 + v15 + 24) != a2), 0)) {
                    if (__builtin_expect(!!(v12 != v16), 0)) {
                        for (;;) {
                            v18 = v12 + 1;
                            if (v18 >= v16) {
                                if (v18 == v16) break;
                                v12 = v18;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v12 = v18;
                                    goto continue_b47;
                                }
                                v12 = v18;
                            }
                        }
                        v12 = v16;
                    } else {
                        v16 = v12;
                    }
                } else {
                    if (v12 != v16) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 528 + (v12 & 0xf)))) break;
                            v19 = v12 + 1;
                            if (v16 == v19) {
                                v12 = v16;
                                break;
                            }
                            v12 = v19;
                        }
                    }
                    v20 = v12 >> 4;
                    v21 = v20;
                    v22 = v12 & 0xf;
                    for (;;) {
                        v23 = v20;
                        v24 = v23 * 528;
                        v25 = v10 + v24;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        v28 = v27 == 0 ? 16 : ctz32(v27);
                        if (__builtin_expect(!!(v20 != v21), 0)) {
                            if (v28 == 0) break;
                            v29 = v17 + 0x1ffffff;
                            v30 = v25 + 16;
                            v31 = 0;
                            while ((v32 = (*(uint32_u *)v30 >> 7) & v29, (v21 < v32 ? (uint32_t)v17 : 0) + (v21 - v32) > (v20 < v32 ? (uint32_t)v17 : 0) + (v20 - v32))) {
                                v31 = v31 + 1;
                                if (__builtin_expect(!!(v28 == v31), 0)) {
                                    v33 = v28;
                                    goto L_b32;
                                }
                                v30 = v30 + 32;
                            }
                            v34 = v22;
                            v35 = v10 + (uint64_t)v21 * 528;
                            *(uint8_t *)(v35 + v34) = *(uint8_t *)(v25 + v31);
                            v36 = (v34 << 5) + (uint64_t)v35;
                            *(uint32_u *)(v36 + 16) = *(uint32_u *)v30;
                            sub_144044d10(v36 + 24, v30 + 8);
                            v10 = (void *)v8->f0x10_64;
                            v25 = v10 + v24;
                            v37 = *(uint128_t *)v25;
                            v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                            v33 = v38 == 0 ? 16 : ctz32(v38);
                        } else {
                            v33 = v28;
                            v31 = v22;
                        }
                        v39 = v33 - 1;
                        if (v39 != (uint32_t)v31) {
                            v40 = (uint32_t)v31;
                            v41 = v25 + ((uint64_t)v39 << 5);
                            *(uint8_t *)(v25 + v40) = *(uint8_t *)(v25 + v39);
                            v42 = v25 + (v40 << 5);
                            *(uint32_u *)(v42 + 16) = *(uint32_u *)(v41 + 16);
                            sub_144044d10(v42 + 24, v41 + 24);
                            v10 = (void *)v8->f0x10_64;
                            v21 = v23;
                            v22 = v39;
                        } else {
                            v21 = v23;
                            v22 = v31;
                        }
                    L_b32:
                        if ((uint32_t)v33 != 16) break;
                        v43 = v8->f0x8_32;
                        v20 = (v20 + 1) & (v43 - 1);
                        v17 = v43;
                    }
                    v44 = v22;
                    v45 = (uint64_t)v21 * 528 + (uint64_t)v10;
                    *(uint8_t *)(v44 + v45) = 128;
                    sub_144043e50((v44 << 5) + v45 + 24);
                    v8->f0xc_32 = v8->f0xc_32 - 1;
                    v46 = v8->f0x8_32;
                    v10 = (void *)v8->f0x10_64;
                    v47 = v46 << 4;
                    if (!(v12 != v47)) {
                        v17 = v46;
                        v16 = v12;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 528 + (v12 & 0xf)))) {
                                v17 = v46;
                                v16 = v47;
                                break;
                            }
                            v48 = v12 + 1;
                            if (v47 == v48) {
                                v16 = v47;
                                v17 = v46;
                                v12 = v16;
                                break;
                            }
                            v12 = v48;
                        }
                    }
                }
            continue_b47:
                v49 = (uint64_t)(v12 >> 4) * 528 + ((v12 & 0xf) << 5);
                v15 = v49 + 16;
            } while (v49 != (uint64_t)((uint32_t)v17 & 0xfffffff) * 528);
        }
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v6 = v3;
            goto continue_b56;
        }
        v6 = v4 + 1;
        for (;;) {
            v50 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v50) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) goto continue_b56;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b56:
        v51 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_144044d70_32 *)(v51 + 16);
        v4 = v6;
    } while (v51 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return v6;
}

uint64_t sub_1440451c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_140f1f0e0_0 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140f1f0e0_0 *)sub_144045200(a1, a2, a3, a4);
    if (v3 == NULL) {
        return 0;
    }
    return sub_140f1f0e0(v3, v1, v2);
}

void *sub_144045200(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v14, v17, v18, v21, v23, v24, v25, v27, v28, v29, v30,
        v31, v34, v36, v37, v38, v40, v41, v43, v45, v46, v49, v51, v52, v54, v55;
    uint128_t v2, v6, v16, v20, v33, v44, v48;
    void *v5, *v8, *v15, *v19, *v22, *v32, *v35, *v42, *v47, *v50;
    uint64_t v12, v26, v39;
    bool v53;

    if (__builtin_expect(!!(a3 != 0x80bc30e6), 0)) {
        if (a3 != 0) {
            if ((uint32_t)a1 == 0) {
                return NULL;
            }
            v1 = a1 - 1;
            v2 = (uint8_t)a3 & 0x7f;
            v3 = a3 >> 7;
            for (;;) {
                v4 = v3 & v1;
                v5 = a2 + (uint64_t)v4 * 400;
                v6 = *(uint128_t *)v5;
                v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v7 != 0) {
                    v8 = v5 + 16;
                    v9 = (uint16_t)v7;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint32_u *)(v8 + (uint64_t)v10 * 24) != a3) goto continue_1440452e4;
                        v11 = (v4 << 4) | v10;
                        if (v11 == -1) goto break_b2;
                        v12 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(v10 & 0xf) * 24;
                        v13 = *(uint32_u *)(v12 + 24);
                        if (v13 == 0) goto break_b2;
                        v14 = v13 - 1;
                        v15 = *(ptr_u *)(v12 + 32);
                        v16 = (uint8_t)a4 & 0x7f;
                        v17 = a4 >> 7;
                        for (;;) {
                            v18 = v17 & v14;
                            v19 = v15 + (uint64_t)v18 * 528;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = v19 + 16;
                                v23 = (uint16_t)v21;
                                do {
                                    v24 = ctz32(v23);
                                    if (*(uint32_u *)(v22 + (v24 << 5)) != a4) goto continue_144045440;
                                    v25 = (v18 << 4) | v24;
                                    v26 = v25 != -1 ? ((v24 & 0xf) << 5) + ((uint64_t)v15 + (uint64_t)(v25 >> 4) * 528) + 16 : 0;
                                    if (v25 == -1) goto break_b2;
                                    return (void *)(v26 + 8);
                                continue_144045440:
                                    v27 = (v23 - 1) & v23;
                                    v23 = v27;
                                } while (v23 != 0);
                            }
                            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto break_b2;
                            v17 = v18 + 1;
                        }
                    continue_1440452e4:
                        v28 = (v9 - 1) & v9;
                        v9 = v28;
                    } while (v9 != 0);
                }
                if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
                v3 = v4 + 1;
            }
        }
    }
break_b2:
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v29 = (uint32_t)a1 - 1;
    v30 = 0x1017861;
    for (;;) {
        v31 = v30 & v29;
        v32 = a2 + (uint64_t)v31 * 400;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, u128(0x6666666666666666, 0x6666666666666666)));
        if (v34 != 0) {
            v35 = v32 + 16;
            v36 = (uint16_t)v34;
            do {
                v37 = ctz32(v36);
                if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != 0x80bc30e6) goto continue_14404526b;
                v38 = (v31 << 4) | v37;
                if (v38 == -1) {
                    return NULL;
                }
                v39 = (uint64_t)a2 + (uint64_t)(v38 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24;
                v40 = *(uint32_u *)(v39 + 24);
                if (v40 == 0) {
                    v41 = 0xffffffff;
                    v42 = *(ptr_u *)(v39 + 32);
                } else {
                    v42 = *(ptr_u *)(v39 + 32);
                    v43 = v40 - 1;
                    v44 = (uint8_t)a4 & 0x7f;
                    v45 = a4 >> 7;
                    for (;;) {
                        v46 = v45 & v43;
                        v47 = v42 + (uint64_t)v46 * 528;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v49 != 0) {
                            v50 = v47 + 16;
                            v51 = (uint16_t)v49;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(v50 + (v52 << 5)) == a4) {
                                    v41 = v52 | (v46 << 4);
                                    v53 = v41 == -1;
                                    return (void *)(v53 ? 0 : (v53 ? 0 : ((v41 & 0xf) << 5) + ((uint64_t)(v41 >> 4) * 528 + (uint64_t)v42) + 16) + 8);
                                }
                                v54 = (v51 - 1) & v51;
                                v51 = v54;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                            v41 = 0xffffffff;
                            break;
                        }
                        v45 = v46 + 1;
                    }
                }
                v53 = v41 == -1;
                return (void *)(v53 ? 0 : (v53 ? 0 : ((v41 & 0xf) << 5) + ((uint64_t)(v41 >> 4) * 528 + (uint64_t)v42) + 16) + 8);
            continue_14404526b:
                v55 = (v36 - 1) & v36;
                v36 = v55;
            } while (v36 != 0);
        }
        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
            return NULL;
        }
        v30 = v31 + 1;
    }
}

void sub_1440454f0(struct s_1440454f0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (a1->f0x1c_32 != a2) {
            a1->f0x1c_32 = a2;
            sub_1458428e0(a1, 1); return;
        }
    }
    return;
}

void sub_144045510(void *a1, void *a2, uint64_t a3)
{
    uint128_t local_28;

    local_28 = 0;
    sub_144043ed0(&local_28, a2, a3);
    sub_141d79ae0(a1 + 8, &local_28);
    sub_145b1ee80(&local_28);
    return;
}
