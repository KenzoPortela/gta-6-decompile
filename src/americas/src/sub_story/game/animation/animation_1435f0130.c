#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f0130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_14110f890.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/system/system_141456cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14164a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142036dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526b3f0.h"
#include "americas/src/sub_story/game/peds/peds_14526b400.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/peds/peds_1456b2de0.h"

int8_t sub_1435f0130(int8_t a1, int8_t a2, struct s_1435f0130_2 *a3)
{
    uint32_t v1, v2, v7, v12, v15, v19;
    void *v3, *v4, *v5, *v6, *v22;
    uint64_t v8, v16;
    struct s_1435f0130_34 *v9;
    struct s_1435f0130_33 *v10;
    uint16_t v11, v18;
    bool v13, v14, v20, v21;
    struct s_1435f0130_35 *v17;

    if (a1 < 0) {
        return 0;
    }
    v1 = a1;
    if (a3->f0x4_32 <= v1) {
        return 0;
    }
    if (a2 < 0) {
        return 0;
    }
    v2 = a2;
    v3 = (void *)a3 + (uint64_t)v1 * 80;
    if (*(uint32_u *)(v3 + 20) <= v2) {
        return 0;
    }
    v4 = *(ptr_u *)(v3 + 24);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + (uint64_t)v2 * 176;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = *(uint32_u *)(*(uint64_u *)(v5 + 80) + 24);
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff) {
        v9 = NULL;
    } else if ((uint32_t)v8 > 4799) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(v6 + (v8 << 3) + 3120);
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x8_16;
            v12 = v7 >> 16;
            v13 = v11 != 0;
            v14 = v10->f0x48_16 != 0;
            if (v12 >= v11 || (v13 | v14) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1435f0130_34 *)((uint64_t)v12 * 52 + v10->f0x0_64);
            }
        }
    }
    v15 = *(uint32_u *)(v5 + 120);
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff || (uint32_t)v16 > 4799) {
        return 0;
    }
    v17 = *(ptr_u *)(v6 + (v16 << 3) + 3120);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x8_16;
    v19 = v15 >> 16;
    v20 = v18 != 0;
    v21 = v17->f0x48_16 != 0;
    if (v19 < v18 && (v20 | v21) != 0 && v9 != NULL) {
        v22 = (void *)v17->f0x0_64;
        if (v22 != NULL) {
            if (v9->f0x2b_8 <= 4) {
                if (*(uint8_t *)(v22 + (uint64_t)v19 * 52 + 43) < 5) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1435f0270(struct s_1435f0270_0 *a1, struct s_1435f0270_1 *a2)
{
    uint64_t rsi;
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1435f0270_32 *v3;
    bool v4;
    struct s_1435f0270_33 *v6;
    uint128_t v7;
    float v8;

    v1 = sub_14110f890(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1435f0270_32 *)sub_144fbbe70(a2->f0x9c_32);
    v4 = v3 == NULL;
    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)v4;
    if (v4) {
        v6 = (struct s_1435f0270_33 *)sub_14110fe00(a2);
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v6 = (struct s_1435f0270_33 *)v3->f0x40_64;
    }
    __unknown("unlifted vcvtph2ps",   v6->f0xe4_16,   &v7);
    if (!(0.1f >= as_f32((uint32_t)v7))) {
        v8 = a1->f0xb0c_f32;
        if (!(v8 > as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 0.0f, 0.8f)))) {
            v2 = 0;
        } else {
            sub_14135fea0(v6, 0, 2);
            v2 = v5;
        }
    }
    return v2;
}

int8_t sub_1435f0330(void *a1)
{
    return sub_14032ed00(*(uint64_u *)a1);
}

void sub_1435f0340(struct s_1435f0340_0 *a1)
{
    uint32_t v1, v3, v6, v10;
    uint128_t v2;
    uint16_t v4;
    int64_t v5;
    void *v7;
    uint64_t v8;
    float v9;

    if (a1->f0xc30_8 != 1) {
        return;
    }
    v1 = a1->f0xc38_32;
    if (*(uint32_u *)&g_14abbef40 - a1->f0xc3c_32 >= (-(int32_t)(v1 == 0) | v1)) {
        a1->f0xc38_64 = 0;
        a1->f0xc34_16 = 0;
        a1->f0xc30_32 = 0;
    } else if (a1->f0xc33_8 != 1) {
        if (a1->f0xc32_8 != 1) {
            v2 = sub_1451ebb70(a1->f0xbe4_32, a1->f0xbe8_32);
            v3 = a1->f0x754_32;
            if (v3 == 0) {
                return;
            }
            v4 = a1->f0xc34_16;
            v5 = 0;
            for (;;) {
                if (((uint32_t)v4 >> ((uint32_t)v5 & 0x1f)) & 1) break;
                v6 = (uint32_t)v5 + 1;
                if (v3 == v6) {
                    return;
                }
                v5 = v6;
            }
            if (a1->f0xc31_8 != 0) {
                sub_1435f04f0(a1, v5); return;
            }
            v7 = (void *)a1 + 1880;
            v8 = 0;
            for (;;) {
                v9 = *(float_u *)v7;
                if (!(v9 > as_f32((uint32_t)v2))) goto continue_1435f0427;
                if ((uint32_t)v5 != (uint32_t)v8) break;
                v5 = (uint32_t)v5 + (v3 != 1);
                sub_1435f04f0(a1, v5); return;
            continue_1435f0427:
                v8 = v8 + 1;
                if (v3 == v8) {
                    v8 = 0xffffffff;
                    break;
                }
                v7 = v7 + 24;
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v9), 0, 32);
            }
            v5 = (uint32_t)v8;
            sub_1435f04f0(a1, v5); return;
        }
        a1->f0xc48_8 = 1;
    } else {
        v10 = a1->f0xbf0_32;
        if (v10 != -1) {
            sub_1435f04f0(a1, v10);
        }
        a1->f0xc48_16 = 257;
    }
    return;
}

void sub_1435f0460(struct s_1435f0460_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7, v10;
    uint16_t v4, v8;
    int64_t v5, v9;

    if (a1->f0xbe4_32 == 0) {
        return;
    }
    v1 = a1->f0xc4c_8;
    v2 = v1;
    if ((v1 & 4) == 0) {
        if ((v1 & 1) != 0) {
            v3 = a1->f0x754_32;
            if (v3 != 0) {
                v4 = a1->f0xc44_16;
                v5 = 0;
                for (;;) {
                    if (((uint32_t)v4 >> ((uint32_t)v5 & 0x1f)) & 1) break;
                    v6 = (uint32_t)v5 + 1;
                    if (v3 == v6) goto L_b10;
                    v5 = v6;
                }
                sub_1435f04f0(a1, v5);
                v2 = a1->f0xc4c_8;
            }
        }
    L_b10:
        if ((v2 & 2) == 0) {
            return;
        }
        v7 = a1->f0x754_32;
        if (v7 == 0) {
            return;
        }
        v8 = a1->f0xc46_16;
        v9 = 0;
        for (;;) {
            if (!(((uint32_t)v8 >> ((uint32_t)v9 & 0x1f)) & 1)) break;
            v10 = (uint32_t)v9 + 1;
            if (v7 == v10) {
                return;
            }
            v9 = v10;
        }
        sub_1435f04f0(a1, v9); return;
    }
    a1->f0xc48_8 = 1;
    return;
}

