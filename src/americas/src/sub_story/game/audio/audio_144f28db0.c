#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28db0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140095ca0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d50f0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f28db0(struct class_146501de0 *a1, uint8_t a2)
{
    struct s_144f28db0_32 *v1;
    struct s_144f28db0_33 *v2;
    uint64_t v3, v7;
    uint16_t v4;
    void *v5;
    uint32_t v6;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = (struct s_144f28db0_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f28db0_33 *)v1->f0x10_64;
    v3 = 0;
    do {
        if (((uint64_t)0xcffff6 >> (v3 & 0x3f)) & 1) goto continue_b3;
        v4 = v2->f0x18_16;
        if (v4 == 0) goto continue_b3;
        v5 = (void *)v2->f0x10_64;
        v6 = *(uint32_u *)(g_146514bc0 + (v3 << 2));
        v7 = 0;
        for (;;) {
            if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v5 + (v7 << 3)) + 3224) + 8, v6, 0) == 1) break;
            v7 = v7 + 1;
            if (v4 == v7) goto continue_b3;
        }
        if (__builtin_expect(!!(v3 != 0), 1)) {
            if (v3 != 20) {
                ((fn_t)*(uint64_u *)(g_146500b50 + (v3 << 3)))(a1, v1, a2);
            } else {
                sub_140095a70(a1, __noarg, a2);
            }
        } else {
            sub_144f28eb0(a1, __noarg, a2);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != 24);
    return;
}

