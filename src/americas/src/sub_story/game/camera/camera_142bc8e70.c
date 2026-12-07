#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc8e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/animation/animation_141fca8a0.h"
#include "americas/src/sub_story/game/camera/camera_142bc9410.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142bc8e70(struct s_142bc8e70_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v10, v12, v14, v15, v18, v20, v21, v22, v30, v32, v33, v35, v37, v39, v47,
        v48, v49, v54, v55, v57, v58, v60, v61, v64, v66, v67, v68, v76;
    struct s_142bc8e70_33 *v3;
    uint64_t v4, v6, v24, v34, v38, v40, v44, v45, v70;
    uint8_t v5;
    struct s_142bc8e70_37 *v8;
    void *v11, *v16, *v19, *v25, *v27, *v36, *v43, *v50, *v56, *v62, *v65, *v71, *v73;
    uint128_t v13, v17, v59, v63;
    bool v23, v69;
    int32_t v26, v29, v72, v75;
    int64_t v28, v74;
    struct s_1400f7a40_0 *v31;
    struct s_142bc8e70_34 *v41, *v42;
    struct s_142bc8e70_35 *v46;
    struct s_142bc8e70_40 *v51, *v52;
    struct s_142bc8e70_39 *v53;

    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x190_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)(v1 % v2) << 3));
        if (v3 == NULL) {
            if (*(uint32_u *)a2 == 0) {
                return;
            }
            v4 = v2;
            v5 = a1->f0x19f_8 == 0;
            goto L_b15;
        }
        while (v1 != v3->f0x0_32) {
            v3 = (struct s_142bc8e70_33 *)v3->f0x18_64;
            if (v3 == NULL) {
                if (*(uint32_u *)a2 == 0) {
                    return;
                }
                if (v2 != 0) {
                    v4 = v2;
                    v5 = a1->f0x19f_8 == 0;
                    goto L_b15;
                }
                goto L_b9;
            }
        }
        if (v3->f0x8_64 != 0) {
            v6 = sub_141fca8a0((void *)v3 + 8);
            if (v6 != 0) {
                if (*(int32_u *)v6 <= -1) {
                    v7 = *(uint32_u *)(v6 - 4);
                    if (*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14800a110);
                        if (*(uint32_u *)&g_14800a110 == -1) {
                            *(uint128_u *)&g_14800a100 = 0;
                            atexit(sub_142bc9410);
                            sub_1455db934(&g_14800a110);
                        }
                    }
                    v8 = *(ptr_u *)&g_14ab73ae8;
                    v9 = v8->f0x40_32;
                    if (v9 == 0) {
                        v10 = 0xffffffff;
                        v11 = (void *)v8->f0x48_64;
                    } else {
                        v11 = (void *)v8->f0x48_64;
                        v12 = v9 - 1;
                        v13 = (uint8_t)v7 & 0x7f;
                        v14 = v7 >> 7;
                        for (;;) {
                            v15 = v14 & v12;
                            v16 = v11 + (uint64_t)v15 * 400;
                            v17 = *(uint128_t *)v16;
                            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v18 != 0) {
                                v19 = v16 + 16;
                                v20 = (uint16_t)v18;
                                do {
                                    v21 = ctz32(v20);
                                    if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) == v7) {
                                        v10 = v21 | (v15 << 4);
                                        goto break_b41;
                                    }
                                    v22 = (v20 - 1) & v20;
                                    v20 = v22;
                                } while (v20 != 0);
                            }
                            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                                v10 = 0xffffffff;
                                break;
                            }
                            v14 = v15 + 1;
                        }
                    }
                break_b41:
                    v23 = v10 != -1;
                    v24 = v23 ? (v23 ? (uint64_t)(v10 >> 4) * 400 + (uint64_t)v11 + (uint64_t)(v10 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
                    v25 = (void *)(v24 + 4);
                    v26 = *(uint32_u *)v25;
                    if (v26 >= 1) {
                        v27 = (void *)a1 + 24;
                        v28 = 0;
                        v29 = v26;
                        do {
                            v30 = *(uint32_u *)(*(uint64_u *)(v24 + 8) + (v28 << 2));
                            if (v30 != 0) {
                                sub_144ffb0b0(v27 + (uint64_t)a1->f0x10_32 * 48, v30, 0);
                                v29 = *(uint32_u *)v25;
                            }
                            v28 = v28 + 1;
                        } while (v28 < v29);
                    }
                }
            }
        }
        sub_144de8220((void *)v3 + 8);
        v31 = (void *)v3 + 8;
        goto L_b47;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
L_b9:
    v32 = (uint32_t)sub_1400f6200(10);
    a1->f0x190_32 = v32;
    a1->f0x188_64 = sub_1401379f0((uint64_t)v32 << 3);
    v33 = a1->f0x190_32;
    if (v33 == 0) {
        a1->f0x19f_8 = 1;
        v4 = v33;
        v5 = 0;
    } else {
        v34 = 0;
        do {
            *(uint64_u *)(a1->f0x188_64 + (v34 << 3)) = 0;
            v34 = v34 + 1;
        } while (v33 != v34);
        a1->f0x19f_8 = 1;
        v4 = v33;
        v5 = 0;
    }
