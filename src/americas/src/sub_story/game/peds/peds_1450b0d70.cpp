#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd17e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

void sub_1450b0d70(struct class_1463d2470 *a1)
{
    struct s_1450b1080_2 *v1;
    struct s_1450b0d70_32 *v2;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_289[1];
    uint8_t local_288[24];
    uint8_t local_268[448];

    if ((uint8_t)sub_1401ef610(a1) != 0) {
        return;
    }
    *(ptr_u *)&local_288[16] = local_268;
    *(uint64_u *)local_288 = 4;
    *(uint64_u *)local_268 = 0x8080808080808080;
    *(uint64_u *)&local_268[8] = 0x8080808080808080;
    *(uint64_u *)&local_268[144] = 0x8080808080808080;
    *(uint64_u *)&local_268[152] = 0x8080808080808080;
    *(uint64_u *)&local_268[288] = 0x8080808080808080;
    *(uint64_u *)&local_268[296] = 0x8080808080808080;
    *(uint64_u *)&local_268[432] = 0x8080808080808080;
    *(uint64_u *)&local_268[440] = 0x8080808080808080;
    v1 = (struct s_1450b1080_2 *)sub_1450b0fd0(a1);
    v2 = (struct s_1450b0d70_32 *)sub_144df8430(((char *)((void *)a1)) + 376);
    sub_1450b1080(((struct s_1400056a0_0 *)(local_288)), v2->f0x2a0_64, v1);
    sub_1450b0fe0(v2, local_289, ((struct s_1401a0620_0 *)(local_288)));
    v3 = *(ptr_u *)&local_288[16];
    v4 = *(uint32_u *)local_288;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
        v3 = *(ptr_u *)&local_288[16];
    }
    *(uint32_u *)&local_288[4] = 0;
    if (__builtin_expect(!!((void *)local_268 != v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

uint64_t sub_1450b0fd0(struct class_1463d2470 *a1)
{
    return ((uint64_t)(sub_144e3b8e0(a1, a1->f0x6bc_32)));
}

void sub_1450b0fe0(struct s_1450b0fe0_0 *a1, void *a2, struct s_1450b0fe0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1450b0fe0_32 *v4;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 << 3;
    v3 = 1;
    for (;;) {
        v4 = ((struct s_1450b0fe0_32 *)(*(ptr_u *)(a1->f0x8_64 + v2)));
        sub_1450b12c0(v4, a2, a3->f0x0_32, ((void *)(a3->f0x10_64)), a1->f0x298_64);
        if (v4->f0x0_64 == 0) {
            sub_1400f2970(a1, ((void *)(a1->f0x8_64 + v2)));
        }
        if ((int64_t)((uint32_t)v1 + v3 - 1) > 0) {
            v2 = v2 - 8;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1450b1080(struct s_1450b1080_0 *a1, uint64_t a2, struct s_1450b1080_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    uint8_t v5;
    void *v8, *v11, *v20;
    uint128_t v12;
    uint64_t local_70;
    uint8_t local_68[32];

    if (a2 != 0) {
        v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
        v3 = (v2 >> 33) ^ v2;
        v4 = v3 >> 7;
        v5 = (uint8_t)v3 & 0x7f;
        for (;;) {
            v6 = a1->f0x0_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (void *)a1->f0x10_64;
                v9 = v6 - 1;
                v10 = v9 & v4;
                for (;;) {
                    v11 = ((char *)(v8)) + (uint64_t)v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)ctz32(v14) << 3) + 16) == a2) goto break_b7;
                            v15 = (v14 - 1) & v14;
                            v14 = v15;
                        } while (v14 != 0);
                    }
                    v16 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v16 == 0) goto continue_1450b123a;
                    v17 = a1->f0x4_32;
                    if (v17 == v6 * 1392 / 100) {
                        v7 = v17;
                        break;
                    }
                    v18 = ctz32(v16);
                    *(uint8_t *)(((char *)(v11)) + v18) = v5;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v19 = (v10 << 4) | v18;
                    v20 = (void *)a1->f0x10_64;
                    v21 = a1->f0x0_32 << 4;
                    if (v19 == v21) {
                        v22 = v19;
                    } else {
                        v22 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) break;
                            v23 = v22 + 1;
                            if (v21 == v23) {
                                v22 = v21;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    *(uint64_u *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16) = a2;
                    goto break_b7;
                continue_1450b123a:
                    v10 = (v10 + 1) & v9;
                }
            }
            sub_144393e90(a1, v7 << 1);
        }
    }
