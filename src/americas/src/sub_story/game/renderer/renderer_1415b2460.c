#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"

void sub_1415b2460(uint16_t a1, struct s_1415b2460_1 *a2, struct class_1463e2020 *a3, struct s_1415b2460_3 *a4)
{
    uint64_t rbp;
    struct s_1415b2460_32 *v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v21, v22, v24, v25, v26, v27, v29, v30,
        v33, v34, v35, v36;
    void *v9, *v13, *v23, *v31;
    uint128_t v10, v14, v28, v32;
    uint8_t v18;
    int16_t v19;
    struct s_1415b2460_33 *v20;

    v1 = (struct s_1415b2460_32 *)sub_1415b26c0(a3, a1);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        if (a4 != NULL) {
            v3 = v1->f0x18_32;
            if (v3 != 0) {
                v4 = a4->f0x60_32;
                v5 = v3 - 1;
                v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v8 = (v7 >> 16) ^ v7;
                v9 = (void *)v1->f0x20_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = v9 + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        rbp = (uint16_t)v15;
                        for (;;) {
                            v16 = ctz32((uint32_t)rbp);
                            if (*(uint32_u *)(v13 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1415b259d;
                            if (((v12 << 4) | v16) == -1) goto L_b2;
                            goto L_b2;
                        continue_1415b259d:
                            v17 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                            if (v17 != 0) {
                                rbp = v17;
                            } else {
                                rbp = v17;
                                break;
                            }
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
L_b2:
    v18 = 1;
    if (a2 != NULL) {
        v19 = a2->f0x1c_16;
        if (a1 != v19) {
            v20 = (struct s_1415b2460_33 *)sub_1415b26c0(a3, v19);
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                if (a4 == NULL) {
                    v18 = 0;
                } else {
                    v21 = v20->f0x18_32;
                    if (v21 != 0) {
                        v22 = a4->f0x60_32;
                        v23 = (void *)v20->f0x20_64;
                        v24 = v21 - 1;
                        v25 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                        v27 = (v26 >> 16) ^ v26;
                        v28 = (uint8_t)v27 & 0x7f;
                        v29 = v27 >> 7;
                        for (;;) {
                            v30 = v29 & v24;
                            v31 = v23 + (uint64_t)v30 * 144;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v33 != 0) {
                                v34 = (uint16_t)v33;
                                do {
                                    v35 = ctz32(v34);
                                    if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v22) goto continue_1415b2634;
                                    if (((v30 << 4) | v35) == -1) {
                                        v18 = 0;
                                        goto L_b8;
                                    }
                                    v18 = 0;
                                    goto L_b8;
                                continue_1415b2634:
                                    v36 = (v34 - 1) & v34;
                                    v34 = v36;
                                } while (v34 != 0);
                            }
                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                            v29 = v30 + 1;
                        }
                        v18 = 0;
                    } else {
                        v18 = 0;
                    }
                }
            }
        }
    }
L_b8:
    return;
}

void *sub_1415b26c0(struct class_1463e2020 *a1, uint64_t a2)
{
    struct s_1415b26c0_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v19, v21, v24, v26, v27, v30, v32, v33, v34,
        v38;
    void *v3, *v10, *v13, *v20, *v28, *v31, *v36, *v39;
    uint128_t v7, v11, v25, v29;
    bool v17;
    uint64_t v18, v22, v23, v35;
    struct s_1415b26c0_33 *v37;

    v1 = (struct s_1415b26c0_32 *)sub_1415b28a0(a1->f0x20_64);
    v2 = *(uint32_u *)&g_148564778;
    v3 = *(ptr_u *)&g_148564780;
    if (v2 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = v1->f0x8_32;
        v6 = v2 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v3 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) == v5) {
                        v4 = v15 | (v9 << 4);
                        goto break_b7;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b7:
    v17 = v4 == -1;
    v18 = v17 ? 0 : (v17 ? 0 : (uint64_t)v3 + (uint64_t)(v4 >> 4) * 400 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    v19 = *(uint32_u *)v18;
    if (v19 == 0) {
        return NULL;
    }
    v20 = *(ptr_u *)(v18 + 8);
    v21 = v19 - 1;
    v22 = a2 * 0xff51afd7ed558ccd;
    v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
    v24 = (v23 >> 33) ^ v23;
    v25 = (uint8_t)v24 & 0x7f;
    v26 = v24 >> 7;
    for (;;) {
        v27 = v26 & v21;
        v28 = v20 + (uint64_t)v27 * 272;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v30 != 0) {
            v31 = v28 + 16;
            v32 = (uint16_t)v30;
            do {
                v33 = ctz32(v32);
                if (*(uint64_u *)(v31 + (v33 << 4)) != a2) goto continue_1415b2878;
                v34 = (v27 << 4) | v33;
                if (v34 == -1) {
                    return NULL;
                }
                v35 = (v33 & 0xf) << 4;
                v36 = v20 + (uint64_t)(v34 >> 4) * 272;
                v37 = (struct s_1415b26c0_33 *)sub_1415b28a0(a1->f0x20_64);
                return (void *)((uint64_t)*(uint32_u *)(v36 + v35 + 24) * 40 + v37->f0x18_64);
            continue_1415b2878:
                v38 = (v32 - 1) & v32;
                v32 = v38;
            } while (v32 != 0);
        }
        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
            v39 = NULL;
            break;
        }
        v26 = v27 + 1;
    }
    return v39;
}

void *sub_1415b28a0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x52be6db1)   != 0 ? a1 : NULL;
}
