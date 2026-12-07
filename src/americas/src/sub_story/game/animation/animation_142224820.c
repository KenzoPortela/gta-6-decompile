#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224820.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"
#include "americas/src/sub_story/game/audio/audio_1451028f0.h"

void sub_142224820(struct s_142224820_0 *a1, struct class_1462fe9e8 *a2, uint32_t a3)
{
    uint64_t v1, v6, v12, v14, v17, v19, v22, v44, v49;
    struct s_142224820_32 *v2, *v41, *v47;
    uint32_t v3, v9, v10, v16, v23, v25, v27, v29, v30, v33, v35, v36, v37, v40, v42, v48;
    struct s_142224820_33 *v4, *v15, *v18, *v20, *v21, *v43;
    struct s_142224820_34 *v5, *v46;
    struct class_1462fe9e8 *v7;
    void *v8, *v11, *v13, *v24, *v26, *v31, *v34, *v39, *v45;
    uint128_t v28, v32;
    struct s_142224820_35 *v38;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[16];

    if (a1->f0x8_64 != 0) {
        return;
    }
    a1->f0xe0_8 = 1;
    a1->f0x18_32 = 0;
    local_78 = (uint64_t)a2;
    v1 = a3;
    *(v256_u *)local_70 = *(v256_u *)((void *)a1 + 160);
    v2 = (struct s_142224820_32 *)a1->f0x0_64;
    if (a3 == 0) {
        v3 = v2->f0x24_32;
        if (v3 == 0) {
            v4 = NULL;
            goto L_b67;
        }
        v5 = (struct s_142224820_34 *)v2->f0x28_64;
        local_80 = (uint64_t)a1;
        v6 = ((uint64_t)v3 << 6) + (uint64_t)v5;
        do {
            v7 = (struct class_1462fe9e8 *)local_78;
            if (v7 != NULL) {
                v7->f0x8_32 = v5->f0x0_32;
                v7->f0xc_32 = v5->f0x1c_32;
            }
            v8 = (void *)v5->f0x10_64;
            v9 = v5->f0xc_32;
            if (v9 == 0) {
                v10 = 0;
                v11 = v8;
            } else {
                v12 = (uint64_t)v9 << 3;
                v13 = v8 + v12;
                for (;;) {
                    v14 = *(uint64_u *)v8;
                    if (v14 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_70[24]))(local_70, v14, local_78)   == 0) break;
                    }
                    if (v12 == 8) {
                        v8 = v13;
                        break;
                    }
                    v8 = v8 + 8;
                    v12 = v12 - 8;
                }
                v10 = v5->f0xc_32;
                v11 = v8;
                v8 = (void *)v5->f0x10_64;
            }
            if ((uint64_t)v11 == (uint64_t)v8 + ((uint64_t)v10 << 3) || (((uint64_t)v11 - (uint64_t)v8) & 0x7fffffff8) == 0x7fffffff8) {
                v1 = v5->f0x4_32;
                a1 = (struct s_142224820_0 *)local_80;
                a1->f0x20_64 = (uint64_t)v5;
                goto L_b49;
            }
            v5 = (void *)v5 + 64;
        } while ((uint64_t)v5 != v6);
        v4 = NULL;
        a1 = (struct s_142224820_0 *)local_80;
        goto L_b67;
    }
    v15 = (struct s_142224820_33 *)v2->f0x18_64;
    v16 = v2->f0x14_32;
    if (v16 == 0) {
        v17 = 0;
        v18 = v15;
    } else {
        v19 = (uint64_t)v16 << 6;
        v20 = (void *)v15 + v19;
        v21 = v15;
        v22 = v19;
        do {
            if (v21->f0x0_32 == a3) {
                v23 = v1;
                v15 = v21;
                goto L_b33;
            }
            v21 = (void *)v21 + 64;
            v22 = v22 - 64;
        } while (v22 != 0);
        for (;;) {
            v24 = (void *)v15->f0x38_64;
            if (v24 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, v1)   != 0) break;
            }
            if (v19 == 64) {
                v15 = v20;
                break;
            }
            v15 = (void *)v15 + 64;
            v19 = v19 - 64;
        }
        v17 = v2->f0x14_32;
        v18 = (struct s_142224820_33 *)v2->f0x18_64;
    }
    if (v15 != NULL && (uint64_t)v15 != (uint64_t)v18 + (v17 << 6)) {
        v23 = v15->f0x0_32;
    L_b33:
        v25 = a1->f0x28_32;
        if (v25 != 0) {
            v26 = (void *)a1->f0x30_64;
            v27 = v25 - 1;
            v28 = (uint8_t)v23 & 0x7f;
            v29 = v23 >> 7;
            for (;;) {
                v30 = v29 & v27;
                v31 = v26 + (uint64_t)v30 * 272;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v34 + (v36 << 4)) != v23) goto continue_142224a36;
                        v37 = (v30 << 4) | v36;
                        if (v37 == -1) goto L_b49;
                        v38 = *(ptr_u *)(v26 + (uint64_t)(v37 >> 4) * 272 + ((v36 & 0xf) << 4) + 24);
                        if (v38 == NULL) goto L_b49;
                        if (v23 != a3) {
                            v39 = *(ptr_u *)(v38->f0x8_64 + 56);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39, v1, v27, v34)   != 0) {
                                VCALL(v38, 6)(v38, a1, v1);
                                v1 = v15->f0x0_32;
                            }
                        }
                        VCALL(v38, 1)(v38, local_50, a1);
                        goto L_b49;
                    continue_142224a36:
                        v40 = (v35 - 1) & v35;
                        v35 = v40;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
        }
    }
L_b49:
    if ((uint32_t)v1 == 0) {
        v4 = NULL;
    } else {
        v41 = (struct s_142224820_32 *)a1->f0x0_64;
        v42 = v41->f0x14_32;
        if (v42 == 0) {
            v4 = NULL;
        } else {
            v43 = (struct s_142224820_33 *)v41->f0x18_64;
            v44 = (uint64_t)v42 << 6;
            for (;;) {
                if (v43->f0x0_32 != (uint32_t)v1) goto continue_142224af5;
                v45 = (void *)v43->f0x38_64;
                if (v45 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v45, 3))(v45)   == 1) {
                        v46 = (struct s_142224820_34 *)sub_1451028f0(a1, v43, &local_78, 0);
                        if (v46 == NULL) break;
                        a1->f0x20_64 = (uint64_t)v46;
                        v1 = v46->f0x4_32;
                        break;
                    }
                }
                break;
            continue_142224af5:
                if (v44 == 64) break;
                v43 = (void *)v43 + 64;
                v44 = v44 - 64;
            }
            if ((uint32_t)v1 == 0) {
                v4 = NULL;
            } else {
                v47 = (struct s_142224820_32 *)a1->f0x0_64;
                v48 = v47->f0x14_32;
                if (v48 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142224820_33 *)v47->f0x18_64;
                    v49 = (uint64_t)v48 << 6;
                    while (v4->f0x0_32 != (uint32_t)v1) {
                        if (v49 == 64) {
                            v4 = NULL;
                            break;
                        }
                        v4 = (void *)v4 + 64;
                        v49 = v49 - 64;
                    }
                }
            }
        }
    }
L_b67:
    sub_14024ac20(a1, v4);
    sub_1401bd1f0(local_50, 0, 0);
    sub_1403c9020(local_50);
    return;
}