void sub_1435f04f0(struct s_1435f04f0_0 *a1, int32_t a2)
{
    float v1, v4;
    uint64_t v2, v3, v5;
    int32_t v6;

    if (a2 < 1) {
        v1 = 0.0f;
    } else {
        v2 = (uint32_t)a2;
        v3 = (v2 << 3) + (v2 << 4);
        v4 = 0.0f;
        v5 = 0;
        do {
            v1 = v4 + 3.5000002f + *(float_u *)((void *)a1 + v5 + 1880);
            v5 = v5 + 24;
            v4 = v1;
        } while (v3 != v5);
    }
    v6 = f32_to_i32_trunc((v1 - as_f32((uint32_t)sub_1451ebb70(a1->f0xbe4_32, a1->f0xbe8_32))) * 1000.0f);
    sub_14032ecd0(a1, (uint32_t)v6); return;
}

void sub_1435f0570(struct s_1435f0570_0 *a1)
{
    void *rbp;
    struct s_1435f0570_32 *rbx;
    struct s_1435f0570_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v23, v27, v34, v39, v46, v52, v60,
        v66, v67, v68, v73, v77, v93, v98, v102, v116, v119, v122, v123, v126;
    void *v5, *v13, *v16, *v26, *v35, *v40, *v41, *v42, *v44, *v45, *v49, *v50, *v53, *v54, *v55, *v57,
        *v58, *v59, *v62, *v63, *v69, *v72, *v80, *v82, *v83, *v85, *v87, *v88, *v90, *v95, *v110, *v117,
        *v129, *v130;
    uint128_t v10, v14, v86, v91, v92, v96, v99, v107, v113, v115;
    bool v20, v78;
    struct s_1435f0570_35 *v21, *v22;
    uint64_t v24, v28, v29, v30, v31, v32, v33, v36, v37, v43, v47, v51, v56, v61, v64, v65, v70, v71,
        v74, v81, v89, v94, v100, v103, v104, v109, v121, v131, v133, v134;
    struct s_1435f0570_41 *v25;
    struct s_1435f0570_36 *v38;
    struct s_1435f0570_32 *v48;
    struct s_1435f0570_37 *v75;
    uint16_t v76, v125;
    uint8_t v79, v84, v118, v127, v128, v132;
    struct s_1435f0570_38 *v97, *v101;
    v256_t v105, v106, v108, v111, v112, v114;
    struct s_1435f0570_39 *v120;
    struct s_1435f0570_40 *v124;
    uint8_t local_81[25];

    v1 = (struct s_1435f0570_33 *)a1->f0x0_64;
    v1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
    v1->f0xc4a_16 = 257;
    v2 = *(uint32_u *)(a1->f0x8_64 + 12);
    v1->f0xc59_8 = v2 >> 31;
    v3 = v1->f0xbe0_32;
    v4 = *(uint32_u *)&g_14a1e78d0;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = *(ptr_u *)&g_14a1e78d8;
        v6 = v4 - 1;
        v7 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = v5 + (uint64_t)v12 * 1552;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    rbx = (struct s_1435f0570_32 *)(uint64_t)(v18 * 96);
                    if (*(uint32_u *)(v16 + (uint64_t)rbx) != v3) goto continue_1435f0651;
                    v19 = (v12 << 4) | v18;
                    v20 = v19 == -1;
                    rbx = (struct s_1435f0570_32 *)(v20 ? 0 : (v18 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v19 >> 4) * 1552) + 16);
                    v21 = (void *)rbx + 8;
                    v22 = v19 != -1 ? v21 : NULL;
                    if (v20) goto break_b30;
                    sub_141456cd0(v21);
                    v23 = v1->f0x4_32;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = (uint64_t)v1 + (uint64_t)v23 * 80 + 8;
                        v25 = (void *)v1 + 8;
                        for (;;) {
                            v26 = (void *)v25->f0x10_64;
                            v27 = v25->f0xc_32;
                            if (__builtin_expect(!!(v27 != 0), 0)) {
                                v28 = (uint64_t)v27 * 176;
                                rbp = NULL;
                                do {
                                    v29 = (uint64_t)v26 + (uint64_t)rbp;
                                    *(uint32_u *)(v29 + 108) = 0;
                                    v30 = v29 + 112;
                                    v31 = *(uint64_u *)v30;
                                    if (__builtin_expect(!!(v31 != 0), 0)) {
                                        sub_144d9c130(v31);
                                    }
                                    *(uint32_u *)(v29 + 104) = 0;
                                    *(uint64_u *)v30 = 0;
                                    *(uint32_u *)(v29 + 92) = 0;
                                    v32 = v29 + 96;
                                    v33 = *(uint64_u *)v32;
                                    if (v33 != 0) {
                                        sub_144d9c130(v33);
                                    }
                                    *(uint32_u *)(v29 + 88) = 0;
                                    *(uint64_u *)v32 = 0;
                                    rbp = rbp + 176;
                                } while (v28 != (uint64_t)rbp);
                                v26 = (void *)v25->f0x10_64;
                            }
                            v25->f0xc_32 = 0;
                            if (v26 != NULL) {
                                sub_144d9c130(v26);
                            }
                            v25->f0x8_32 = 0;
                            v25->f0x10_64 = 0;
                            v25 = (void *)v25 + 80;
                            if ((uint64_t)v25 == v24) break;
                        }
                    }
                    v1->f0x4_32 = 0;
                    v34 = rbx->f0x14_32;
                    if (__builtin_expect(!!(v34 != 0), 1)) {
                        v35 = (void *)rbx->f0x18_64;
                        v36 = (uint64_t)v34 * 80;
                        if (v1->f0x0_32 < v34) {
                            v1->f0x0_32 = v34;
                        }
                        v37 = v36 + (uint64_t)v35;
                        v38 = v35 + 8;
                        rbx = (void *)v1 + 16;
                        for (;;) {
                            *(uint64_u *)((void *)rbx - 8) = *(uint64_u *)((void *)v38 - 8);
                            sub_142036dd0(rbx, v38);
                            rbx->f0x10_64 = v38->f0x10_64;
                            rbx->f0x18_64 = v38->f0x18_64;
                            rbx->f0x20_64 = v38->f0x20_64;
                            rbx->f0x28_64 = v38->f0x28_64;
                            rbx->f0x40_32 = v38->f0x40_32;
                            *(uint128_u *)((void *)rbx + 48) = *(uint128_u *)((void *)v38 + 48);
                            rbx = (void *)rbx + 80;
                            if ((uint64_t)v38 + 72 != v37) {
                                v38 = (void *)v38 + 80;
                            } else {
                                break;
                            }
                        }
                        v1->f0x4_32 = v34;
                    }
                    v1->f0x50c_32 = 0;
                    v39 = v22->f0x1c_32;
                    if (v39 != 0) {
                        v40 = (void *)v22->f0x20_64;
                        if (v1->f0x508_32 < v39) {
                            v1->f0x508_32 = v39;
                        }
                        v41 = v40 + (uint64_t)v39 * 36;
                        v42 = (void *)v1 + 1296;
                        v43 = 0;
                        do {
                            v44 = v40 + v43;
                            v45 = v42 + v43;
                            *(uint32_u *)v45 = *(uint32_u *)v44;
                            *(uint64_u *)(v45 + 4) = *(uint64_u *)(v44 + 4);
                            *(uint64_u *)(v45 + 12) = *(uint64_u *)(v44 + 12);
                            *(uint64_u *)(v45 + 20) = *(uint64_u *)(v44 + 20);
                            *(uint32_u *)(v45 + 28) = *(uint32_u *)(v44 + 28);
                            *(uint8_t *)(v45 + 32) = *(uint8_t *)(v44 + 32);
                            v43 = v43 + 36;
                        } while ((uint64_t)v44 + 36 != (uint64_t)v41);
                        v1->f0x50c_32 = v39;
                    }
                    v1->f0xbe4_64 = 0;
                    v46 = v1->f0x754_32;
                    if (__builtin_expect(!!(v46 != 0), 0)) {
                        v47 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4);
                        v48 = NULL;
                        for (;;) {
                            v49 = (void *)v1 + (uint64_t)v48;
                            *(uint32_u *)(v49 + 1892) = 0;
                            v50 = v49 + 1896;
                            v51 = *(uint64_u *)v50;
                            if (__builtin_expect(!!(v51 != 0), 1)) {
                                sub_144d9c130(v51);
                            }
                            *(uint32_u *)(v49 + 1888) = 0;
                            *(uint64_u *)v50 = 0;
                            if (__builtin_expect(!!(v47 == (uint64_t)&v48->f0x18_64), 1)) {
                                rbx = (void *)v48 + 24;
                                break;
                            }
                            v48 = (void *)v48 + 24;
                        }
                    }
                    v1->f0x754_32 = 0;
                    v52 = v22->f0x2c_32;
                    if (v52 != 0) {
                        *(ptr_u *)&local_81[9] = v22;
                        v53 = (void *)v22->f0x30_64;
                        if (v1->f0x750_32 < v52) {
                            v1->f0x750_32 = v52;
                        }
                        v54 = (void *)v1 + 1880;
                        v55 = v53 + 16;
                        rbp = (void *)v1 + 1896;
                        *(ptr_u *)&local_81[17] = v53 + (uint64_t)v52 * 24;
                        v56 = 0;
                        do {
                            v57 = v55 + v56;
                            v58 = rbp + v56;
                            *(uint32_u *)(v58 - 16) = *(uint32_u *)(v57 - 16);
                            v59 = v58 - 8;
                            *(uint128_u *)v59 = 0;
                            v60 = *(uint32_u *)(v57 - 4);
                            if (v60 == 0) goto continue_b27;
                            v61 = (uint64_t)v60 << 4;
                            *(uint64_u *)&local_81[1] = *(uint64_u *)v57;
                            v62 = (void *)sub_144d9c140(8, v61);
                            *(ptr_u *)v58 = v62;
                            if (__builtin_expect(!!(v62 == NULL), 0)) {
                                __trap("bp");
                            }
                            v63 = *(ptr_u *)&local_81[1];
                            *(uint32_u *)v59 = v60;
                            memcpy(v62, v63, v61);
                            *(uint32_u *)(v58 - 4) = v60;
                        continue_b27:
                            v56 = v56 + 24;
                        } while ((uint64_t)v57 + 8 != *(uint64_u *)&local_81[17]);
                        v1->f0x754_32 = v52;
                        v64 = v52;
                        v65 = v1->f0xbe4_32;
                        do {
                            v66 = v65 + f32_to_i64_trunc(1000.0f * *(float_u *)v54) + 3500;
                            v54 = v54 + 24;
                            v64 = v64 - 1;
                            v65 = v66;
                        } while (v64 != 0);
                        v22 = *(ptr_u *)&local_81[9];
                        v1->f0xbe4_32 = v66;
                        rbx = (struct s_1435f0570_32 *)(uint64_t)v60;
                    }
                    v1->f0xbf0_32 = v22->f0x38_32;
                    v1->f0xc5c_8 = 1;
                    goto L_b34;
                continue_1435f0651:
                    v67 = (v17 - 1) & v17;
                    v17 = v67;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b30:
    v1->f0xc5a_8 = (uint8_t)(v2 >> 15) & 1;
    sub_14164a1c0(v3, v1, (void *)v1 + 1288);
