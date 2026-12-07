#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/physics/physics_142114340.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_14479ea20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"

int8_t sub_14502f1a0(struct s_14502f3a0_2 *a1, void *a2, struct s_14502f3a0_1 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_249;
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[512];

    *(ptr_u *)local_248 = &local_249;
    local_249 = a4;
    *(ptr_u *)&local_248[8] = (void *)sub_14479ea20;
    *(ptr_u *)&local_228[8] = local_218;
    *(uint64_u *)local_228 = 64;
    *(ptr_u *)&local_248[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    sub_14502f3a0(a2, a3, a1, local_228, local_248);
    v1 = *(uint32_u *)&local_228[4];
    *(uint32_u *)&local_228[4] = 0;
    v2 = *(uint64_u *)&local_228[8];
    if (__builtin_expect(!!((uint64_t)local_218 != v2 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}

int8_t sub_14502f240(struct s_14502f240_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_140178040(local_48, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    return sub_14502f1a0((void *)a1 + 24, &g_149e48a58, local_48, 1);
}

void *sub_14502f2b0(struct s_14502f2b0_0 *a1)
{
    uint64_t v1, v5, v6;
    void *v2, *v3, *v4, *v7, *v12;
    uint32_t v8, v9, v10, v11, v13, v14;
    uint8_t local_5c[28];

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = 0;
        v2 = NULL;
        v6 = (v1 >> 5) & 0xffffffff;
        do {
            v7 = v3 + (v5 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = (uint32_t)v5 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v4 + (uint64_t)(v10 | v9) * 592;
                if ((*(uint8_t *)(v12 + 292) & 1) != 0) {
                    *(ptr_u *)&local_5c[20] = v2;
                    *(ptr_u *)&local_5c[12] = a1;
                    *(uint64_u *)&local_5c[4] = v6;
                    sub_145108360(*(uint32_u *)(v12 + 144), local_5c);
                    a1 = *(ptr_u *)&local_5c[12];
                    v2 = (void *)(*(uint32_u *)local_5c == a1->f0x9c_32 ? (uint64_t)v12 : *(uint64_u *)&local_5c[20]);
                    v6 = *(uint64_u *)&local_5c[4];
                }
                v13 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v14 = ctz32(*(uint32_u *)v7 & v13);
                if (v14 > 31) break;
                v10 = v14;
                v11 = v13;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != v6);
    }
    return v2;
}

void sub_14502f3a0(void *a1, struct s_14502f3a0_1 *a2, struct s_14502f3a0_2 *a3, struct s_14502f3a0_3 *a4, uint64_t a5)
{
    struct s_14502f3a0_35 *v1;
    struct s_14502f3a0_32 *v2;
    void *v3, *v7, *v11, *v22, *v25, *v40, *v43, *v55, *v57, *v58, *v64;
    struct s_14502f3a0_33 *v4;
    struct s_14502f3a0_34 *v5;
    uint32_t v6, v8, v9, v12, v13, v14, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31, v32, v35, v36,
        v38, v39, v42, v44, v45, v46, v47, v48, v49, v50, v62;
    bool v10;
    uint64_t v15, v16, v17, v33, v34, v51, v52, v53, v56, v59, v60, v61, v63;
    uint128_t v19, v23, v37, v41;
    uint8_t v54;

    v1 = (struct s_14502f3a0_35 *)a5;
    v2 = (struct s_14502f3a0_32 *)sub_14502fd00(a2->f0x20_64);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    for (;;) {
        v4 = *(ptr_u *)a1;
        v5 = *(ptr_u *)*(uint64_u *)v3;
        if (__builtin_expect(!!(v4->f0x8_32 != 0x8451f94f), 1)) {
            if (__builtin_expect(!!(v4->f0xc_32 == 1), 1)) {
                v6 = v4->f0x24_32;
                if (v6 < v2->f0x14_32) {
                    v7 = (void *)(v2->f0x18_64 + (uint64_t)v6 * 12);
                    if ((*(uint8_t *)(v7 + 8) & 1) == 0) goto L_b37;
                }
            } else {
                v8 = v4->f0x24_32;
                v9 = v2->f0x0_32;
                v10 = v9 == 0;
                if (__builtin_expect(!!(v10), 0)) {
                    v11 = (void *)v2->f0x8_64;
                    v12 = v9 << 4;
                } else {
                    v13 = v5->f0x0_32;
                    v14 = v9 - 1;
                    v15 = ((uint64_t)v13 << 32) | v8;
                    v16 = ((v13 >> 1) ^ v15) * 0xff51afd7ed558ccd;
                    v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                    v11 = (void *)v2->f0x8_64;
                    v18 = (v17 >> 33) ^ v17;
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = v18 >> 7;
                    for (;;) {
                        v21 = v20 & v14;
                        v22 = v11 + (uint64_t)v21 * 400;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            for (;;) {
                                v27 = ctz32(v26);
                                if (__builtin_expect(!!(*(uint64_u *)(v25 + (uint64_t)v27 * 24) == v15), 0)) {
                                    v28 = v27 | (v21 << 4);
                                    if (v28 == -1) {
                                        v12 = v9 << 4;
                                        goto L_b15;
                                    }
                                    v29 = v9 << 4;
                                    if (v28 == v29) {
                                        v12 = v28;
                                        goto L_b15;
                                    }
                                    v12 = v28;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto L_b15;
                                        v30 = v12 + 1;
                                        if (v29 == v30) {
                                            v12 = v29;
                                            goto L_b15;
                                        }
                                        v12 = v30;
                                    }
                                }
                                v31 = (v26 - 1) & v26;
                                if (v31 == 0) break;
                                v26 = v31;
                            }
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                    v12 = v9 << 4;
                }
            L_b15:
                if (v10) {
                    v32 = v9 << 4;
                } else {
                    v33 = (uint64_t)v8 * 0xff51afd7ed558ccd;
                    v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                    v35 = (v34 >> 33) ^ v34;
                    v36 = v9 - 1;
                    v37 = (uint8_t)v35 & 0x7f;
                    v38 = v35 >> 7;
                    for (;;) {
                        v39 = v38 & v36;
                        v40 = v11 + (uint64_t)v39 * 400;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            for (;;) {
                                v45 = ctz32(v44);
                                if (__builtin_expect(!!(*(uint64_u *)(v43 + (uint64_t)v45 * 24) == v8), 0)) {
                                    v46 = v45 | (v39 << 4);
                                    if (v46 == -1) {
                                        v32 = v9 << 4;
                                        goto L_b30;
                                    }
                                    v47 = v9 << 4;
                                    if (v46 == v47) {
                                        v32 = v47;
                                        goto L_b30;
                                    }
                                    v48 = v46;
                                    do {
                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))), 0)) {
                                            v32 = v48;
                                            goto L_b30;
                                        }
                                        v49 = v48 + 1;
                                        v48 = v49;
                                    } while (v47 != v48);
                                    v32 = v47;
                                    goto L_b30;
                                }
                                v50 = (v44 - 1) & v44;
                                if (v50 == 0) break;
                                v44 = v50;
                            }
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                    v32 = v9 << 4;
                }
            L_b30:
                v51 = (uint64_t)(v9 & 0xfffffff) * 400;
                v52 = (uint64_t)(v12 >> 4) * 400;
                v53 = (v12 & 0xf) * 24 + v52;
                v54 = 1;
                v55 = v11 + v53;
                if (v53 != v51 && ((uint8_t)(v4->f0x18_32 ^ *(uint32_u *)(v55 + 28)) & 0xf) == 0) {
                    v54 = *(uint8_t *)(v55 + 32);
                }
                v56 = (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf) * 24;
                if (__builtin_expect(!!(v56 + 16 != v51 + 16), 0)) {
                    v57 = v11 + v56;
                    if (((uint8_t)(v4->f0x18_32 ^ *(uint32_u *)(v57 + 28)) & 0xf) != 0) {
                        v7 = NULL;
                    } else if ((*(uint8_t *)(v57 + 32) & 1) != 0) {
                        v7 = NULL;
                    } else {
                        v7 = v57 + 24;
                    }
                } else {
                    v7 = NULL;
                }
                if (__builtin_expect(!!((v54 & 1) == 0), 0)) {
                    v7 = v55 + 24;
                    goto L_b37;
                }
                if (v7 != NULL) goto L_b37;
            }
        }
        v7 = (void *)sub_144eca090(v4, a2->f0x8_64, v5->f0x10_64);
        if (v7 != NULL) {
        L_b37:
            v58 = (void *)v1->f0x0_64;
            v59 = v1->f0x8_64;
            if (v58 == NULL) {
                v60 = ((fn_t)v59)(v7);
            } else {
                if (v59 == (uint64_t)sub_14479ea20) {
                    if (*(uint8_t *)v7 == *(uint8_t *)v58) goto L_b58;
                    goto L_b40;
                }
                v60 = ((fn_t)v59)(v58, v7);
            }
            if ((uint8_t)v60 == 0) goto L_b40;
        L_b58:
            v61 = *(uint64_u *)v3;
            v62 = a4->f0x4_32;
            if (v62 == a4->f0x0_32) {
                sub_142114340(a4, (v62 > 1 ? v62 >> 1 : 1) + v62);
                v63 = a4->f0x4_32;
            } else {
                v63 = v62;
            }
            v64 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v63 + 1;
            *(uint64_u *)(v64 + ((uint64_t)(uint32_t)v63 << 3)) = v61;
        }
    L_b40:
        v3 = v3 + 8;
        if ((uint64_t)v3 == ((uint64_t)a3->f0x4_32 << 3) + a3->f0x8_64) break;
    }
    return;
}
