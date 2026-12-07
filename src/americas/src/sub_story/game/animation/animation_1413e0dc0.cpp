#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/animation/animation_1457581c0.h"
#include "americas/src/sub_story/game/animation/animation_1457582d0.h"

void sub_1413e0dc0(void *a1)
{
    void *v1, *v3, *v5, *v29, *v54, *v74;
    uint64_t v2, v20, v23, v27, v28, v35, v36, v37, v39, v49, v51, v58, v59, v60, v61, v62, v68, v70,
        v71, v73, v76, v77, v79, v80;
    uint32_t v4, v9, v11, v12, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v31, v32, v33, v34, v40,
        v43, v44, v45, v46, v47, v48, v50, v52, v53, v55, v56, v57, v64, v67, v72, v78;
    struct s_1413e0dc0_34 *v6, *v10;
    struct s_1413e0dc0_35 *v7;
    struct s_1413e0dc0_36 *v8;
    uint128_t v17, v21;
    struct s_1413e0dc0_38 *v30;
    uint16_t v38, v69, v75;
    uint8_t v41, v42;
    struct s_1413e0dc0_40 *v63;
    bool v65;
    struct class_146393690 *v66;
    uint8_t local_428[8];
    uint8_t local_420[8];
    uint64_t local_418;
    uint8_t local_410[40];
    uint8_t local_3e8[40];
    uint8_t local_3c0[17];
    uint8_t local_3ac[17];
    uint128_t local_398;
    uint8_t local_380[24];
    uint8_t local_368[256];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    local_398 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_398, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0;
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f20;
    *(ptr_u *)&local_380[16] = local_368;
    *(uint64_u *)&local_380[8] = 32;
    *(ptr_u *)local_380 = (void *)&g_146540970;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[32] = 256;
    *(uint32_u *)&local_248[60] = 2;
    *(uint64_u *)&local_248[64] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), local_380);
    v4 = *(uint32_u *)&local_380[12];
    v3 = *(ptr_u *)&local_380[16];
    if (v4 != 0) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 3);
        do {
            v6 = ((struct s_1413e0dc0_34 *)(*(ptr_u *)v3));
            v7 = (struct s_1413e0dc0_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 40);
            if (v7 == NULL) goto continue_b14;
            v8 = (struct s_1413e0dc0_36 *)sub_1413e14d0(v6->f0x14_32);
            v9 = v7->f0x18_32;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v10 = (struct s_1413e0dc0_34 *)sub_144f1f810(v9);
            }
            v11 = *(uint32_u *)&g_149e40d78;
            if (v11 != 0) {
                v12 = v10->f0x14_32;
                v13 = v11 - 1;
                *(uint64_u *)local_428 = *(uint64_u *)&g_149e40d80;
                v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                for (;;) {
                    v19 = v18 & v13;
                    v20 = (uint64_t)v19 * 528;
                    v21 = *(uint128_t *)(*(uint64_u *)local_428 + v20);
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v22 != 0), 0)) {
                        v23 = v20 + *(uint64_u *)local_428 + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v23 + (v25 << 5)) != v12) goto continue_1413e118f;
                            v26 = (v19 << 4) | v25;
                            v27 = ((v25 & 0xf) << 5) + (*(uint64_u *)local_428 + (uint64_t)(v26 >> 4) * 528) + 16;
                            local_418 = v27;
                            v28 = v26 != -1 ? v27 : 0;
                            if (v26 == -1) goto break_b10;
                            if (*(uint8_t *)(local_418 + 30) != 0) goto continue_b14;
                            v29 = (void *)local_418;
                            *(uint8_t *)(((char *)(v29)) + 28) = 1;
                            if (*(uint8_t *)(((char *)(v29)) + 29) != 1) goto break_b10;
                            *(uint8_t *)a1 = 1;
                            v30 = (struct s_1413e0dc0_38 *)local_418;
                            v31 = *(uint32_u *)(v28 + 8) << 4;
                            *(uint32_u *)local_428 = v31;
                            *(uint64_u *)&local_410[24] = v30->f0x10_64;
                            if (__builtin_expect(!!(v31 == 0), 1)) {
                                *(uint32_u *)local_420 = 0;
                            } else {
                                *(uint32_u *)local_420 = 0;
                                while ((v32 = *(uint32_u *)local_420, sub_overflow_s8(0, *(uint8_t *)((v32 & 0xf) + ((uint64_t)(v32 >> 4) * 144 + *(uint64_u *)&local_410[24]))))) {
                                    v33 = *(uint32_u *)local_420 + 1;
                                    *(uint32_u *)local_420 = v33;
                                    if (*(uint32_u *)local_428 == v33) {
                                        *(uint32_u *)local_420 = *(uint32_u *)local_428;
                                        break;
                                    }
                                }
                            }
                            v34 = *(uint32_u *)local_420;
                            v35 = (uint64_t)v31 * 9;
                            v36 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3);
                            if (v36 != v35) {
                                *(uint64_u *)&local_3e8[32] = v35 + 16;
                                *(uint64_u *)&local_410[32] = v36 + 16;
                                do {
                                    sub_14573bc70(&local_410[4]);
                                    v37 = *(uint64_u *)&local_410[24] + *(uint64_u *)&local_410[32];
                                    *(uint8_t *)local_410 = *(uint8_t *)(v37 + 4);
                                    *(uint8_t *)&local_410[16] = 1;
                                    v38 = *(uint16_u *)&local_410[13];
                                    v39 = *(uint64_u *)&local_410[1];
                                    v40 = *(uint32_u *)&local_410[9];
                                    v41 = *(uint8_t *)&local_410[15];
                                    *(uint32_u *)&local_3e8[16] = *(uint32_u *)&local_410[16];
                                    v42 = *(uint8_t *)local_410;
                                    *(uint64_u *)&local_3e8[1] = v39;
                                    *(uint32_u *)&local_3e8[9] = v40;
                                    *(uint8_t *)&local_3e8[15] = v41;
                                    *(uint16_u *)&local_3e8[13] = v38;
                                    *(uint8_t *)local_3e8 = v42;
                                    v43 = *(uint32_u *)v37;
                                    sub_1457582d0(v10->f0x14_32, v43, v43, ((struct s_140003340_34 *)(local_3e8)));
                                    v44 = *(uint32_u *)local_428;
                                    if (__builtin_expect(!!(*(uint32_u *)local_420 == v44), 1)) {
                                        v45 = v44;
                                        goto continue_b53;
                                    }
                                    v46 = *(uint32_u *)local_420;
                                    for (;;) {
                                        v47 = v46 + 1;
                                        v48 = *(uint32_u *)local_428;
                                        if (__builtin_expect(!!(v47 >= v48), 0)) {
                                            if (v47 == v48) break;
                                            v46 = v47;
                                        } else {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v47 & 0xf) + ((uint64_t)(v47 >> 4) * 144 + *(uint64_u *)&local_410[24])))) {
                                                v45 = v47;
                                                goto continue_b53;
                                            }
                                            v46 = v47;
                                        }
                                    }
                                    v45 = *(uint32_u *)local_428;
                                continue_b53:
                                    *(uint32_u *)local_420 = v45;
                                    v49 = (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 16;
                                    *(uint64_u *)&local_410[32] = v49;
                                } while (v49 != *(uint64_u *)&local_3e8[32]);
                            }
                            *(uint8_t *)(local_418 + 29) = 0;
                            goto break_b10;
                        continue_1413e118f:
                            v50 = (v24 - 1) & v24;
                            v24 = v50;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b10:
            if (v10 == NULL) {
                v51 = 0;
            } else {
                v51 = ((uint64_t)(sub_144f93d60(v10->f0x24_32, ((void *)(v10->f0x28_64)), 39)));
            }
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v52 = v7->f0x8_32;
                if (__builtin_expect(!!(v52 != 0), 0)) {
                    v53 = *(uint32_u *)&g_149e40d68;
                    v54 = *(ptr_u *)&g_149e40d70;
                    *(uint64_u *)local_428 = v53;
                    v55 = v53 << 4;
                    if (v55 == 0) {
                        v56 = 0;
                    } else {
                        v56 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
                            v57 = v56 + 1;
                            if (v55 == v57) {
                                v56 = v55;
                                break;
                            }
                            v56 = v57;
                        }
                    }
                    v58 = (uint64_t)(v56 >> 4) * 272;
                    v59 = (uint8_t)(v56 << 4);
                    v60 = (uint64_t)((uint32_t)*(uint64_u *)local_428 & 0xfffffff) * 272;
                    *(uint64_u *)local_420 = v58;
                    *(uint64_u *)local_428 = v60;
                    if (v58 + v59 != v60) {
                        v61 = *(uint64_u *)local_420;
                        *(uint64_u *)local_428 = *(uint64_u *)local_428 + 16;
                        v62 = v61 + v59 + 16;
                        for (;;) {
                            v63 = ((struct s_1413e0dc0_40 *)(*(ptr_u *)(((char *)(v54)) + v62 + 8)));
                            if (v63->f0x8_32 == v52) {
                                if (v63->f0xc_f32 > v7->f0xc_f32) goto continue_b14;
                                v63->f0x4a_8 = 1;
                            }
                            if (__builtin_expect(!!(v56 == v55), 1)) {
                                v64 = v55;
                                goto continue_b73;
                            }
                            v64 = v56 + 1;
                            for (;;) {
                                v65 = v64 == v55;
                                if (v64 >= v55) {
                                    if (v65) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_b73;
                                v64 = v64 + 1;
                            }
                            v64 = v55;
                        continue_b73:
                            v62 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4) + 16;
                            if (v62 == *(uint64_u *)local_428) break;
                            v56 = v64;
                        }
                    }
                }
                if (v51 == 0) goto continue_b14;
                *(ptr_u *)local_428 = ((char *)((void *)v6)) + 20;
                v66 = (struct class_146393690 *)sub_144f97130(80);
                if (v66 != NULL) {
                    ((struct class_146393690 *)(v66))->ctor(*(uint32_u *)*(uint64_u *)local_428, v10->f0x14_32, v7);
                }
                sub_145758e30(((struct s_1400155c0_1 *)(local_410)), ((void *)(*(uint64_u *)local_428)));
                if (*(uint8_t *)&local_410[16] == 1) {
                    v67 = *(uint32_u *)&local_410[12];
                    v68 = ((v67 & 0xf) << 4) + ((uint64_t)(v67 >> 4) * 272 + *(uint64_u *)local_410);
                    *(uint32_u *)(v68 + 16) = *(uint32_u *)*(uint64_u *)local_428;
                    *(ptr_u *)(v68 + 24) = v66;
                }
                *(uint8_t *)a1 = 1;
                v69 = v7->f0x28_16;
                if (__builtin_expect(!!(v69 != 0), 1)) {
                    v70 = v7->f0x20_64;
                    *(uint64_u *)local_428 = (uint32_t)v69 << 2;
                    *(uint64_u *)local_420 = v70;
                    v71 = 0;
                    do {
                        v73 = v7->f0x8_64;
                        v72 = v6->f0x84_32;
                        *(uint8_t *)local_3ac = 1;
                        *(uint64_u *)&local_3ac[4] = v73;
                        v74 = *(ptr_u *)local_420;
                        *(uint32_u *)&local_3ac[12] = v72;
                        *(uint8_t *)&local_3ac[16] = 0;
                        sub_1457582d0(v10->f0x14_32, *(uint32_u *)(((char *)(v74)) + v71), v6->f0x14_32, ((struct s_140003340_34 *)(local_3ac)));
                        v71 = v71 + 4;
                    } while (*(uint64_u *)local_428 != v71);
                }
                v75 = v7->f0x38_16;
                if (v75 == 0) goto continue_b14;
                v76 = (uint32_t)v75 << 2;
                *(uint64_u *)local_428 = v7->f0x30_64;
                v77 = 0;
                for (;;) {
                    v78 = v6->f0x84_32;
                    v79 = v7->f0x8_64;
                    *(uint64_u *)local_420 = v77;
                    *(uint8_t *)local_3c0 = 0;
                    *(uint64_u *)&local_3c0[4] = v79;
                    v80 = *(uint64_u *)local_428;
                    *(uint32_u *)&local_3c0[12] = v78;
                    *(uint8_t *)&local_3c0[16] = 0;
                    sub_1457582d0(v10->f0x14_32, *(uint32_u *)(v80 + v77), v6->f0x14_32, ((struct s_140003340_34 *)(local_3c0)));
                    v77 = *(uint64_u *)local_420 + 4;
                    if (v76 == v77) break;
                }
            } else {
                v8->f0x48_8 = 1;
            }
        continue_b14:
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v5);
        v3 = *(ptr_u *)&local_380[16];
    }
    *(uint32_u *)&local_380[12] = 0;
    if (__builtin_expect(!!((void *)local_368 != v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void *sub_1413e14d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_149e40d68;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_149e40d70;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_1413e1582;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_1413e1582:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}