L_b34:
    v68 = v1->f0x4_32;
    if (v68 != 0) {
        v70 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
        v69 = *(ptr_u *)&g_14a9e88c0;
        v71 = 0;
        for (;;) {
            v72 = (void *)v1 + v71;
            v73 = *(uint32_u *)(v72 + 32);
            v74 = (uint64_t)v73 & 0xffff;
            if (v74 == 0xffff || (uint32_t)v74 > 4799) break;
            v75 = *(ptr_u *)(v69 + (v74 << 3) + 3120);
            if (v75 == NULL) break;
            v76 = v75->f0x8_16;
            v77 = v73 >> 16;
            v78 = v76 != 0;
            v79 = v75->f0x48_16 != 0;
            if (v77 >= v76) break;
            if ((v78 | v79) == 0) break;
            v80 = (void *)v75->f0x0_64;
            if (v80 == NULL) break;
            v81 = (uint64_t)v77 * 52;
            v82 = v80 + v81;
            v83 = v72 + 79;
            v84 = 1;
            if (*(uint8_t *)v83 != 0) {
                rbx = (struct s_1435f0570_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            } else {
                rbx = (struct s_1435f0570_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v82 + 15) & 0x30) != 0));
            }
            *(uint8_t *)v83 = (uint8_t)(uint64_t)rbx;
            v85 = v72 + 80;
            if (*(uint8_t *)v85 == 0) {
                v84 = (*(uint8_t *)(v82 + 15) & 0x40) >> 6;
            }
            *(uint8_t *)v85 = v84;
            v71 = v71 + 80;
            if (v70 == v71) {
                v86 = *(uint128_t *)((void *)v1 + 3072);
                v87 = (void *)v1 + 3088;
                v88 = (void *)v1 + 3104;
                *(uint128_t *)v87 = v86;
                *(uint128_t *)v88 = v86;
                v89 = 0;
                v90 = (void *)v1 + 40;
                v91 = *(uint128_t *)v87;
                do {
                    *(uint32_u *)(v90 + 28) = v89;
                    v89 = v89 + 1;
                    v91 = v_fmin_x86_32x4(v91, *(uint128_u *)v90);
                    *(uint128_t *)v87 = v91;
                    *(uint128_t *)v88 = v_fmax_x86_32x4(*(uint128_t *)v88, *(uint128_u *)v90);
                    v90 = v90 + 80;
                } while (v68 != v89);
                rbp = (void *)(uint64_t)v76;
                goto L_b52;
            }
        }
        sub_1453c6490(v1); return;
    }
    v92 = *(uint128_t *)((void *)v1 + 3072);
    v87 = (void *)v1 + 3088;
    v88 = (void *)v1 + 3104;
    *(uint128_t *)v87 = v92;
    *(uint128_t *)v88 = v92;