break_b7:
    local_70 = (uint64_t)a1;
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[8] = (void *)sub_144394070;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1450b1260(a3->f0x4_32, a3->f0x8_64, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1450b1260(uint32_t a1, uint64_t a2, struct s_1450b1260_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 40 - 40;
    for (;;) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a2);
        } else {
            v4 = ((fn_t)v3)(v2);
        }
        if ((uint8_t)v4 != 0 || v1 == 0) break;
        a2 = a2 + 40;
        v1 = v1 - 40;
    }
    return;
}

void sub_1450b12c0(struct s_1450b12c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1401ef860_0 *v1;
    uint32_t v2, v3, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v37, v39, v41, v45, v49, v55,
        v61, v70, v74, v78, v85, v94, v106, v111, v116, v121, v127, v129, v130, v133, v138;
    uint64_t v5, v6, v22, v23, v27, v28, v30, v32, v33, v38, v43, v44, v46, v47, v50, v51, v53, v54, v57,
        v58, v63, v64, v68, v69, v72, v73, v76, v77, v80, v81, v87, v88, v92, v96, v97, v100, v101, v102,
        v103, v108, v109, v113, v114, v118, v119, v123, v124, v131, v135, v136;
    uint128_t v8, v12;
    void *v11, *v29, *v42, *v48, *v56, *v59, *v60, *v62, *v65, *v66, *v71, *v75, *v79, *v82, *v83, *v84,
        *v86, *v89, *v90, *v91, *v93, *v98, *v107, *v112, *v117, *v122, *v134;
    struct s_1450b12c0_32 *v20, *v24;
    struct s_1450b12c0_34 *v21, *v26, *v52, *v67, *v126, *v128, *v137;
    struct s_1450b12c0_33 *v25;
    struct s_1400746e0_0 *v31;
    bool v34;
    struct s_1401bbc80_0 *v35;
    struct s_1450b12c0_35 *v36;
    struct s_1450b12c0_39 *v40;
    struct class_146677d50 *v95;
    struct s_1450b12c0_38 *v99;
    struct s_1450b12c0_36 *v104;
    struct s_1450b12c0_37 *v105;
    struct class_146677d50 *v110;
    struct class_146677d50 *v115;
    struct class_146677d50 *v120;
    struct class_146677d50 *v125;
    struct s_1450b12c0_40 *v132;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    a1->f0x0_64 = 0;
    v1 = (struct s_1401ef860_0 *)a1->f0x8_64;
    v2 = a3 << 4;
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = a3 - 1;
        v5 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(a4)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != (uint64_t)v1) goto continue_1450b1970;
                    v16 = v15 | (v10 << 4);
                    if (__builtin_expect(!!(v16 == -1 || v16 == v2), 0)) {
                        v3 = v2;
                        goto L_b10;
                    }
                    v17 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a4)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                            v3 = v17;
                            goto L_b10;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v2 != v17);
                    v3 = v2;
                    goto L_b10;
                continue_1450b1970:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v2;
    }
