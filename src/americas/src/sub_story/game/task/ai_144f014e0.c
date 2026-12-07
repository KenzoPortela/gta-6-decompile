#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b210.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b300.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b430.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b480.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b540.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b590.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b640.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b700.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b750.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b820.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b900.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b960.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f014e0(struct s_144f014e0_0 *a1, struct s_140088aa0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5;
    void *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_140088aa0_0 *v6;
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    if (__builtin_expect(!!(a1->f0xac_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x78_32;
    v2 = (void *)a1->f0x80_64;
    v3 = (uint32_t)sub_144f015d0(v1, v2);
    v4 = (int64_t)v3 << 4;
    __chkstk();
    *(uint32_u *)&local_40[4] = 0;
    *(uint32_u *)local_40 = v3;
    *(ptr_u *)&local_40[8] = (void *)local_48 - v4;
    sub_144f016e0(v1, v2, local_40);
    v5 = *(uint32_u *)&local_40[4];
    v6 = *(ptr_u *)&local_40[8];
    v7 = (uint64_t)v5 << 4;
    sub_144f01cd0(v6, (void *)v6 + v7, v5);
    if (v5 != 0) {
        do {
            sub_140088aa0(v6, a2, a3);
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    return;
}

int32_t sub_144f015d0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v9;
    uint64_t v4, v5, v6, v7;
    void *v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    v8 = 0;
    do {
        if (v2 == v1) {
            v9 = v1;
            goto continue_b12;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (__builtin_expect(!!(v9 == v1), 1)) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b12:
        v10 = a2 + v7;
        v8 = v8 + *(uint32_u *)(v10 + 28) * *(uint32_u *)(v10 + 12);
        v7 = (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf) * 40 + 16;
        v2 = v9;
    } while (v7 != v6);
    return v8;
}

void sub_144f016e0(uint32_t a1, void *a2, struct s_144f016e0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v21, v23, v25;
    uint64_t v4, v5, v6, v7, v17, v18, v20;
    void *v9, *v10, *v12, *v22, *v24;
    int32_t v11, v13, v16;
    int64_t v14, v15, v19;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (__builtin_expect(!!(v5 == v4), 0)) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    v8 = v2;
    do {
        v9 = a2 + v7;
        v10 = v9 + 12;
        v11 = *(uint32_u *)v10;
        if (__builtin_expect(!!(v11 >= 1), 1)) {
            v12 = v9 + 28;
            v13 = *(uint32_u *)v12;
            if (v13 >= 1) {
                v14 = (uint32_t)v13;
                v15 = 0;
                v16 = v11;
                do {
                    if ((int32_t)v14 < 1) goto continue_b14;
                    v17 = (v15 << 4) + *(uint64_u *)(v9 + 16);
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = *(uint64_u *)(v9 + 32) + v18;
                        if ((uint8_t)sub_144f018d0(*(uint64_u *)v17, *(uint8_t *)(v17 + 8), *(uint64_u *)v20, *(uint8_t *)(v20 + 8)) != 0) {
                            v22 = (void *)a3->f0x8_64;
                            v21 = a3->f0x4_32;
                            v23 = v21 + 1;
                            a3->f0x4_32 = v23;
                            v24 = v22 + ((uint64_t)v21 << 4);
                            *(uint64_u *)v24 = *(uint64_u *)v17;
                            *(uint64_u *)(v24 + 8) = *(uint64_u *)v20;
                            if (v23 == a3->f0x0_32) {
                                return;
                            }
                        }
                        v14 = *(int32_u *)v12;
                        v19 = v19 + 1;
                        v18 = v18 + 16;
                    } while (v19 < v14);
                    v16 = *(uint32_u *)v10;
                continue_b14:
                    v15 = v15 + 1;
                } while (v15 < v16);
            }
        }
        if (v8 == v1) {
            v25 = v1;
            goto continue_b22;
        }
        v25 = v8 + 1;
        for (;;) {
            if (v25 >= v1) {
                if (v25 == v1) {
                    v25 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf)))) break;
            v25 = v25 + 1;
        }
    continue_b22:
        v7 = (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf) * 40 + 16;
        v8 = v25;
    } while (v7 != v6);
    return;
}

uint64_t sub_144f018d0(struct s_144f018d0_0 *a1, uint8_t a2, struct s_144f018d0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v15, v16, v18, v19, v21, v22, v23;
    uint16_t v5, v11;
    uint64_t v6, v8, v9, v12, v17, v20;
    void *v7, *v10;
    uint128_t v13, v14;
    uint8_t local_48[32];

    v1 = a2;
    v2 = a4;
    v4 = (v1 << 8) | v2;
    v3 = *(uint32_u *)&g_149a631fc;
    v5 = a2 < a4 ? v4 : (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | bswap16((uint16_t)v4));
    v6 = *(uint64_u *)&g_149a63200;
    v7 = (void *)(v6 + ((uint64_t)v3 << 1));
    if (v3 != 0) {
        v8 = v3;
        do {
            v9 = v8 >> 1;
            v10 = (void *)(v6 + (v8 & 0xfffffffffffffffe));
            v11 = *(uint16_u *)v10;
            v8 = v11 >= v5 ? v9 : ~v9 + v8;
            v6 = v11 < v5 ? (uint64_t)v10 + 2 : v6;
        } while ((int64_t)v8 > 0);
    }
    if (v6 != (uint64_t)v7 && *(uint16_u *)v6 <= v5) {
        return 0;
    }
    if (a2 == 3) {
        if (a4 == 5) {
            a1 = (struct s_144f018d0_0 *)sub_144e3bfa0(a1);
            v12 = sub_144f01ca0(a3);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        }
        v16 = v2 - 1;
        if (__builtin_expect(!!(v16 > 3), 0)) {
            return 0;
        }
        switch ((uint64_t)v16) {
        case 0:
            v17 = sub_144e3bfa0(a1);
            v13 = v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)(v17 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)v17, *(uint128_u *)((void *)a3 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        case 1:
            return sub_14428b4f0(a1, a3);
        case 2:
            return sub_14428b540(a1, a3);
        case 3:
            return sub_14428b590(a1, a3);
        default:
            __unreachable();
        }
    }
    v18 = v1 - 1;
    if (v18 > 4) {
        return 0;
    }
    switch ((uint64_t)v18) {
    case 0:
        if (__builtin_expect(!!(a4 == 5), 1)) {
            if ((uint8_t)sub_14508bf20(*(uint64_u *)(a1->f0xb0_64 + 760), a1->f0xb8_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1450903f0(a3->f0x5c_32) != 0) {
                v12 = sub_144f01ca0(a3);
                v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
                v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
                v15 = movemask32x4(v13 & v14);
                return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
            }
            return 0;
        }
        v19 = v2 - 1;
        if (__builtin_expect(!!(v19 > 3), 0)) {
            return 0;
        }
        switch ((uint64_t)v19) {
        case 0:
            return sub_14428b190(a1, a3);
        case 1:
            return sub_14428b210(a1, a3);
        case 2:
            v12 = ((void * (*)(FD_ANYARGS))sub_144e3bfa0)(a3, 148);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        case 3:
            return sub_14428b2a0(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 1:
        if (__builtin_expect(!!(a4 == 5), 0)) {
            if (a1->f0x80_64 == 0 || a1->f0x88_32 == 0) {
                return 0;
            }
            if (((uint32_t)a1->f0x1c0_16 & 1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1450903f0(a3->f0x5c_32) == 0) {
                return 0;
            }
            sub_144f01cb0(a1, local_48);
            v20 = sub_144f01ca0(a3);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v20, *(uint128_u *)&local_48[16]);
            v14 = v_fcmp_ole32x4(*(uint128_t *)local_48, *(uint128_u *)(v20 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        }
        v21 = v2 - 1;
        if (v21 >= 4) {
            return 0;
        }
        switch ((uint64_t)v21) {
        case 0:
            return sub_14428b300(a1, a3);
        case 1:
            return sub_14428b390(a1, a3);
        case 2:
            return sub_14428b430(a1, a3);
        case 3:
            return sub_14428b480(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 2:
        return 0;
    case 3:
        v22 = v2 - 1;
        if (__builtin_expect(!!(v22 > 4), 1)) {
            return 0;
        }
        switch ((uint64_t)v22) {
        case 0:
            return sub_14428b5e0(a1, a3);
        case 1:
            return sub_14428b640(a1, a3);
        case 2:
            return sub_14428b6b0(a1, a3);
        case 3:
            return sub_14428b700(a1, a3);
        case 4:
            return sub_14428b750(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 4:
        v23 = v2 - 1;
        if (v23 > 4) {
            return 0;
        }
        switch ((uint64_t)v23) {
        case 0:
            return sub_14428b7b0(a1, a3);
        case 1:
            return sub_14428b820(a1, a3);
        case 2:
            return sub_14428b8b0(a1, a3);
        case 3:
            return sub_14428b900(a1, a3);
        case 4:
            return sub_14428b960(a1, a3);
        default:
            __unreachable();
        }
        break;
    default:
        __unreachable();
    }
}

void *sub_144f01ca0(void *a1)
{
    return a1 + 48;
}

void sub_144f01cb0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 48);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(a1 + 64);
    return;
}

void sub_144f01cd0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v12, v13, v22, v24, v38, v39, v44, v45, v53, v89;
    void *v2, *v15, *v26, *v27, *v28, *v30, *v31, *v34, *v37, *v40, *v41, *v48, *v49, *v50, *v56, *v57,
        *v58, *v59, *v68, *v69, *v70, *v71, *v74, *v75, *v85, *v86, *v87, *v91, *v92, *v93, *v94;
    int64_t v3, v5, v10, v11, v14, v17, v18, v19, v20, v21, v23, v25, v29;
    uint128_t v9, v16, v33, v35, v36, v43, v46, v47, v52, v54, v55, v61, v62, v63, v65, v66, v67, v76,
        v77, v78, v79, v80, v81, v84;
    struct s_144f01cd0_82 *v32;
    struct s_144f01cd0_41 *v42;
    struct s_144f01cd0_46 *v51;
    struct s_144f01cd0_52 *v60;
    struct s_144f01cd0_58 *v64;
    int8_t v72, v73, v82, v83, v90;
    struct s_144f01cd0_32 *v88;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                v6 = (v4 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_u *)(a1 + (v8 << 4));
                    if (__builtin_expect(!!(v3 > v5), 0)) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v13 << 4) + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v10 << 4) + 8) + 80) + 27)) {
                                v10 = v13;
                            }
                            *(uint128_u *)(a1 + (v11 << 4)) = *(uint128_u *)(a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v14 = (v10 - 1) >> 1;
                            v15 = a1 + (v14 << 4);
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v15 + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)((uint64_t)(v9 >> 64) + 80) + 27)) break;
                            *(uint128_u *)(a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                goto continue_b93;
                            }
                            v10 = v14;
                        }
                    }
                continue_b93:
                    *(uint128_u *)(a1 + (v10 << 4)) = v9;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    a2 = a2 - 16;
                    *(uint128_u *)a2 = *(uint128_u *)a1;
                    v16 = *(uint128_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = (v17 >> 4) - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = v22 + 2;
                            v20 = v22 + 1;
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v23 << 4) + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v20 << 4) + 8) + 80) + 27)) {
                                v20 = v23;
                            }
                            *(uint128_u *)(a1 + (v21 << 4)) = *(uint128_u *)(a1 + (v20 << 4));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v17 & 0x10) == 0 && v20 == v19) {
                        *(uint128_u *)(a1 + (v19 << 4)) = *(uint128_u *)(a1 + (v18 << 4));
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b113;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = a1 + (v25 << 4);
                        if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v26 + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)((uint64_t)(v16 >> 64) + 80) + 27)) break;
                        *(uint128_u *)(a1 + (v20 << 4)) = *(uint128_u *)v26;
                        if (__builtin_expect(!!(v24 <= 1), 1)) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b113:
                    *(uint128_u *)(a1 + (v20 << 4)) = v16;
                } while (v17 > 16);
                return;
            }
            v27 = a2 - 16;
            v28 = a1 + (v3 << 4);
            v29 = (int64_t)((uint64_t)v27 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v29 < 41), 0)) {
                v30 = v28 + 8;
                v31 = a1 + 8;
                v32 = *(ptr_u *)(*(uint64_u *)v30 + 80);
                if ((int8_t)v32->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v31 + 80) + 27)) {
                    v33 = *(uint128_u *)v28;
                    local_58 = v33;
                    *(uint128_u *)v28 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v33;
                    v32 = *(ptr_u *)(*(uint64_u *)v30 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a2 - 8) + 80) + 27) <= (int8_t)v32->f0x1b_8) {
                    v34 = v28;
                } else {
                    v35 = *(uint128_u *)v27;
                    local_58 = v35;
                    *(uint128_u *)v27 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = v35;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v30 + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)v31 + 80) + 27)) {
                        v34 = v28;
                    } else {
                        v36 = *(uint128_u *)v28;
                        local_58 = v36;
                        *(uint128_u *)v28 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v36;
                        v34 = v28;
                    }
                }
            } else {
                v37 = a1 + 8;
                v38 = (uint64_t)(v29 + 1) >> 3;
                v39 = v38 << 4;
                v40 = a1 + v39;
                v41 = v40 + 8;
                v42 = *(ptr_u *)(*(uint64_u *)v41 + 80);
                if ((int8_t)v42->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v37 + 80) + 27)) {
                    v43 = *(uint128_u *)v40;
                    local_58 = v43;
                    *(uint128_u *)v40 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v43;
                    v42 = *(ptr_u *)(*(uint64_u *)v41 + 80);
                }
                v44 = v38 << 5;
                v45 = v44 + (uint64_t)a1;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v45 + 8) + 80) + 27) > (int8_t)v42->f0x1b_8) {
                    v46 = *(uint128_u *)v45;
                    local_58 = v46;
                    *(uint128_u *)v45 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = v46;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v41 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v37 + 80) + 27)) {
                        v47 = *(uint128_u *)v40;
                        local_58 = v47;
                        *(uint128_u *)v40 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v47;
                    }
                }
                v48 = v28 + 8;
                v49 = v28 - v39;
                v50 = v49 + 8;
                v51 = *(ptr_u *)(*(uint64_u *)v48 + 80);
                if (__builtin_expect(!!((int8_t)v51->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v50 + 80) + 27)), 0)) {
                    v52 = *(uint128_u *)v28;
                    local_58 = v52;
                    *(uint128_u *)v28 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = v52;
                    v51 = *(ptr_u *)(*(uint64_u *)v48 + 80);
                }
                v53 = v39 + (uint64_t)v28;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v53 + 8) + 80) + 27) > (int8_t)v51->f0x1b_8) {
                    v54 = *(uint128_u *)v53;
                    local_58 = v54;
                    *(uint128_u *)v53 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = v54;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v48 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v50 + 80) + 27)) {
                        v55 = *(uint128_u *)v28;
                        local_58 = v55;
                        *(uint128_u *)v28 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = v55;
                    }
                }
                v56 = v27 - v44;
                v57 = v27 + (-v38 << 4);
                v58 = v57 + 8;
                v59 = v56 + 8;
                v60 = *(ptr_u *)(*(uint64_u *)v58 + 80);
                if ((int8_t)v60->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v59 + 80) + 27)) {
                    v61 = *(uint128_u *)v57;
                    local_58 = v61;
                    *(uint128_u *)v57 = *(uint128_u *)v56;
                    *(uint128_u *)v56 = v61;
                    v60 = *(ptr_u *)(*(uint64_u *)v58 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a2 - 8) + 80) + 27) > (int8_t)v60->f0x1b_8) {
                    v62 = *(uint128_u *)v27;
                    local_58 = v62;
                    *(uint128_u *)v27 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v62;
                    if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(*(uint64_u *)v58 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v59 + 80) + 27)), 0)) {
                        v63 = *(uint128_u *)v57;
                        local_58 = v63;
                        *(uint128_u *)v57 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = v63;
                    }
                }
                v64 = *(ptr_u *)(*(uint64_u *)v48 + 80);
                if (__builtin_expect(!!((int8_t)v64->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v41 + 80) + 27)), 0)) {
                    v65 = *(uint128_u *)v28;
                    local_58 = v65;
                    *(uint128_u *)v28 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = v65;
                    v64 = *(ptr_u *)(*(uint64_u *)v48 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v58 + 80) + 27) <= (int8_t)v64->f0x1b_8) {
                    v34 = v28;
                } else {
                    v66 = *(uint128_u *)v57;
                    local_58 = v66;
                    *(uint128_u *)v57 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = v66;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v48 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v41 + 80) + 27)) {
                        v67 = *(uint128_u *)v28;
                        local_58 = v67;
                        *(uint128_u *)v28 = *(uint128_u *)v40;
                        *(uint128_u *)v40 = v67;
                        v34 = v28;
                    } else {
                        v34 = v28;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v34 + 8) + 80) + 27) != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v34 - 8) + 80) + 27)) break;
                v34 = v34 - 16;
            }
            v68 = v28 + 16;
            while ((uint64_t)v68 < (uint64_t)a2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v34 + 8) + 80) + 27) != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v68 + 8) + 80) + 27)) break;
                v68 = v68 + 16;
            }
            v69 = v34;
            v70 = v68;
            for (;;) {
                if ((uint64_t)v68 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v69 <= (uint64_t)a1) {
                            v71 = v69;
                        } else {
                            do {
                                v71 = v69 - 16;
                                v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v34 + 8) + 80) + 27);
                                v73 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v69 - 8) + 80) + 27);
                                if (__builtin_expect(!!(v73 <= v72), 1)) {
                                    if (v73 < v72) {
                                        if (v68 == a2) {
                                            v71 = v69;
                                            goto L_b48;
                                        }
                                        v71 = v69;
                                        v74 = v34;
                                        goto L_b49;
                                    }
                                    v75 = v34 - 16;
                                    if (v69 == v34) {
                                        v34 = v75;
                                    } else {
                                        v76 = *(uint128_u *)v75;
                                        local_58 = v76;
                                        *(uint128_u *)v75 = *(uint128_u *)v71;
                                        *(uint128_u *)v71 = v76;
                                        v34 = v75;
                                    }
                                }
                                v69 = v71;
                            } while ((uint64_t)v69 > (uint64_t)a1);
                        }
                        if (v68 != a2) {
                            v74 = v34;
                            goto L_b49;
                        }
                    L_b48:
                        if (v71 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if (!((int64_t)((uint64_t)v34 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v70))) {
                                sub_144f01cd0(v70, a2, a3);
                                v2 = v34;
                                a2 = v34;
                                v70 = a1;
                            } else {
                                sub_144f01cd0(a1, v34, a3);
                                v2 = a2;
                                a1 = v70;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 513) goto break_144f021f7;
                            a1 = v70;
                            goto break_b1;
                        }
                        v74 = v34;
                    L_b49:
                        if (__builtin_expect(!!(v71 == a1), 1)) {
                            if (v70 != v68) {
                                v77 = *(uint128_u *)v74;
                                *(uint128_u *)v74 = *(uint128_u *)v70;
                                *(uint128_u *)v70 = v77;
                            }
                            v78 = *(uint128_u *)v74;
                            v70 = v70 + 16;
                            local_58 = v78;
                            *(uint128_u *)v74 = *(uint128_u *)v68;
                            v34 = v74 + 16;
                            *(uint128_u *)v68 = v78;
                            v68 = v68 + 16;
                            if ((uint64_t)v68 < (uint64_t)a2) {
                                v69 = v71;
                                break;
                            }
                            v69 = v71;
                        } else {
                            v69 = v71 - 16;
                            if (v68 != a2) {
                                v79 = *(uint128_u *)v68;
                                local_58 = v79;
                                *(uint128_u *)v68 = *(uint128_u *)v69;
                                v68 = v68 + 16;
                                *(uint128_u *)v69 = v79;
                                if ((uint64_t)v68 < (uint64_t)a2) {
                                    v34 = v74;
                                    break;
                                }
                                v34 = v74;
                            } else {
                                v34 = v74 - 16;
                                if (v71 != v74) {
                                    v80 = *(uint128_u *)v69;
                                    *(uint128_u *)v69 = *(uint128_u *)v34;
                                    *(uint128_u *)v34 = v80;
                                }
                                v81 = *(uint128_u *)v34;
                                local_58 = v81;
                                v70 = v70 - 16;
                                *(uint128_u *)v34 = *(uint128_u *)v70;
                                *(uint128_u *)v70 = v81;
                                if ((uint64_t)v68 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v82 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v34 + 8) + 80) + 27);
                v83 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v68 + 8) + 80) + 27);
                if (v82 > v83) goto continue_b32;
                if (v82 < v83) goto L_b36;
                if (v68 != v70) {
                    v84 = *(uint128_u *)v70;
                    local_58 = v84;
                    *(uint128_u *)v70 = *(uint128_u *)v68;
                    *(uint128_u *)v68 = v84;
                }
                v70 = v70 + 16;
            continue_b32:
                v68 = v68 + 16;
            }
        break_144f021f7:;
        }
    }