L_b52:
    v93 = v1->f0x50c_32;
    if (v93 != 0) {
        v94 = 0;
        v95 = (void *)v1 + 1300;
        v96 = *(uint128_t *)((void *)v1 + 3104);
        do {
            *(uint32_u *)(v95 + 24) = v94;
            v94 = v94 + 1;
            *(uint128_t *)v87 = v_fmin_x86_32x4(*(uint128_t *)v87, *(uint128_u *)v95);
            v96 = v_fmax_x86_32x4(v96, *(uint128_u *)v95);
            *(uint128_t *)v88 = v96;
            v95 = v95 + 36;
        } while (v93 != v94);
    }
    v97 = (void *)v1 + 8;
    sub_1435f0f20(v1);
    if (v1->f0xc5c_8 == 0) {
        sub_1435f1090(v1->f0xbe0_32, v1, (void *)v1 + 1288);
    } else {
        v98 = v1->f0x4_32;
        if (v98 != 0) {
            v99 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
            v100 = (uint64_t)v1 + (uint64_t)v98 * 80 + 8;
            v101 = v97;
            do {
                v102 = v101->f0xc_32;
                if (v102 == 0) goto continue_1435f0c55;
                v103 = (uint64_t)v102 * 176 - 176;
                v104 = (v103 / 176 + 4) & 0xfffffffffffffffc;
                v105 = zext256_64(mulhi_u64(v103, 0x2e8ba2e8ba2e8ba3));
                v106 = v_lshr64x4(v_shuffle64x4(v105, v105, 0, 0, 0, 0), 5);
                v107 = trunc128_256(v106) | u128(0x8000000000000000, 0x8000000000000000);
                v108 = or256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v109 = 0;
                v110 = (void *)(v101->f0x10_64 + 608);
                do {
                    v111 = v_shuffle64x4(zext256_64(v109), zext256_64(v109), 0, 0, 0, 0);
                    if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v111) ^ u128(0x8000000000000000, 0x8000000000000000), v107) & 1) != 0) {
                        *(ptr_u *)(v110 - 528) = v101;
                    }
                    v112 = or256(v111, v256(0x3, 0x2, 0x1, 0x0));
                    v113 = v_sgt64x2(trunc128_256(v112) ^ u128(0x8000000000000000, 0x8000000000000000), v107);
                    if (((uint8_t)((v_shuffle32x4(v113, v113, 2, 2, 2, 2) ^ v99) >> 32) & 1) != 0) {
                        *(ptr_u *)(v110 - 352) = v101;
                    }
                    v114 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v108);
                    v115 = extract64_256(v114, 128);
                    if (((uint8_t)((v_shuffle64x2(v115, v115, 0, 0) ^ v99) >> 64) & 1) != 0) {
                        *(ptr_u *)(v110 - 176) = v101;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v114, 128), extract128_256(v114, 128), 2, 2, 2, 2) ^ v99) >> 96) & 1) != 0) {
                        *(ptr_u *)v110 = v101;
                    }
                    v109 = v109 + 4;
                    v110 = v110 + 704;
                } while (v104 != v109);
            continue_1435f0c55:
                v101 = (void *)v101 + 80;
            } while ((uint64_t)v101 != v100);
        }
    }
    sub_14032d0e0(v1, 0);
    sub_14032d300(v1);
    if (v1->f0x754_32 == 0) {
        v116 = v1->f0x4_32;
        v117 = *(ptr_u *)&g_14a9e88c0;
        if (v116 != 0) {
            *(ptr_u *)&local_81[1] = (void *)v1 + (uint64_t)v116 * 80 + 8;
            do {
                v118 = v97->f0x4b_8 | 8;
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v118);
                v97->f0x4b_8 = v118;
                v119 = v97->f0xc_32;
                if (v119 == 0) goto continue_b92;
                v120 = (struct s_1435f0570_39 *)v97->f0x10_64;
                v121 = (uint64_t)v119 * 176 + (uint64_t)v120;
                do {
                    v122 = v120->f0x5c_32;
                    if (__builtin_expect(!!(v122 != 0), 0)) {
                        v123 = v120->f0x78_32;
                        if (__builtin_expect(!!((uint16_t)v123 <= 4799), 0)) {
                            v124 = *(ptr_u *)(v117 + ((uint64_t)(uint16_t)v123 << 3) + 3120);
                            if (v124 != NULL) {
                                v125 = v124->f0x8_16;
                                v126 = v123 >> 16;
                                v127 = v125 != 0;
                                v128 = v124->f0x48_16 != 0;
                                if (v126 < v125) {
                                    if ((v127 | v128) != 0) {
                                        v129 = (void *)v124->f0x0_64;
                                        if (v129 != NULL && *(uint8_t *)(v129 + (uint64_t)v126 * 52 + 43) <= 4) {
                                            v130 = (void *)v120->f0x60_64;
                                            v131 = ((uint64_t)v122 << 6) + (uint64_t)v130;
                                            for (;;) {
                                                if ((uint8_t)sub_1435f0130(*(uint8_t *)v130, *(uint8_t *)(v130 + 1), v1) != 0) break;
                                                v130 = v130 + 64;
                                                if ((uint64_t)v130 == v131) goto L_b90;
                                            }
                                            v132 = (uint8_t)(uint64_t)rbp & 0xf7;
                                            v97->f0x4b_8 = v132;
                                            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v132);
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b90:
                    if (((uint8_t)(uint64_t)rbp & 8) == 0) break;
                    v120 = (void *)v120 + 176;
                } while ((uint64_t)v120 != v121);
            continue_b92:
                v97 = (void *)v97 + 80;
            } while ((uint64_t)v97 != *(uint64_u *)&local_81[1]);
        }
    } else {
        v117 = *(ptr_u *)&g_14a9e88c0;
    }
    v1->f0xc60_32 = (uint32_t)sub_14515f020(v117, v1->f0xbe0_32);
    *(uint8_t *)local_81 = 1;
    v133 = sub_144da2350((void *)v1 + 3172);
    v134 = sub_1453c6a60(local_81);
    (void)(atomic_xchg8(v133, (uint8_t)v134));
    return;
}

void sub_1435f0f20(struct s_1435f0f20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v22;
    void *v7, *v11, *v14, *v25;
    uint128_t v8, v12;
    uint64_t v19;
    struct s_1435f0f20_32 *v20;
    uint16_t v21;
    bool v23, v24;

    v2 = *(uint32_u *)&g_14a1e78d0;
    v1 = a1->f0xbe0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14a1e78d8;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 1552;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + v16 * 96) != v1) goto continue_1435f0fbe;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b7;
                    a1->f0xb11_8 = *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 1552 + (v16 & 0xf) * 96 + 84);
                    goto break_b7;
                continue_1435f0fbe:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b7:
    v19 = (uint64_t)v1 & 0xffff;
    if (v19 == 0xffff || (uint32_t)v19 > 4799) {
        return;
    }
    v20 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120);
    if (v20 == NULL) {
        return;
    }
    v21 = v20->f0x8_16;
    v22 = v1 >> 16;
    v23 = v21 != 0;
    v24 = v20->f0x48_16 != 0;
    if (v22 < v21 && (v23 | v24) != 0) {
        v25 = (void *)v20->f0x0_64;
        if (v25 != NULL) {
            a1->f0xb11_8 = (*(uint8_t *)(v25 + (uint64_t)v22 * 52 + 16) >> 2) & 1;
        }
    }
    return;
}