uint64_t sub_144f28eb0(struct s_144e91330_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v37, v38, v44, v49, v50, v52, v53, v56;
    void *v2, *v13, *v16, *v35, *v39, *v47;
    struct s_144f29510_16 *v4;
    uint64_t v7, v8, v24, v32, v33, v34, v40, v41, v42, v43, v45, v46, v51, v54, v55;
    uint128_t v10, v14, v36, v48;
    uint8_t local_70[24];
    uint8_t local_58[17];

    *(ptr_u *)local_70 = a1;
    if (a3 == 0) {
        sub_140004b40(&g_148fc3190);
        v1 = *(uint32_u *)&g_148fc31b0;
        v2 = *(ptr_u *)&g_148fc31b8;
        if (v1 == 0) {
            v3 = v1 << 4;
            v4 = *(ptr_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24);
            v5 = v3;
        } else {
            v6 = v1 - 1;
            v7 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v2 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (v18 << 4)) != (uint64_t)a1) goto continue_144f290f3;
                        v19 = v18 | (v12 << 4);
                        if (v19 == -1) {
                            v20 = v1 << 4;
                            v4 = *(ptr_u *)(v2 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                            goto break_b43;
                        }
                        v21 = v1 << 4;
                        if (__builtin_expect(!!(v19 == v21), 0)) {
                            v20 = v19;
                            v4 = *(ptr_u *)(v2 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                            goto break_b43;
                        }
                        v22 = v19;
                        for (;;) {
                            v23 = v22 & 0xf;
                            v24 = (uint64_t)(v22 >> 4) * 272 + (uint64_t)v2;
                            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + v24))) break;
                            v25 = v22 + 1;
                            if (v21 == v25) {
                                v26 = v21;
                                v4 = *(ptr_u *)(v2 + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                v5 = v26;
                                goto L_b16;
                            }
                            v22 = v25;
                        }
                        v4 = *(ptr_u *)((v23 << 4) + v24 + 24);
                        if (v22 == v21) {
                            v5 = v21;
                            goto L_b16;
                        }
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                v5 = v22;
                                goto L_b16;
                            }
                            v27 = v22 + 1;
                            v22 = v27;
                        } while (v21 != v22);
                        v5 = v21;
                        goto L_b16;
                    continue_144f290f3:
                        v28 = (v17 - 1) & v17;
                        v17 = v28;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) == 0) goto continue_144f292c7;
                v20 = v1 << 4;
                v4 = *(ptr_u *)(v2 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                break;
            continue_144f292c7:
                v11 = v12 + 1;
            }
        break_b43:
            v5 = v20;
        }
    L_b16:
        v29 = v5 >> 4;
        v30 = v29;
        v31 = v5 & 0xf;
        v32 = v1;
        for (;;) {
            v33 = v29;
            v34 = v33 * 272;
            v35 = v2 + v34;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
            v38 = v37 == 0 ? 16 : ctz32(v37);
            if (__builtin_expect(!!(v29 != v30), 0)) {
                if (v38 == 0) break;
                *(uint32_u *)&local_70[12] = v32 - 1;
                *(uint64_u *)&local_70[16] = v38;
                v39 = v35 + 16;
                v40 = 0;
                while ((v41 = *(uint64_u *)v39, v42 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd, v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53, v44 = (((uint32_t)(v43 >> 33) ^ (uint32_t)v43) >> 7) & *(uint32_u *)&local_70[12], v30 - v44 + (v30 < v44 ? (uint32_t)v32 : 0) > v29 - v44 + (v29 < v44 ? (uint32_t)v32 : 0))) {
                    v40 = v40 + 1;
                    if (__builtin_expect(!!(*(uint64_u *)&local_70[16] == v40), 1)) {
                        v45 = v38;
                        goto L_b21;
                    }
                    v39 = v39 + 16;
                }
                v46 = v31;
                v47 = v2 + (uint64_t)v30 * 272;
                *(uint8_t *)(v47 + v46) = *(uint8_t *)(v35 + v40);
                *(uint128_u *)(v47 + (v46 << 4) + 16) = *(uint128_u *)v39;
                v2 = *(ptr_u *)&g_148fc31b8;
                v35 = v2 + v34;
                v48 = *(uint128_t *)v35;
                v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                v45 = v49 != 0 ? ctz32(v49) : 16;
            } else {
                v45 = v38;
                v40 = v31;
            }
            v50 = v45 - 1;
            if (v50 != (uint32_t)v40) {
                v51 = (uint32_t)v40;
                *(uint8_t *)(v35 + v51) = *(uint8_t *)(v35 + v50);
                *(uint128_u *)(v35 + (v51 << 4) + 16) = *(uint128_u *)(v35 + ((uint64_t)v50 << 4) + 16);
                v2 = *(ptr_u *)&g_148fc31b8;
                v30 = v33;
                v31 = v50;
            } else {
                v30 = v33;
                v31 = v40;
            }
        L_b21:
            if ((uint32_t)v45 != 16) break;
            v52 = *(uint32_u *)&g_148fc31b0;
            v29 = (v29 + 1) & (v52 - 1);
            v32 = v52;
        }
        *(uint8_t *)(v2 + (uint64_t)v30 * 272 + v31) = 128;
        *(uint32_u *)&g_148fc31b4 = *(uint32_u *)&g_148fc31b4 - 1;
        sub_144f29300(&g_148fc31c0, local_58, local_70);
        if (*(uint8_t *)&local_58[16] != 1) {
            return sub_144d9dab0(&g_148fc3190);
        }
        v53 = *(uint32_u *)&local_58[12];
        v54 = (v53 & 0xf) << 4;
        v55 = (uint64_t)(v53 >> 4) * 272 + *(uint64_u *)local_58;
        *(uint64_u *)(v54 + v55 + 16) = *(uint64_u *)local_70;
    } else {
        v4 = (struct s_144f29510_16 *)sub_144f29510(*(uint64_u *)(sub_144e91330(a1) + 16));
        sub_140004b40(&g_148fc3190);
        sub_144f29300(&g_148fc31b0, local_58, local_70);
        if (*(uint8_t *)&local_58[16] != 1) {
            return sub_144d9dab0(&g_148fc3190);
        }
        v56 = *(uint32_u *)&local_58[12];
        v54 = (v56 & 0xf) << 4;
        v55 = (uint64_t)(v56 >> 4) * 272 + *(uint64_u *)local_58;
        *(ptr_u *)(v54 + v55 + 16) = a1;
    }
    *(ptr_u *)(v54 + v55 + 24) = v4;
    return sub_144d9dab0(&g_148fc3190);
}

void sub_144f29300(struct s_144f29300_0 *a1, struct s_144f29300_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v3;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = v10 + 16;
                    local_48 = (uint64_t)v13;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_4c = v15;
                        if (__builtin_expect(!!(*(uint64_u *)(v13 + (v15 << 4)) == v2), 0)) {
                            v17 = v15 | (v9 << 4);
                            v16 = v1 << 4;
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))), 1)) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b17;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b17:
        sub_140095eb0(a1, v24 << 1);
    }
    return;
}

struct s_144f29510_16 *sub_144f29510(struct s_144f29510_0 *a1)
{
    uint16_t v1, v24;
    bool v2;
    uint32_t v3, v11, v25, v27, v28;
    void *v4, *v19, *v20, *v21, *v23, *v26, *v29;
    uint64_t v5, v7, v8, v10, v12, v16, v17, v18;
    struct s_144f298a0_0 *v6;
    struct s_144f29510_16 *v9;
    struct s_144f29510_32 *v13;
    struct s_144f29510_33 *v14;
    struct s_144f29510_34 *v15;
    struct s_144f29510_35 *v22;

