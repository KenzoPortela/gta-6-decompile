#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/task/ai_1416a37a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_1416a3280(struct s_1416a3280_0 *a1, struct s_1416a3280_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v27, v28, v29,
        v35, v36, v37, v40, v41, v42, v43, v49, v50, v54, v55, v56;
    void *v7, *v13, *v16, *v20, *v23, *v33, *v46, *v47, *v52, *v53;
    uint128_t v9, v10, v14, v21, v34, v48;
    uint64_t v30, v31, v32, v38, v44, v45, v51;
    struct s_1416a3280_32 *v39;

    v1 = a1->f0x998_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a2->f0x8_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = (void *)a1->f0x9a0_64;
        v6 = (v5 >> 16) ^ v5;
        v8 = v6 >> 7;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v8;
        for (;;) {
            v12 = v11 & v3;
            v13 = v7 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) != v2) goto continue_1416a342f;
                    if ((v18 | (v12 << 4)) == -1) goto break_b1;
                    for (;;) {
                        v19 = v8 & v3;
                        v20 = v7 + (uint64_t)v19 * 400;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v10));
                        if (v22 != 0) {
                            v23 = v20 + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v23 + (uint64_t)v25 * 24) != v2) goto continue_1416a3453;
                                v26 = (v19 << 4) | v25;
                                if (v26 == -1) goto break_b1;
                                v27 = v26 >> 4;
                                v28 = v27;
                                v29 = v25 & 0xf;
                                v30 = v1;
                                for (;;) {
                                    v31 = v27;
                                    v32 = v31 * 400;
                                    v33 = v7 + v32;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    v36 = v35 == 0 ? 16 : ctz32(v35);
                                    if (__builtin_expect(!!(v27 != v28), 0)) {
                                        if (v36 == 0) break;
                                        v37 = v30 - 1;
                                        v38 = 0;
                                        v39 = v33 + 16;
                                        while ((v40 = v39->f0x0_32, v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b, v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35, v43 = ((v42 >> 7) ^ (v42 >> 23)) & v37, (v28 < v43 ? (uint32_t)v30 : 0) + (v28 - v43) > (v27 < v43 ? (uint32_t)v30 : 0) + (v27 - v43))) {
                                            v38 = v38 + 1;
                                            if (v36 == v38) {
                                                v44 = v36;
                                                goto L_b16;
                                            }
                                            v39 = (void *)v39 + 24;
                                        }
                                        v45 = v29;
                                        v46 = v7 + (uint64_t)v28 * 400;
                                        *(uint8_t *)(v46 + v45) = *(uint8_t *)(v33 + v38);
                                        v47 = v46 + v45 * 24;
                                        *(uint64_u *)(v47 + 32) = v39->f0x10_64;
                                        *(uint128_u *)(v47 + 16) = *(uint128_u *)v39;
                                        v7 = (void *)a1->f0x9a0_64;
                                        v33 = v7 + v32;
                                        v48 = *(uint128_t *)v33;
                                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                        v44 = v49 != 0 ? ctz32(v49) : 16;
                                    } else {
                                        v44 = v36;
                                        v38 = v29;
                                    }
                                    v50 = v44 - 1;
                                    if (v50 != (uint32_t)v38) {
                                        v51 = (uint32_t)v38;
                                        *(uint8_t *)(v33 + v51) = *(uint8_t *)(v33 + v50);
                                        v52 = v33 + (uint64_t)v50 * 24;
                                        v53 = v33 + v51 * 24;
                                        *(uint64_u *)(v53 + 32) = *(uint64_u *)(v52 + 32);
                                        *(uint128_u *)(v53 + 16) = *(uint128_u *)(v52 + 16);
                                        v7 = (void *)a1->f0x9a0_64;
                                        v28 = v31;
                                        v29 = v50;
                                    } else {
                                        v28 = v31;
                                        v29 = v38;
                                    }
                                L_b16:
                                    if ((uint32_t)v44 != 16) break;
                                    v54 = a1->f0x998_32;
                                    v27 = (v27 + 1) & (v54 - 1);
                                    v30 = v54;
                                }
                                *(uint8_t *)(v7 + (uint64_t)v28 * 400 + v29) = 128;
                                a1->f0x99c_32 = a1->f0x99c_32 - 1;
                                goto break_b1;
                            continue_1416a3453:
                                v55 = (v24 - 1) & v24;
                                v24 = v55;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) goto break_b1;
                        v8 = v19 + 1;
                    }
                continue_1416a342f:
                    v56 = (v17 - 1) & v17;
                    v17 = v56;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b1:
    a1->f0x9c0_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 2480) = *(uint128_u *)a2;
    a1->f0x9c0_8 = 1;
    return sub_1416a35c0(a1);
}

int32_t sub_1416a35c0(struct s_1416a35c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v14, v16;
    void *v2;
    uint64_t v6, v7, v8, v9, v15;
    int8_t v10, v12;

    v1 = a1->f0x998_32;
    v2 = (void *)a1->f0x9a0_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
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
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        v10 = 0;
        do {
            if (v4 == v3) {
                v11 = v3;
                goto continue_b17;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (__builtin_expect(!!(v11 == v3), 1)) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b17:
            v12 = v10 | (uint8_t)((uint32_t)1 << (*(uint8_t *)(v2 + v9 + 4) & 0x1f));
            v9 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
            v4 = v11;
            v10 = v12;
        } while (v9 != v8);
        v13 = (uint32_t)v12 & 6;
        if (((v13 == 6) | (uint8_t)(((uint32_t)v12 & 8) >> 3)) == 0) {
            v14 = (uint32_t)v12 & 4;
            if (v13 == 0) {
                v15 = v14;
                goto L_b6;
            }
            v16 = 2 - (uint32_t)(v14 == 0);
        } else {
            v16 = 3;
        }
        a1->f0x9a8_32 = v16;
        v15 = sub_1416a37a0(a1);
        if ((uint8_t)v15 == 0) {
            return sub_1416a3780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1696), a1);
        }
        return v15;
    }
    v15 = v3;
L_b6:
    a1->f0x9a8_32 = 0;
    if (a1->f0x9b4_32 == 0 || a1->f0x9c0_8 != 1) {
        return v15;
    }
    return sub_1416a3780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1696), a1);
}

int32_t sub_1416a3780(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1416a3780_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab230;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}