L_b10:
    if ((uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) != (uint64_t)v2 * 9) {
        v20 = (struct s_1450b12c0_32 *)sub_1401ef860(v1, ((char *)((void *)a1)) + 24);
        a1->f0x0_64 = (uint64_t)v20;
        if (v20 != NULL) {
            if ((uint8_t)sub_144f217a0(((struct s_140092db0_0 *)(v20->f0x8_64)), 0) == 0) {
                a1->f0x0_64 = 0;
            } else {
                v21 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24)));
                v22 = *(uint64_u *)(v21->f0x0_64 + 104);
                if (__builtin_expect(!!(!(v22 != (uint64_t)class_14633c140__vf13)), 1)) {
                    v23 = ((uint64_t (*)(FD_ANYARGS))class_14633c140__vf13)((struct class_14633c140 *)v21, 240);
                } else {
                    v23 = ((fn_t)v22)(v21, class_14633c140__vf13);
                }
                if ((uint8_t)v23 != 0) {
                    a1->f0x0_64 = 0;
                } else if ((uint8_t)sub_1450b1e00(((struct s_1401b9610_1 *)(a1->f0x0_64))) == 0) {
                    a1->f0x0_64 = 0;
                } else {
                    v24 = (struct s_1450b12c0_32 *)a1->f0x0_64;
                    if (v24 != NULL) {
                        v25 = (struct s_1450b12c0_33 *)v24->f0x8_64;
                        v26 = (struct s_1450b12c0_34 *)v25->f0x18_64;
                        v27 = *(uint64_u *)(v26->f0x0_64 + 24);
                        if (__builtin_expect(!!(v27 != (uint64_t)sub_145028510), 0)) {
                            v28 = ((fn_t)v27)(v26);
                        } else {
                            v28 = sub_145028510((struct class_14633c140 *)v26);
                        }
                        v29 = (void *)v26->f0x0_64;
                        local_60 = v28;
                        local_70 = (uint64_t)a2;
                        v30 = *(uint64_u *)(((char *)(v29)) + 64);
                        if (__builtin_expect(!!(v30 != (uint64_t)class_14633c140__vf8), 0)) {
                            v31 = (struct s_1400746e0_0 *)((fn_t)v30)(v26);
                        } else {
                            v31 = (struct s_1400746e0_0 *)class_14633c140__vf8((struct class_14633c140 *)v26);
                        }
                        v32 = sub_1450b1c60(v31);
                        v33 = sub_1450b1da0(v26);
                        v34 = v31 == NULL;
                        if (__builtin_expect(!!(!v34), 0)) {
                            v35 = (struct s_1401bbc80_0 *)v25->f0x48_64;
                            if (v35 != NULL && v32 != a1->f0xf8_64) {
                                sub_1401bbc80(v35, v31);
                            }
                        }
                        if (a1->f0x1c_32 == 2) {
                            v36 = (struct s_1450b12c0_35 *)v25->f0x40_64;
                            v37 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 1))(v36);
                            if (v37 == 2) {
                                if (v32 == a1->f0xf8_64) goto L_b37;
                                if (v34) {
                                    v38 = 0;
                                } else {
                                    v38 = sub_1400746e0(v31, v36->f0x50_32, local_50);
                                }
                            } else {
                                if (v37 != 3) goto L_b37;
                                *(uint32_u *)local_50 = 0;
                                *(uint64_u *)&local_50[8] = 0;
                                sub_140092f40(((struct s_140092f40_0 *)(local_50)), v36->f0x50_32, v26);
                                v38 = sub_14505bd10(*(uint32_u *)local_50, ((struct s_140005d90_0 *)(*(uint64_u *)&local_50[8])));
                            }
                            if ((uint8_t)v38 == 0) {
                                v39 = a1->f0x5c_32;
                                if (v39 != 0) {
                                    local_68 = (uint64_t)a1 + ((uint64_t)v39 << 4) + 96;
                                    v40 = ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 96));
                                    do {
                                        v41 = v40->f0x4_32;
                                        if (v41 == 0) goto continue_1450b1798;
                                        v42 = (void *)v40->f0x8_64;
                                        v43 = (uint64_t)v41 << 3;
                                        v44 = 0;
                                        do {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v42)) + v44)))->vf1();
                                            v44 = v44 + 8;
                                            *(uint8_t *)local_70 = 1;
                                        } while (v43 != v44);
                                    continue_1450b1798:
                                        v40 = ((struct s_1400095e0_32 *)(((char *)((void *)v40)) + 16));
                                    } while ((uint64_t)v40 != local_68);
                                }
                            }
                        } else {
                            if (__builtin_expect(!!(v32 != a1->f0xf8_64), 0)) {
                                v45 = a1->f0x94_32;
                                local_68 = v45;
                                if (v45 != 0) {
                                    v46 = a1->f0x98_64;
                                    local_68 = local_68 << 3;
                                    local_58 = v46;
                                    v47 = 0;
                                    do {
                                        v48 = *(ptr_u *)(local_58 + v47);
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 3))(v48, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(local_58 + v47)))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v47 = v47 + 8;
                                    } while (local_68 != v47);
                                }
                            }
                            if (__builtin_expect(!!(v34), 0)) {
                                v49 = a1->f0xd4_32;
                                if (v49 != 0) {
                                    v50 = (uint64_t)v49 << 3;
                                    local_68 = a1->f0xd8_64;
                                    v51 = 0;
                                    for (;;) {
                                        ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(local_68 + v51)))->vf1();
                                        v51 = v51 + 8;
                                        *(uint8_t *)local_70 = 1;
                                        if (v50 == v51) break;
                                    }
                                }
                            }
                            v52 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                            v53 = *(uint64_u *)(v26->f0x0_64 + 160);
                            if (v53 != (uint64_t)class_14633c140__vf20) {
                                v54 = ((fn_t)v53)(v26, v52);
                            } else {
                                v54 = class_14633c140__vf20((struct class_14633c140 *)v26, v52);
                            }
                            if ((uint8_t)v54 == 0 || v32 != a1->f0xf8_64 || a1->f0x100_64 != local_60) {
                                v55 = a1->f0xa4_32;
                                if (v55 != 0) {
                                    v56 = (void *)a1->f0xa8_64;
                                    v57 = (uint64_t)v55 << 3;
                                    v58 = 0;
                                    do {
                                        v59 = ((char *)(v56)) + v58;
                                        v60 = *(ptr_u *)v59;
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 3))(v60, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v59))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v58 = v58 + 8;
                                    } while (v57 != v58);
                                }
                                v61 = a1->f0xb4_32;
                                if (v61 != 0) {
                                    v62 = (void *)a1->f0xb8_64;
                                    v63 = (uint64_t)v61 << 3;
                                    v64 = 0;
                                    for (;;) {
                                        v65 = ((char *)(v62)) + v64;
                                        v66 = *(ptr_u *)v65;
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 3))(v66, a1)   == 0) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v65))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v64 = v64 + 8;
                                        if (v63 == v64) break;
                                    }
                                }
                            } else {
                                v67 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                                v68 = *(uint64_u *)(v67->f0x0_64 + 24);
                                if (v68 != (uint64_t)sub_145028510) {
                                    v69 = ((fn_t)v68)(v67);
                                } else {
                                    v69 = sub_145028510((struct class_14633c140 *)v67);
                                }
                                if (v69 == 0) {
                                    v70 = a1->f0xa4_32;
                                    if (v70 != 0) {
                                        v71 = (void *)a1->f0xa8_64;
                                        v72 = (uint64_t)v70 << 3;
                                        v73 = 0;
                                        for (;;) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v71)) + v73)))->vf1();
                                            v73 = v73 + 8;
                                            *(uint8_t *)local_70 = 1;
                                            if (v72 == v73) break;
                                        }
                                    }
                                    v74 = a1->f0xb4_32;
                                    if (v74 != 0) {
                                        v75 = (void *)a1->f0xb8_64;
                                        v76 = (uint64_t)v74 << 3;
                                        v77 = 0;
                                        for (;;) {
                                            ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v75)) + v77)))->vf1();
                                            v77 = v77 + 8;
                                            *(uint8_t *)local_70 = 1;
                                            if (v76 == v77) break;
                                        }
                                    }
                                } else if (v33 != a1->f0xf0_64) {
                                    v78 = a1->f0xa4_32;
                                    if (v78 != 0) {
                                        v79 = (void *)a1->f0xa8_64;
                                        v80 = (uint64_t)v78 << 3;
                                        v81 = 0;
                                        do {
                                            v82 = ((char *)(v79)) + v81;
                                            v83 = *(ptr_u *)v82;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v83, 22))(v83)   != 0) goto continue_b75;
                                            v84 = *(ptr_u *)v82;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v84, 3))(v84, a1)   == 0) {
                                                ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v82))->vf1();
                                                *(uint8_t *)local_70 = 1;
                                            }
                                        continue_b75:
                                            v81 = v81 + 8;
                                        } while (v80 != v81);
                                    }
                                    v85 = a1->f0xb4_32;
                                    if (v85 != 0) {
                                        v86 = (void *)a1->f0xb8_64;
                                        v87 = (uint64_t)v85 << 3;
                                        v88 = 0;
                                        for (;;) {
                                            v89 = ((char *)(v86)) + v88;
                                            v90 = *(ptr_u *)v89;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v90, 22))(v90)   == 0) {
                                                v91 = *(ptr_u *)v89;
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v91, 3))(v91, a1)   == 0) {
                                                    ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)v89))->vf1();
                                                    *(uint8_t *)local_70 = 1;
                                                }
                                            }
                                            v88 = v88 + 8;
                                            if (v87 == v88) break;
                                        }
                                    }
                                }
                            }
                        }
                    L_b37:
                        v92 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
                        v93 = (void *)a1->f0xc8_64;
                        v94 = a1->f0xc4_32;
                        if (v92 != 0) {
                            if (v94 == 0) {
                                v95 = (struct class_146677d50 *)__clobbered_rcx;
                            } else {
                                v96 = (uint64_t)v94 << 3;
                                v97 = 0;
                                do {
                                    v98 = ((char *)(v93)) + v97;
                                    v99 = ((struct class_1465e71e0 *)(*(ptr_u *)v98));
                                    v100 = *(uint64_u *)(v99->f0x0_64 + 24);
                                    if (v100 != (uint64_t)class_1465e71e0__vf3) {
                                        v101 = ((fn_t)v100)(v99, a1);
                                    } else {
                                        v101 = class_1465e71e0__vf3((struct class_1465e71e0 *)v99, a1);
                                    }
                                    if (__builtin_expect(!!((uint8_t)v101 == 0), 0)) {
                                        v95 = ((struct class_146677d50 *)(*(ptr_u *)v98));
                                        ((struct class_146677d50 *)(v95))->vf1();
                                        *(uint8_t *)local_70 = 1;
                                    } else {
                                        v95 = (struct class_146677d50 *)__clobbered_rcx;
                                    }
                                    v97 = v97 + 8;
                                } while (v96 != v97);
                            }
                        } else if (v94 != 0) {
                            v102 = (uint64_t)v94 << 3;
                            v103 = 0;
                            for (;;) {
                                v95 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v93)) + v103)));
                                ((struct class_146677d50 *)(v95))->vf1();
                                v103 = v103 + 8;
                                *(uint8_t *)local_70 = 1;
                                if (v102 == v103) break;
                            }
                        } else {
                            v95 = (struct class_146677d50 *)__clobbered_rcx;
                        }
                        v104 = (struct s_1450b12c0_36 *)a1->f0x28_64;
                        if (v104 != NULL) {
                            if ((uint8_t)sub_144da4370(((uint64_t)v95 & 0xffffffffffffff00) | v104->f0x50_8) != 0) {
                                v105 = (struct s_1450b12c0_37 *)a5;
                                if (v105 != NULL) {
                                    if ((uint8_t)sub_1450b1d10(((struct class_14633c140 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), ((struct class_14633c140 *)(v105->f0x18_64))) != 0) goto L_b43;
                                }
                                v106 = a1->f0x94_32;
                                if (v106 != 0) {
                                    v107 = (void *)a1->f0x98_64;
                                    v108 = (uint64_t)v106 << 3;
                                    v109 = 0;
                                    for (;;) {
                                        v110 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v107)) + v109)));
                                        if ((v110->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v110))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v109 = v109 + 8;
                                        if (v108 == v109) break;
                                    }
                                }
                                v111 = a1->f0xa4_32;
                                if (v111 != 0) {
                                    v112 = (void *)a1->f0xa8_64;
                                    v113 = (uint64_t)v111 << 3;
                                    v114 = 0;
                                    for (;;) {
                                        v115 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v112)) + v114)));
                                        if ((v115->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v115))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v114 = v114 + 8;
                                        if (v113 == v114) break;
                                    }
                                }
                                v116 = a1->f0xb4_32;
                                if (v116 != 0) {
                                    v117 = (void *)a1->f0xb8_64;
                                    v118 = (uint64_t)v116 << 3;
                                    v119 = 0;
                                    for (;;) {
                                        v120 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v117)) + v119)));
                                        if ((v120->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v120))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v119 = v119 + 8;
                                        if (v118 == v119) break;
                                    }
                                }
                                v121 = a1->f0xc4_32;
                                if (v121 != 0) {
                                    v122 = (void *)a1->f0xc8_64;
                                    v123 = (uint64_t)v121 << 3;
                                    v124 = 0;
                                    for (;;) {
                                        v125 = ((struct class_146677d50 *)(*(ptr_u *)(((char *)(v122)) + v124)));
                                        if ((v125->f0x18_8 & 1) != 0) {
                                            ((struct class_146677d50 *)(v125))->vf1();
                                            *(uint8_t *)local_70 = 1;
                                        }
                                        v124 = v124 + 8;
                                        if (v123 == v124) break;
                                    }
                                }
                            }
                        }
                    L_b43:
                        a1->f0xf8_64 = v32;
                        a1->f0xf0_64 = v33;
                        v126 = (struct s_1450b12c0_34 *)v25->f0x18_64;
                        if (a1->f0x10_64 == (uint64_t)v126) {
                            a1->f0x100_64 = local_60;
                            return;
                        }
                        v127 = atomic_add32((uint64_t)&v126->f0x10_32, 1);
                        v128 = (struct s_1450b12c0_34 *)a1->f0x10_64;
                        if (__builtin_expect(!!(v128 != NULL), 0)) {
                            v129 = atomic_add32((uint64_t)&v128->f0x10_32, 0xffffffff);
                            if (v129 == 1) {
                                VCALL(v128, 0)(v128, 1);
                            }
                        }
                        a1->f0x10_64 = (uint64_t)v126;
                        a1->f0x100_64 = local_60;
                        return;
                    }
                }
            }
        }
    }
    v130 = a1->f0x5c_32;
    if (__builtin_expect(!!(v130 != 0), 0)) {
        v131 = (uint64_t)a1 + ((uint64_t)v130 << 4) + 96;
        v132 = ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 96));
        do {
            v133 = v132->f0x4_32;
            if (v133 == 0) goto continue_1450b1a77;
            v134 = (void *)v132->f0x8_64;
            v135 = (uint64_t)v133 << 3;
            v136 = 0;
            do {
                ((struct class_146677d50 *)((struct class_146677d50 *)*(uint64_u *)(((char *)(v134)) + v136)))->vf1();
                v136 = v136 + 8;
                *(uint8_t *)a2 = 1;
            } while (v135 != v136);
        continue_1450b1a77:
            v132 = ((struct s_1400095e0_32 *)(((char *)((void *)v132)) + 16));
        } while ((uint64_t)v132 != v131);
    }
    v137 = (struct s_1450b12c0_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v137 != NULL), 0)) {
        v138 = atomic_add32((uint64_t)&v137->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v138 == 1), 0)) {
            VCALL(v137, 0)(v137, 1);
        }
        a1->f0x10_64 = 0;
    }
    local_60 = 0;
    a1->f0x100_64 = local_60;
    return;
}