L_b15:
    v35 = a1->f0x198_32 + 1;
    a1->f0x198_32 = v35;
    if (v35 != (uint32_t)v4 || v5 != 0) {
        v36 = (void *)a1->f0x188_64;
    } else {
        v37 = (uint32_t)sub_1400f6200(v4);
        v38 = (uint64_t)v37 << 3;
        v36 = (void *)sub_1401379f0(v38);
        memset(v36, 0, v38);
        v39 = a1->f0x190_32;
        if (v39 != 0) {
            v40 = 0;
            do {
                v41 = *(ptr_u *)(a1->f0x188_64 + (v40 << 3));
                while (v41 != NULL) {
                    v42 = (struct s_142bc8e70_34 *)v41->f0x18_64;
                    v43 = v36 + ((uint64_t)(v41->f0x0_32 % v37) << 3);
                    v41->f0x18_64 = *(uint64_u *)v43;
                    *(ptr_u *)v43 = v41;
                    v41 = v42;
                }
                v40 = v40 + 1;
            } while (v40 != v39);
        }
        a1->f0x190_32 = v37;
        sub_140018ce0(a1->f0x188_64);
        a1->f0x188_64 = (uint64_t)v36;
        v4 = a1->f0x190_32;
    }
    v44 = (uint64_t)(*(uint32_u *)a3 % (uint32_t)v4) << 3;
    v45 = *(uint64_u *)(v36 + v44);
    v46 = (struct s_142bc8e70_35 *)sub_1401379f0(32);
    if (v46 == NULL) {
        *(ptr_u *)(a1->f0x188_64 + v44) = v46;
        v31 = (struct s_1400f7a40_0 *)(*(uint64_u *)(a1->f0x188_64 + v44) + 8);
    } else {
        v46->f0x0_32 = *(uint32_u *)a3;
        *(uint128_u *)((void *)v46 + 8) = 0;
        v46->f0x18_64 = v45;
        *(ptr_u *)(a1->f0x188_64 + v44) = v46;
        v31 = (struct s_1400f7a40_0 *)(*(uint64_u *)(a1->f0x188_64 + v44) + 8);
    }
L_b47:
    v47 = *(uint32_u *)a2;
    if (v47 == 0) {
        v48 = a1->f0x190_32;
        if (v48 == 0) {
            return;
        }
        v49 = *(uint32_u *)a3;
        v50 = (void *)(a1->f0x188_64 + ((uint64_t)(v49 % v48) << 3));
        v51 = *(ptr_u *)v50;
        if (v51 == NULL) {
            return;
        }
        if (v49 != v51->f0x0_32) {
            for (;;) {
                v52 = (struct s_142bc8e70_40 *)v51->f0x18_64;
                if (v52 == NULL) {
                    return;
                }
                if (v49 != v52->f0x0_32) {
                    v51 = v52;
                } else {
                    break;
                }
            }
            v50 = (void *)v51 + 24;
            v51 = v52;
        }
        *(uint64_u *)v50 = v51->f0x18_64;
        sub_144de8220((void *)v51 + 8);
        sub_140018ce0(v51);
        a1->f0x198_32 = a1->f0x198_32 - 1;
    } else {
        sub_1400f7a40(v31, v47, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
        if (*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14800a110);
            if (*(uint32_u *)&g_14800a110 == -1) {
                *(uint128_u *)&g_14800a100 = 0;
                atexit(sub_142bc9410);
                sub_1455db934(&g_14800a110);
            }
        }
        v53 = *(ptr_u *)&g_14ab73ae8;
        v54 = v53->f0x40_32;
        if (v54 == 0) {
            v55 = 0xffffffff;
            v56 = (void *)v53->f0x48_64;
        } else {
            v57 = *(uint32_u *)a2;
            v56 = (void *)v53->f0x48_64;
            v58 = v54 - 1;
            v59 = (uint8_t)v57 & 0x7f;
            v60 = v57 >> 7;
            for (;;) {
                v61 = v60 & v58;
                v62 = v56 + (uint64_t)v61 * 400;
                v63 = *(uint128_t *)v62;
                v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v64 != 0) {
                    v65 = v62 + 16;
                    v66 = (uint16_t)v64;
                    do {
                        v67 = ctz32(v66);
                        if (*(uint32_u *)(v65 + (uint64_t)v67 * 24) == v57) {
                            v55 = v67 | (v61 << 4);
                            goto break_b67;
                        }
                        v68 = (v66 - 1) & v66;
                        v66 = v68;
                    } while (v66 != 0);
                }
                if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) {
                    v55 = 0xffffffff;
                    break;
                }
                v60 = v61 + 1;
            }
        }
    break_b67:
        v69 = v55 != -1;
        v70 = v69 ? (v69 ? (uint64_t)(v55 >> 4) * 400 + (uint64_t)v56 + (uint64_t)(v55 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
        v71 = (void *)(v70 + 4);
        v72 = *(uint32_u *)v71;
        if (v72 < 1) {
            return;
        }
        v73 = (void *)a1 + 24;
        v74 = 0;
        v75 = v72;
        do {
            v76 = *(uint32_u *)(*(uint64_u *)(v70 + 8) + (v74 << 2));
            if (v76 != 0) {
                sub_144ffb0b0(v73 + (uint64_t)a1->f0x10_32 * 48, v76, 1);
                v75 = *(uint32_u *)v71;
            }
            v74 = v74 + 1;
        } while (v74 < v75);
    }
    return;
}
