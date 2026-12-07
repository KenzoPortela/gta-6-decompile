#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142804320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142804320(struct s_142804320_0 *a1)
{
    void *v1, *v2, *v4, *v10, *v12, *v14, *v15, *v18, *v23, *v32, *v34, *v40, *v42, *v44, *v45, *v48;
    int32_t v3, v9, v11, v33, v39, v41;
    uint64_t v5, v8, v35, v38;
    struct s_142804320_32 *v6;
    uint32_t v7, v16, v17, v22, v24, v25, v26, v27, v28, v29, v30, v31, v37, v46, v47;
    int64_t v13, v43;
    struct s_142804320_33 *v19, *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_142804320_34 *v36;
    struct s_142804320_35 *v49, *v50;
    struct s_1450cb0e0_0 *v51;
    uint64_t local_60;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    if (a1->f0x10_32 != 0) {
        v2 = (void *)sub_144d9c140(4, 128);
        v3 = a1->f0x8_32;
        if (v3 >= 1) {
            v4 = (void *)a1->f0x0_64;
            v5 = 0;
            for (;;) {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6 != NULL) break;
                v5 = v5 + 1;
                if ((uint64_t)v3 == v5) goto L_b37;
            }
            local_60 = (uint64_t)v1;
            v7 = 0;
            v8 = 32;
            v9 = v3;
            do {
                if (v6->f0x38_64 == 0 || (v6->f0x44_8 & 1) == 0) {
                    if (v7 != (uint32_t)v8) {
                        v10 = v2;
                    } else {
                        v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                        v10 = (void *)sub_144d9c140(4, v8 << 2);
                        if (v7 != 0) {
                            memcpy(v10, v2, (uint64_t)v7 << 2);
                        }
                        if (__builtin_expect(!!(v2 != NULL), 0)) {
                            sub_144d9c130(v2);
                        }
                    }
                    *(uint32_u *)(v10 + ((uint64_t)v7 << 2)) = v6->f0x0_32;
                    v9 = a1->f0x8_32;
                    v7 = v7 + 1;
                    v2 = v10;
                }
                v6 = (struct s_142804320_32 *)v6->f0x60_64;
                if (v6 != NULL) continue;
                v11 = v5 + 1;
                if (v11 >= v9) continue;
                v12 = (void *)a1->f0x0_64;
                v13 = (int64_t)v11 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v12 + (v13 << 3) - 8);
                    if (v6 != NULL) break;
                    if (v13 < v9) {
                        v13 = v13 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v13 - 1;
            } while (v6 != NULL);
            if (((v9 == 0) | (v7 == 0)) == 0) {
                v14 = v2 + ((uint64_t)v7 << 2);
                v15 = v2;
                do {
                    v16 = a1->f0x8_32;
                    if (v16 == 0) goto continue_b36;
                    v17 = *(uint32_u *)v15;
                    v18 = (void *)(a1->f0x0_64 + ((uint64_t)(v17 % v16) << 3));
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) goto continue_b36;
                    if (v17 != v19->f0x0_32) {
                        for (;;) {
                            v20 = (struct s_142804320_33 *)v19->f0x60_64;
                            if (v20 == NULL) goto continue_b36;
                            if (v17 == v20->f0x0_32) {
                                v18 = (void *)v19 + 96;
                                v19 = v20;
                                break;
                            }
                            v19 = v20;
                        }
                    }
                    *(uint64_u *)v18 = v19->f0x60_64;
                    v21 = (struct s_1450cb0e0_0 *)v19->f0x38_64;
                    if (v21 != NULL) {
                        sub_1450cb0e0(v21, (void *)v19 + 56);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 112);
                    a1->f0x10_32 = a1->f0x10_32 - 1;
                continue_b36:
                    v15 = v15 + 4;
                } while (v15 != v14);
            }
        }
    L_b37:
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v22 = a1->f0x18_32;
    v24 = v22 << 4;
    v23 = (void *)a1->f0x20_64;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    if ((v25 & 0xf) * 20 + (uint64_t)(v25 >> 4) * 336 != (uint64_t)(v22 & 0xfffffff) * 336) {
        v27 = v24;
        do {
            if (v25 != v27) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) break;
                    v28 = v25 + 1;
                    if (v27 == v28) {
                        v25 = v27;
                        break;
                    }
                    v25 = v28;
                }
            }
            sub_142804800((void *)a1 + 24, v25);
            v29 = a1->f0x18_32;
            v23 = (void *)a1->f0x20_64;
            v30 = v29 << 4;
            if (v25 == v30) goto continue_b55;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) break;
                v31 = v25 + 1;
                if (v30 == v31) {
                    v25 = v30;
                    break;
                }
                v25 = v31;
            }
        continue_b55:
            v27 = v30;
        } while ((v25 & 0xf) * 20 + (uint64_t)(v25 >> 4) * 336 != (uint64_t)(v29 & 0xfffffff) * 336);
    }
    if (a1->f0x38_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v32 = (void *)sub_144d9c140(4, 128);
    v33 = a1->f0x30_32;
    if (v33 >= 1) {
        v34 = (void *)a1->f0x28_64;
        v35 = 0;
        for (;;) {
            v36 = *(ptr_u *)(v34 + (v35 << 3));
            if (v36 != NULL) break;
            v35 = v35 + 1;
            if ((uint64_t)v33 == v35) goto L_b95;
        }
        local_60 = (uint64_t)v1;
        v37 = 0;
        v38 = 32;
        v39 = v33;
        do {
            if ((v36->f0x88_8 & 2) == 0 || v36->f0x60_64 != 0) {
                if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v36 + 120)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b74;
                if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v36 + 104)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b74;
            }
            if (v37 != (uint32_t)v38) {
                v40 = v32;
            } else {
                v38 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                v40 = (void *)sub_144d9c140(4, v38 << 2);
                if (v37 != 0) {
                    memcpy(v40, v32, (uint64_t)v37 << 2);
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
            }
            *(uint32_u *)(v40 + ((uint64_t)v37 << 2)) = v36->f0x0_32;
            v39 = a1->f0x30_32;
            v37 = v37 + 1;
            v32 = v40;
        L_b74:
            v36 = (struct s_142804320_34 *)v36->f0x90_64;
            if (v36 != NULL) continue;
            v41 = v35 + 1;
            if (v41 >= v39) continue;
            v42 = (void *)a1->f0x28_64;
            v43 = (int64_t)v41 + 1;
            for (;;) {
                v36 = *(ptr_u *)(v42 + (v43 << 3) - 8);
                if (v36 != NULL) break;
                if (v43 < v39) {
                    v43 = v43 + 1;
                } else {
                    break;
                }
            }
            v35 = v43 - 1;
        } while (v36 != NULL);
        if (((v39 == 0) | (v37 == 0)) == 0) {
            v44 = v32 + ((uint64_t)v37 << 2);
            v45 = v32;
            do {
                v46 = a1->f0x30_32;
                if (v46 == 0) goto continue_b94;
                v47 = *(uint32_u *)v45;
                v48 = (void *)(a1->f0x28_64 + ((uint64_t)(v47 % v46) << 3));
                v49 = *(ptr_u *)v48;
                if (v49 == NULL) goto continue_b94;
                if (v47 != v49->f0x0_32) {
                    for (;;) {
                        v50 = (struct s_142804320_35 *)v49->f0x90_64;
                        if (v50 == NULL) goto continue_b94;
                        if (v47 == v50->f0x0_32) {
                            v48 = (void *)v49 + 144;
                            v49 = v50;
                            break;
                        }
                        v49 = v50;
                    }
                }
                *(uint64_u *)v48 = v49->f0x90_64;
                v51 = (struct s_1450cb0e0_0 *)v49->f0x60_64;
                if (v51 != NULL) {
                    sub_1450cb0e0(v51, (void *)v49 + 96);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 160);
                a1->f0x38_32 = a1->f0x38_32 - 1;
            continue_b94:
                v45 = v45 + 4;
            } while (v45 != v44);
        }
    }
L_b95:
    if (v32 != NULL) {
        sub_144d9c130(v32);
    }
    sub_144d9dab0(v1); return;
}

void sub_142804800(struct s_142804800_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 336;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = v13 + 20;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 336;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 20;
            *(uint32_u *)(v22 + 32) = *(uint32_u *)(v13 + 16);
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 20;
            v28 = v7 + v26 * 20;
            *(uint32_u *)(v28 + 32) = *(uint32_u *)(v27 + 32);
            *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 336 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