uint64_t sub_1450b1c60(struct s_1450b1c60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1b8_64;
}

int8_t class_1465e71e0__vf3(struct class_1465e71e0 *self, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 64))))));
    if (v1 != 0) {
        self->f0x30_64 = v1;
        sub_1450b1cc0(((struct class_1465e9810 *)(self)), a2);
    }
    return v1 != 0;
}

int8_t sub_1450b1cc0(struct s_1450b1cc0_0 *a1, void *a2)
{
    a1->f0x20_64 = (uint64_t)a2;
    return 1;
}

void *sub_1450b1cd0(struct s_1450b1cd0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (v1 != (uint64_t)sub_1451005c0) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, sub_1451005c0)   == 0) {
                return NULL;
            }
        }
        return (void *)a1->f0x30_64;
    }
    return NULL;
}

uint64_t sub_1450b1d10(struct s_1450b1d10_0 *a1, struct s_1450b1ed0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 200);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14633c140__vf25), 0)) {
        return ((fn_t)v1)(a1, a2, class_14633c140__vf25);
    }
    return ((int8_t (*)(FD_ANYARGS))class_14633c140__vf25)((struct class_14633c140 *)a1, a2, class_14633c140__vf25);
}

void *class_14633c140__vf8(struct class_14633c140 *self)
{
    struct s_1450b1d30_32 *v1;
    uint64_t v2, v3;
    struct s_1450b1d30_33 *v4;
    struct s_1450b1d30_34 *v5;

    v1 = (struct s_1450b1d30_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 168);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1462e6510__vf21), 0)) {
            v3 = ((fn_t)v2)(v1);
        } else {
            v3 = class_1462e6510__vf21((struct class_1462e6510 *)v1);
        }
        if (v3 != 0) {
            return (void *)v3;
        }
    }
    v4 = (struct s_1450b1d30_33 *)self->vt->vf3(self);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_1450b1d30_34 *)v4->f0x80_64;
        if (v5 != NULL) {
            return (void *)v5->f0x40_64;
        }
    }
    return NULL;
}