void sub_1435f1090(uint32_t a1, struct s_1435f1090_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v11, v13, v17, v19, v21, v22, v24, v45, v51, v52, v56, v58, v59, v80, v88, v117,
        v123, v125, v135, v138, v158, v159;
    bool v2, v110;
    struct s_1435f1090_33 *v4;
    struct s_1435f1090_32 *v5;
    uint16_t v6;
    uint8_t v8, v15, v16, v48, v50, v57, v61, v64, v67, v71, v74, v79, v85;
    uint64_t v9, v12, v14, v18, v26, v31, v32, v35, v37, v39, v40, v42, v43, v44, v47, v49, v53, v54,
        v55, v62, v65, v69, v72, v77, v84, v89, v92, v93, v102, v106, v109, v114, v115, v126, v134, v137,
        v157, v161;
    struct s_1435f1090_34 *v10;
    struct s_1435f1090_36 *v20;
    struct s_14526b400_1 *v23, *v25;
    void *v27, *v28, *v29, *v30, *v33, *v34, *v36, *v41, *v46, *v81, *v86, *v104, *v111, *v131, *v140,
        *v149;
    struct s_1435f1090_37 *v38;
    struct s_1435f1090_45 *v60;
    struct s_1435f1090_46 *v63;
    struct s_1435f1090_39 *v66, *v75, *v82, *v87, *v91;
    struct s_1435f1090_38 *v68, *v76, *v83, *v90, *v128;
    struct s_1435f1090_48 *v70;
    struct s_1435f1090_47 *v73;
    struct s_1435f1090_43 *v78;
    float v94, v101, v116, v122, v141, v147, v150, v156;
    struct s_1435f1090_42 *v95;
    uint128_t v96, v97, v98, v99, v100, v105, v108, v112, v113, v118, v119, v120, v121, v129, v130, v133,
        v139, v144, v145, v146, v148, v153, v154, v155;
    struct s_14032f010_1 *v103;
    struct s_14032f010_1 *v107;
    struct s_1435f1090_44 *v124;
    struct s_1435f1090_3 *v127;
    struct s_14032f010_1 *v132;
    struct s_1435f1090_41 *v136;
    struct s_14032f010_1 *v142, *v143;
    struct s_14032f010_1 *v151, *v152;
    struct s_1435f1090_50 *v160;
    uint8_t local_328[144];
    uint8_t local_298[24];
    uint8_t local_218[72];
    uint8_t local_1d0[136];
    uint8_t local_148[128];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_328[80] = a3;
    *(uint32_u *)&local_328[68] = a1;
    v2 = v1 == 0;
    if (!v2 && a2->f0x14_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)&local_328[68] & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if (v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = *(uint32_u *)&local_328[68] >> 16;
            if (((v7 < v6) & ((v5->f0x48_16 | v6) != 0)) != 1) {
                v4 = NULL;
            } else {
                v4 = (struct s_1435f1090_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    if (v2) {
        return;
    }
    v8 = v4->f0x2c_8;
    *(ptr_u *)&local_328[112] = a2;
    *(ptr_u *)&local_328[128] = v4;
    *(ptr_u *)&local_328[104] = (void *)a2 + (uint64_t)v1 * 80 + 8;
    *(uint8_t *)&local_328[55] = v8;
    *(uint64_u *)&local_328[72] = *(uint64_u *)&local_328[80] + 8;
    v9 = 0;
    v10 = (void *)a2 + 8;
    do {
        v11 = a2->f0x4_32;
        if (v11 == 0) {
            v12 = v11;
            v13 = 0;
        } else {
            v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
            v14 = 0;
            v13 = 0;
            do {
                if (v9 != v14) {
                    v13 = v13 + (*(uint32_u *)((void *)a2 + v14 + 32) == v10->f0x18_32);
                }
                v14 = v14 + 80;
            } while (v12 != v14);
        }
        v15 = v4->f0x2c_8;
        v16 = v15;
        *(uint64_u *)&local_328[120] = v9;
        if (v15 != 0) {
            *(uint32_u *)&local_328[96] = v13;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v4->f0x26_16 + v17) << 5);
                if (*(uint8_t *)(v18 + 27) == 0) goto continue_b151;
                v19 = *(uint32_u *)(v18 + 4);
                if ((uint16_t)v19 == 0xffff) goto continue_b151;
                if (v19 == v10->f0x18_32) goto continue_b151;
                v20 = *(ptr_u *)&local_328[80];
                *(uint32_u *)&local_328[100] = v17;
                *(uint64_u *)&local_1d0[128] = 16;
                *(uint64_u *)&local_328[136] = 16;
                *(uint64_u *)&local_218[64] = 16;
                v21 = v20->f0x4_32;
                if (__builtin_expect(!!(v10->f0x8_32 >= v21), 1)) {
                    v22 = v21;
                } else {
                    v23 = (struct s_14526b400_1 *)sub_144d9c140(16, (uint64_t)v21 * 176);
                    v24 = v10->f0xc_32;
                    v25 = (struct s_14526b400_1 *)v10->f0x10_64;
                    if (v24 != 0) {
                        *(uint64_u *)&local_328[56] = (uint64_t)v24 * 176;
                        v26 = 0;
                        do {
                            v27 = (void *)v23 + v26;
                            if (__builtin_expect(!!(v27 != NULL), 1)) {
                                v28 = (void *)v25 + v26;
                                sub_145419390(v27, v28);
                                v29 = v27 + 88;
                                *(uint64_u *)(v27 + 80) = *(uint64_u *)(v28 + 80);
                                *(uint128_u *)v29 = 0;
                                sub_1456b2de0(v29, v28 + 88);
                                v30 = v27 + 104;
                                *(uint128_u *)v30 = 0;
                                sub_1456b2d40(v30, v28 + 104);
                                *(uint64_u *)(v27 + 136) = *(uint64_u *)(v28 + 136);
                                *(uint128_u *)(v27 + 120) = *(uint128_u *)(v28 + 120);
                                *(uint64_u *)(v27 + 144) = *(uint64_u *)(v28 + 144);
                                *(uint64_u *)(v27 + 152) = *(uint64_u *)(v28 + 152);
                                *(uint64_u *)(v27 + 160) = *(uint64_u *)(v28 + 160);
                                *(uint64_u *)(v27 + 168) = *(uint64_u *)(v28 + 168);
                            }
                            v31 = *(uint64_u *)&local_328[56];
                            v26 = v26 + 176;
                        } while (v31 != v26);
                        v32 = 0;
                        for (;;) {
                            v33 = (void *)v25 + v32;
                            *(uint32_u *)(v33 + 108) = 0;
                            v34 = v33 + 112;
                            v35 = *(uint64_u *)v34;
                            if (__builtin_expect(!!(v35 != 0), 0)) {
                                sub_144d9c130(v35);
                            }
                            *(uint32_u *)(v33 + 104) = 0;
                            *(uint64_u *)v34 = 0;
                            *(uint32_u *)(v33 + 92) = 0;
                            v36 = v33 + 96;
                            v37 = *(uint64_u *)v36;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                            *(uint32_u *)(v33 + 88) = 0;
                            *(uint64_u *)v36 = 0;
                            v32 = v32 + 176;
                            if (v31 == v32) break;
                        }
                        v25 = (struct s_14526b400_1 *)v10->f0x10_64;
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(v25);
                    }
                    v38 = *(ptr_u *)&local_328[80];
                    v10->f0x10_64 = (uint64_t)v23;
                    v10->f0x8_32 = v21;
                    v22 = v38->f0x4_32;
                }
                if (v22 == 0) {
                    *(uint64_u *)&local_328[88] = 0;
                    *(uint64_u *)&local_328[56] = 0;
                    v39 = 0;
                } else {
                    v40 = v22;
                    v41 = *(ptr_u *)&local_328[72];
                    *(uint64_u *)&local_328[56] = 0;
                    *(uint64_u *)&local_328[88] = 0;
                    v42 = v19 >> 16;
                    v43 = (v40 << 2) + (v40 << 5);
                    v44 = 0;
                    v39 = 0;
                    do {
                        if (*(uint32_u *)(v41 + v44) != v19) goto continue_b44;
                        v45 = v10->f0x18_32;
                        v46 = *(ptr_u *)&g_14a9e88c0;
                        v47 = *(uint64_u *)*(uint64_u *)(v46 + ((uint64_t)(uint16_t)v45 << 3) + 3120) + (uint64_t)(v45 >> 16) * 52;
                        v48 = *(uint8_t *)(v47 + 43);
                        v49 = *(uint64_u *)*(uint64_u *)(v46 + ((uint64_t)(uint16_t)v19 << 3) + 3120) + v42 * 52;
                        v50 = *(uint8_t *)(v49 + 43);
                        if (v48 == 12 || (*(uint32_u *)(v47 + 12) & 0x800000) != 0) {
                            if (v48 != 12 || v50 == 12) goto L_b35;
                            if ((*(uint32_u *)(v49 + 12) & 0x800000) != 0) goto L_b35;
                        } else if (v50 != 12) goto L_b35;
                        v41 = *(ptr_u *)&local_328[72];
                        goto continue_b44;
                    L_b35:
                        v41 = *(ptr_u *)&local_328[72];
                        if (__builtin_expect(!!(*(uint8_t *)&local_328[55] < 3), 1)) {
                            *(ptr_u *)(local_328 + ((uint64_t)(uint32_t)v39 << 3) + 144) = v41 + v44;
                            v39 = (uint32_t)v39 + 1;
                        } else {
                            *(uint32_u *)local_218 = 0xffffffff;
                            *(uint64_u *)&local_218[16] = 0;
                            *(uint32_u *)&local_218[24] = 0x3f1eb852;
                            *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_218[4] = v45;
                            *(uint32_u *)&local_218[8] = *(uint32_u *)&local_328[68];
                            *(uint32_u *)&local_218[12] = v19;
                            v51 = (uint32_t)sub_144eb58a0(v46, local_218);
                            if (__builtin_expect(!!(v51 == 1), 0)) {
                                v52 = v39;
                                v53 = (uint64_t)local_298;
                                v39 = (uint32_t)(v39 + 1);
                            } else if (v51 == 2) {
                                v54 = *(uint64_u *)&local_328[56];
                                *(uint64_u *)&local_328[56] = (uint32_t)(v54 + 1);
                                v52 = v54;
                                v53 = (uint64_t)local_1d0;
                            } else {
                                if (v51 != 4) goto continue_b44;
                                v55 = *(uint64_u *)&local_328[88];
                                *(uint64_u *)&local_328[88] = (uint32_t)(v55 + 1);
                                v52 = v55;
                                v53 = (uint64_t)local_148;
                            }
                            *(ptr_u *)(v53 + ((uint64_t)v52 << 3)) = v41 + v44;
                        }
                    continue_b44:
                        v44 = v44 + 36;
                    } while (v43 != v44);
                }
                v56 = *(uint32_u *)&local_328[96];
                if (v56 == 2) {
                    v58 = *(uint64_u *)&local_328[56];
                    v57 = v10->f0x46_8;
                    v59 = *(uint64_u *)&local_328[88];
                    if (v57 == 1) {
                        if ((uint32_t)v39 == 3) {
                            v60 = *(ptr_u *)local_298;
                            v61 = v10->f0x46_8;
                            if (__builtin_expect(!!(v61 != v60->f0x20_8), 1)) {
                                v62 = v61;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v60,   &v62);
                            }
                            v63 = *(ptr_u *)&local_298[8];
                            v64 = v10->f0x46_8;
                            if (v64 != v63->f0x20_8) {
                                v65 = (v62 & 0xffffffffffffff00) | v64;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v63,   &v65);
                            }
                            v66 = *(ptr_u *)&local_298[16];
                            v67 = v10->f0x46_8;
                            v68 = (struct s_1435f1090_38 *)((v65 & 0xffffffffffffff00) | v67);
                            if (v67 == v66->f0x20_8) {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v66,   &v68);
                            }
                        } else if ((uint32_t)v39 != 1) {
                            if (v59 == 0) {
                                if ((uint32_t)v39 == 0) {
                                    v68 = (struct s_1435f1090_38 *)(uint64_t)v57;
                                } else {
                                    v69 = 0;
                                    v68 = (struct s_1435f1090_38 *)(uint64_t)v57;
                                    do {
                                        v70 = *(ptr_u *)(local_328 + (v69 << 3) + 144);
                                        v71 = v10->f0x46_8;
                                        if (v71 != v70->f0x20_8) {
                                            v68 = (struct s_1435f1090_38 *)(((uint64_t)v68 & 0xffffffffffffff00) | v71);
                                        } else {
                                            ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v70,   &v68);
                                        }
                                        v69 = v69 + 1;
                                    } while ((uint32_t)v39 != v69);
                                }
                            } else if ((uint32_t)v39 == 0) {
                                v68 = (struct s_1435f1090_38 *)(uint64_t)v57;
                            } else {
                                v72 = 0;
                                do {
                                    v73 = *(ptr_u *)(local_328 + (v72 << 3) + 144);
                                    v74 = v10->f0x46_8;
                                    if ((uint32_t)v73->f0x20_8 + 1 != v74) {
                                        v68 = (struct s_1435f1090_38 *)(uint64_t)v74;
                                    } else {
                                        ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v73,   &v68);
                                    }
                                    v72 = v72 + 1;
                                } while ((uint32_t)v39 != v72);
                            }
                        } else {
                            v75 = *(ptr_u *)local_298;
                            ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v75,   &v68);
                        }
                    } else if (v57 != 0) {
                        if (__builtin_expect(!!(v58 == 0), 0)) {
                            v76 = (struct s_1435f1090_38 *)(uint64_t)v57;
                        } else {
                            v77 = 0;
                            do {
                                v78 = *(ptr_u *)(local_328 + (v77 << 3) + 344);
                                sub_14032f010(v10, v78);
                                v76 = (struct s_1435f1090_38 *)sub_14526b3f0(v10->f0xc_32, v10->f0x10_64, v78->f0x0_32, v78->f0x20_8, 0);
                                if (v76 != NULL) {
                                    v76->f0xa9_8 = 1;
                                }
                                v77 = v77 + 1;
                            } while (v58 != v77);
                        }
                        v79 = v58 != 0;
                        v68 = (struct s_1435f1090_38 *)(((uint64_t)v76 & 0xffffffffffffff00) | v79);
                        if ((v79 & ((uint32_t)v39 != 3)) == 0 && (uint32_t)v39 != 0) {
                            v68 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v39;
                            v80 = (uint32_t)v39 - 1;
                            v81 = NULL;
                            for (;;) {
                                v82 = *(ptr_u *)(local_328 + ((uint64_t)v81 << 3) + 144);
                                if (v80 == v82->f0x20_8) break;
                                v81 = v81 + 1;
                                if (v68 == v81) goto L_b150;
                            }
                            ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v82,   &v68);
                        }
                    } else {
                        if (v59 == 0) {
                            v83 = (struct s_1435f1090_38 *)(uint64_t)v57;
                        } else {
                            v84 = 0;
                            do {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v84 << 3) + 480),   &v83);
                                v84 = v84 + 1;
                            } while (v59 != v84);
                        }
                        v85 = v59 != 0;
                        v68 = (struct s_1435f1090_38 *)(((uint64_t)v83 & 0xffffffffffffff00) | v85);
                        if ((v85 & ((uint32_t)v39 != 3)) == 0 && (uint32_t)v39 != 0) {
                            v68 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v39;
                            v86 = NULL;
                            for (;;) {
                                v87 = *(ptr_u *)(local_328 + ((uint64_t)v86 << 3) + 144);
                                if (v87->f0x20_8 == 0) break;
                                v86 = v86 + 1;
                                if (v68 == v86) goto L_b150;
                            }
                            ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v87,   &v68);
                        }
                    }
                } else {
                    v88 = *(uint64_u *)&local_328[56];
                    v68 = *(ptr_u *)&local_328[88];
                    if (v56 == 1) {
                        if (v10->f0x46_8 == 0) {
                            if ((uint32_t)(uint64_t)v68 != 0) {
                                v89 = 0;
                                do {
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v89 << 3) + 480),   &v90);
                                    v89 = v89 + 1;
                                } while ((uint32_t)(uint64_t)v68 != v89);
                                v68 = v90;
                            }
                            if (__builtin_expect(!!((uint32_t)v39 != 0), 1)) {
                                if (__builtin_expect(!!((uint32_t)v39 == 1), 0)) {
                                    v91 = *(ptr_u *)local_298;
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v91,   &v68);
                                } else {
                                    v92 = (uint32_t)v39;
                                    v93 = 0;
                                    v94 = -1.0f;
                                    v68 = (struct s_1435f1090_38 *)0xffffffff;
                                    do {
                                        v95 = *(ptr_u *)(local_328 + (v93 << 3) + 144);
                                        if (v95->f0x20_8 == 0) {
                                            v96 = v_fsub32x4(*(uint128_u *)((void *)v95 + 4), *(uint128_u *)((void *)v10 + 32));
                                            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                            v99 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), v96);
                                            v100 = v_shuffle32x4(v99, v99, 1, 1, 3, 3);
                                            v101 = f32_fma(as_f32((uint32_t)v100), v10->f0x30_f32, as_f32((uint32_t)v99) * v10->f0x2c_f32);
                                            v68 = (struct s_1435f1090_38 *)(uint64_t)(v101 > v94 ? (uint32_t)v93 : (uint32_t)(uint64_t)v68);
                                            v94 = f32_max_x86(v101, v94);
                                        }
                                        v93 = v93 + 1;
                                    } while (v92 != v93);
                                    if ((uint32_t)(uint64_t)v68 != -1) {
                                        v102 = (uint32_t)(uint64_t)v68;
                                        v103 = *(ptr_u *)(local_328 + (v102 << 3) + 144);
                                        v104 = (void *)v10 + 32;
                                        v105 = v_fsub32x4(*(uint128_u *)((void *)v103 + 4), *(uint128_u *)v104);
                                        ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v103,   &v68);
                                        v106 = 0;
                                        do {
                                            if (v102 == v106) goto continue_b102;
                                            v107 = *(ptr_u *)(local_328 + (v106 << 3) + 144);
                                            v108 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v105, v105, 1, 2, 4, 7))), v_fsub32x4(*(uint128_u *)((void *)v107 + 4), *(uint128_u *)v104));
                                            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)))) {
                                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v107,   &v68);
                                            }
                                        continue_b102:
                                            v106 = v106 + 1;
                                        } while (v92 != v106);
                                    }
                                }
                            }
                        } else {
                            if (v88 != 0) {
                                v109 = 0;
                                do {
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v109 << 3) + 344),   &v68);
                                    v109 = v109 + 1;
                                } while (v88 != v109);
                            }
                            v110 = (uint32_t)v39 == 0;
                            if (!v110) {
                                if ((uint32_t)v39 != 1) {
                                    v111 = (void *)v10 + 32;
                                    v112 = *(uint128_u *)v111;
                                    v113 = *(uint128_u *)&v10->f0x2c_32;
                                    v114 = (uint32_t)v39;
                                    v115 = 0;
                                    v116 = -1.0f;
                                    v117 = 0xffffffff;
                                    do {
                                        v118 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)(local_328 + (v115 << 3) + 144) + 4), v112);
                                        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                                        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                        v121 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))), v118);
                                        v122 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v113, v113, 1, 1, 3, 3)), as_f32((uint32_t)v121) * as_f32((uint32_t)v113));
                                        v123 = v122 > v116 ? (uint32_t)v115 : v117;
                                        v115 = v115 + 1;
                                        v116 = f32_max_x86(v122, v116);
                                        v117 = v123;
                                    } while (v114 != v115);
                                    v124 = *(ptr_u *)(local_328 + ((uint64_t)v123 << 3) + 144);
                                    v125 = v124->f0x0_32;
                                    v126 = 0;
                                    for (;;) {
                                        v127 = *(ptr_u *)(local_328 + (v126 << 3) + 144);
                                        if (v127->f0x0_32 == v125 && v127->f0x20_8 != 0) {
                                            v128 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v126;
                                            v124 = *(ptr_u *)(local_328 + ((uint64_t)v128 << 3) + 144);
                                            break;
                                        }
                                        v126 = v126 + 1;
                                        if (v114 == v126) {
                                            if (v123 != -1) {
                                                v128 = (struct s_1435f1090_38 *)(uint64_t)v123;
                                                break;
                                            }
                                            v68 = (struct s_1435f1090_38 *)(uint64_t)v123;
                                            goto L_b146;
                                        }
                                    }
                                    v129 = *(uint128_u *)((void *)v124 + 4);
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v124,   &v68);
                                    v130 = v_fsub32x4(v129, v112);
                                    v131 = NULL;
                                    do {
                                        if (v128 == v131) goto continue_b145;
                                        v132 = *(ptr_u *)(local_328 + ((uint64_t)v131 << 3) + 144);
                                        v133 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v130, v130, 1, 2, 4, 7))), v_fsub32x4(*(uint128_u *)((void *)v132 + 4), *(uint128_u *)v111));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) >= 0.0f) {
                                            ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v132,   &v68);
                                        }
                                    continue_b145:
                                        v131 = v131 + 1;
                                    } while (v114 != (uint64_t)v131);
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)local_298,   &v68);
                                }
                            L_b146:
                                if (v10->f0xc_32 == 0 && !v110) {
                                    v134 = 0;
                                    do {
                                        ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v134 << 3) + 144),   &v68);
                                        v134 = v134 + 1;
                                    } while ((uint32_t)v39 != v134);
                                }
                            }
                        }
                    } else if (v56 != 0) {
                        v135 = *(uint32_u *)(*(uint64_u *)&local_328[80] + 4);
                        if (v135 == 0) {
                            v68 = (struct s_1435f1090_38 *)(uint64_t)v135;
                        } else {
                            v136 = *(ptr_u *)&local_328[72];
                            v137 = ((uint64_t)v135 << 2) + ((uint64_t)v135 << 5);
                            do {
                                v138 = v10->f0x18_32;
                                if (v138 == v136->f0x0_32) {
                                    v68 = (struct s_1435f1090_38 *)(uint64_t)v138;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v136,   &v68);
                                }
                                v136 = (void *)v136 + 36;
                                v137 = v137 - 36;
                            } while (v137 != 0);
                        }
                    } else {
                        if ((uint32_t)(uint64_t)v68 != 0) {
                            v139 = *(uint128_u *)((void *)v10 + 32);
                            v68 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)(uint64_t)v68;
                            v140 = NULL;
                            v141 = 3.4028235e38f;
                            v142 = NULL;
                            do {
                                v143 = *(ptr_u *)(local_328 + ((uint64_t)v140 << 3) + 480);
                                v144 = v_fsub32x4(v139, *(uint128_u *)((void *)v143 + 4));
                                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
                                v142 = v141 > v147 ? v143 : v142;
                                v140 = v140 + 1;
                                v141 = f32_min_x86(v147, v141);
                            } while (v68 != v140);
                            if (v142 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v142,   &v68);
                            }
                        }
                        if (v88 != 0) {
                            v148 = *(uint128_u *)((void *)v10 + 32);
                            v68 = (struct s_1435f1090_38 *)(uint64_t)v88;
                            v149 = NULL;
                            v150 = 3.4028235e38f;
                            v151 = NULL;
                            do {
                                v152 = *(ptr_u *)(local_328 + ((uint64_t)v149 << 3) + 344);
                                v153 = v_fsub32x4(v148, *(uint128_u *)((void *)v152 + 4));
                                v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                v156 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)));
                                v151 = v150 > v156 ? v152 : v151;
                                v149 = v149 + 1;
                                v150 = f32_min_x86(v156, v150);
                            } while (v68 != v149);
                            if (v151 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, v151,   &v68);
                            }
                        }
                        if ((uint32_t)v39 != 0) {
                            v157 = 0;
                            do {
                                ((void (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v157 << 3) + 144),   &v68);
                                v157 = v157 + 1;
                            } while ((uint32_t)v39 != v157);
                        }
                    }
                }
            L_b150:
                v4 = *(ptr_u *)&local_328[128];
                v17 = *(uint32_u *)&local_328[100];
                v16 = v4->f0x2c_8;
            continue_b151:
                v158 = v17 + 1;
                v17 = v158;
            } while (v17 < v16);
        }
        if (v10->f0xc_32 != 0) goto continue_b178;
        v159 = *(uint32_u *)(*(uint64_u *)&local_328[80] + 4);
        if (v159 == 0) goto continue_b178;
        v160 = *(ptr_u *)&local_328[72];
        v161 = ((uint64_t)v159 << 2) + ((uint64_t)v159 << 5);
        do {
            if (v10->f0x18_32 != v160->f0x0_32) {
                sub_14032f010(v10, v160);
            }
            v160 = (void *)v160 + 36;
            v161 = v161 - 36;
        } while (v161 != 0);
    continue_b178:
        v10 = (void *)v10 + 80;
        a2 = *(ptr_u *)&local_328[112];
        v9 = *(uint64_u *)&local_328[120] + 80;
    } while ((uint64_t)v10 != *(uint64_u *)&local_328[104]);
    return;
}