    v1 = a1->f0x18_16;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(ptr_u *)*(uint64_u *)*(uint64_u *)(v4 + (v5 << 3));
            v7 = sub_144f29850(v6, 0x2c8d7182, 3);
            if ((uint8_t)v7 == 0) {
                v7 = sub_144f29850(v6, 0x2c8d7182, 0);
                if ((uint8_t)v7 == 0) {
                    v7 = sub_144f29850(v6, 0x2c8d7182, 1);
                }
            }
            v8 = sub_144f29850(v6, 0xfdd796cf, 3);
            if ((uint8_t)v8 != 0) goto continue_b8;
            v8 = sub_144f29850(v6, 0xfdd796cf, 0);
            if ((uint8_t)v8 == 0) {
                v8 = sub_144f29850(v6, 0xfdd796cf, 1);
            }
        continue_b8:
            v3 = v3 + (((uint8_t)v8 != 0) & ((uint8_t)v7 != 0));
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    v9 = (struct s_144f29510_16 *)sub_144f97130(16);
    if (v9 != NULL) {
        *(uint128_u *)v9 = 0;
    }
    if (v3 == 0) {
        v10 = 0;
    } else {
        v10 = sub_144d9c140(1, (uint64_t)v3 << 2);
        v9->f0x8_64 = v10;
        v9->f0x0_32 = v3;
    }
    if (__builtin_expect(!!(v2), 0)) {
        return v9;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(a1->f0x10_64 + (v12 << 3));
        v14 = (struct s_144f29510_33 *)v13->f0x0_64;
        v15 = (struct s_144f29510_34 *)v14->f0x0_64;
        v16 = sub_144f29850(v15, 0x2c8d7182, 3);
        if ((uint8_t)v16 == 0) {
            v16 = sub_144f29850(v15, 0x2c8d7182, 0);
            if ((uint8_t)v16 == 0) {
                v16 = sub_144f29850(v15, 0x2c8d7182, 1);
            }
        }
        v17 = sub_144f29850(v15, 0xfdd796cf, 3);
        if ((uint8_t)v17 == 0) {
            v17 = sub_144f29850(v15, 0xfdd796cf, 0);
            if ((uint8_t)v17 == 0) {
                v17 = sub_144f29850(v15, 0xfdd796cf, 1);
            }
        }
        v18 = sub_144f29850(v15, 0xc40fc6e4, 3);
        if ((uint8_t)v18 == 0) {
            v18 = sub_144f29850(v15, 0xc40fc6e4, 0);
            if ((uint8_t)v18 == 0) {
                v18 = sub_144f29850(v15, 0xc40fc6e4, 1);
            }
        }
        if (__builtin_expect(!!((uint8_t)v16 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)v17 != 0), 1)) {
                v19 = (void *)strstr(v14->f0xd08_64, "trees");
                v20 = (void *)v15->f0x50_64;
                v21 = v20 + ((uint32_t)(uint8_t)v16 << 4);
                if (__builtin_expect(!!(*(uint8_t *)(v21 - 4) == 0), 1)) {
                    v22 = (struct s_144f29510_35 *)sub_144ee12a0(v13->f0x10_64, *(uint16_u *)(v21 - 8));
                    if (__builtin_expect(!!(v22 != NULL), 1)) {
                        v23 = (void *)v14->f0xc88_64;
                        v24 = *(uint16_u *)(v22->f0x8_64 + 56);
                        v25 = lshr32((uint32_t)v24, (uint8_t)(8 - ((uint8_t)v24 & 7)));
                        v26 = v20 + ((uint32_t)(uint8_t)v17 << 4);
                        v27 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(v13->f0x8_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3)) + *(uint16_u *)(v23 + (uint64_t)*(uint16_u *)v23 * 24 + (uint64_t)*(uint16_u *)(v26 - 6) * 24 + 12)));
                        v28 = v11 + 1;
                        v9->f0x4_32 = v28;
                        v29 = (void *)(v10 + ((uint64_t)v11 << 2));
                        *(uint8_t *)(v29 + 1) = v25;
                        *(uint8_t *)v29 = ((v19 != NULL) << 7) | ((uint8_t)(v25 > v27 ? v27 : (uint32_t)(uint8_t)(v25 - 1)) & 0x7f);
                        *(uint8_t *)(v29 + 2) = v18;
                        *(uint8_t *)(v29 + 3) = v12;
                        v11 = v28;
                        goto continue_b29;
                    }
                }
                goto continue_b29;
            }
        }
    continue_b29:
        v12 = v12 + 1;
    } while (v1 != v12);
    return v9;
}