uint64_t sub_1450b1da0(struct s_1450b1da0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_1450b1da0_32 *v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145028510), 0)) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)a1, 16);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
        if (v3 != 255) {
            v4 = ((struct s_140001830_35 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
            if (v4 != NULL) {
                return v4->f0x10_64;
            }
        }
    }
    return 0;
}

int32_t sub_1450b1e00(struct s_1450b1e00_0 *a1)
{
    uint64_t rbx;
    struct s_1450b1e00_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_1450b1e00_33 *v4, *v7, *v8;

    v1 = (struct s_1450b1e00_32 *)a1->f0x8_64;
    v2 = sub_144db6ef0(v1->f0x20_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1450b1e00_33 *)v1->f0x18_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 88);
    if (__builtin_expect(!!(v5 != (uint64_t)class_14633c140__vf11), 0)) {
        v6 = ((fn_t)v5)(v4, class_14633c140__vf11);
    } else {
        v6 = ((uint64_t (*)(FD_ANYARGS))class_14633c140__vf11)((struct class_14633c140 *)v4, 128);
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = ((struct class_14633c140 *)(*(ptr_u *)(a1->f0x8_64 + 24)));
        if (VCALL(v7, 5)(v7)   == 0) {
            v8 = ((struct class_14633c140 *)(*(ptr_u *)(a1->f0x8_64 + 24)));
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(VCALL(v8, 3)(v8)   != 0);
        }
    }
    return v3;
}