break_b1:
    if (a1 == a2) {
        return;
    }
    v85 = a1 + 16;
    if (v85 == a2) {
        return;
    }
    v86 = a1 + 8;
    v87 = a1;
    do {
        v88 = *(ptr_u *)(v87 + 24);
        v89 = *(uint64_u *)(v87 + 16);
        v90 = *(uint8_t *)(v88->f0x50_64 + 27);
        if (__builtin_expect(!!(v90 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v86 + 80) + 27)), 1)) {
            sub_140301860(a1, v85, v87 + 32);
            *(uint64_u *)a1 = v89;
            v91 = v86;
        } else {
            if (v90 <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(v85 - 8) + 80) + 27)) {
                v92 = v85;
            } else {
                v93 = v85;
                for (;;) {
                    v92 = v93 - 16;
                    *(uint128_u *)v93 = *(uint128_u *)v92;
                    if (*(int8_t *)(v88->f0x50_64 + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)(v93 - 24) + 80) + 27)) {
                        v93 = v92;
                    } else {
                        break;
                    }
                }
            }
            v91 = v92 + 8;
            *(uint64_u *)v92 = v89;
        }
        *(ptr_u *)v91 = v88;
        v94 = v85 + 16;
        v87 = v85;
        v85 = v94;
    } while (v85 != a2);
    return;
}