uint64_t class_14633c140__vf11(struct class_14633c140 *self)
{
    struct s_1450b1e80_32 *v1;
    uint64_t v2;

    v1 = (struct s_1450b1e80_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 256);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e68f0__vf32), 0)) {
        return ((fn_t)v2)(v1);
    }
    return sub_144e258f0(v1);
}

int8_t class_14633c140__vf25(struct class_14633c140 *self, struct s_1450b1ed0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1450b1ed0_32 *v3;
    uint8_t v4, v6;
    struct s_1450b1ed0_33 *v5;

    v1 = (uint64_t)self->vt->vf20;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14633c140__vf20), 0)) {
        v2 = ((fn_t)v1)(self, a2);
    } else {
        v2 = class_14633c140__vf20(self, a2);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return 1;
    }
    v3 = (struct s_1450b1ed0_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1450b1ed0_33 *)sub_1450ed6c0(v3->f0x9c_32);
        if (v5 == NULL || v5->f0x14c_8 == 0) {
            v6 = 0;
        } else {
            v5 = (struct s_1450b1ed0_33 *)sub_14505e700(a2->f0x28_32, ((void *)(v5->f0x10_64)));
            v6 = 1;
        }
        v4 = (uint8_t)(uint64_t)v5 & v6;
    }
    return v4;
}
