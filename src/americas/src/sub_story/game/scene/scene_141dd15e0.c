#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"

int16_t sub_141dd15e0(struct s_141dd15e0_0 *a1)
{
    uint32_t v1, v28, v32, v36, v37, v39, v40, v41, v42, v43, v44, v46, v47, v49, v50, v53, v54, v55,
        v56, v57, v58, v59, v61, v62, v63;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v27, *v30, *v35, *v48, *v51, *v60;
    uint64_t v3, v4, v22, v25, v26, v31;
    uint16_t v21, v23;
    struct s_141dd15e0_32 *v24;
    struct s_141dd15e0_33 *v29;
    int32_t v33;
    struct s_141dd15e0_34 *v34;
    struct s_141dd15e0_35 *v38;
    uint8_t v45;
    uint128_t v52;
    uint8_t local_74[28];

    v1 = *(uint32_u *)&g_14a1efc28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1efc30;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a1efc2c = 0;
    v21 = a1->f0x8_16;
    if (v21 == 0) {
        return v21;
    }
    *(ptr_u *)&local_74[12] = a1;
    v22 = 0;
    v23 = v21;
    do {
        v24 = (struct s_141dd15e0_32 *)(a1->f0x0_64 + v22 * 24);
        if (v24->f0xc_32 == 0) goto continue_b65;
        *(uint64_u *)&local_74[4] = v22;
        *(ptr_u *)&local_74[20] = v24;
        v25 = 0;
        do {
            v26 = v24->f0x10_64 + v25 * 88;
            v27 = (void *)(v26 + 12);
            v28 = *(uint32_u *)v27;
            if (v28 != 0) {
                v29 = *(ptr_u *)&g_14a9ec8e0;
                v30 = *(ptr_u *)(v26 + 16);
                v31 = 0;
                v32 = v28;
                do {
                    v33 = (uint32_t)sub_1452afef0(v29, 2, *(uint32_u *)(v30 + v31 * 56));
                    if (v33 < 0) goto continue_b47;
                    v34 = *(ptr_u *)(v29->f0x90_64 + ((uint64_t)(uint32_t)v33 << 3));
                    if (v34->f0x18_16 == 0) goto continue_b47;
                    v35 = (void *)v34->f0x10_64;
                    v36 = 0;
                    do {
                        sub_144f52410(v35, local_74, v36);
                        v37 = *(uint32_u *)local_74;
                        if ((~v37 & 0x3fffff) == 0) goto continue_141dd17b3;
                        v38 = (struct s_141dd15e0_35 *)sub_144e929d0(v37);
                        if (v38 != NULL && v38->f0x1dc_32 - 7 >= 2) {
                            v22 = *(uint64_u *)&local_74[4];
                            goto L_b57;
                        }
                    continue_141dd17b3:
                        v39 = v36 + 1;
                        v36 = v39;
                    } while (v36 < v34->f0x18_16);
                    v32 = *(uint32_u *)v27;
                continue_b47:
                    v31 = v31 + 1;
                } while (v31 < v32);
            }
            v22 = *(uint64_u *)&local_74[4];
            v40 = (uint32_t)sub_1452afeb0((uint16_t)v22, (uint32_t)v25);
            v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
            v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
            v43 = (v42 >> 16) ^ v42;
            v44 = v43 >> 7;
            v45 = (uint8_t)v43 & 0x7f;
            for (;;) {
                v46 = *(uint32_u *)&g_14a1efc28;
                if (v46 == 0) {
                    v47 = 0;
                } else {
                    v48 = *(ptr_u *)&g_14a1efc30;
                    v49 = v46 - 1;
                    v50 = v49 & v44;
                    for (;;) {
                        v51 = v48 + (uint64_t)v50 * 80;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v53 != 0) {
                            v54 = (uint16_t)v53;
                            for (;;) {
                                if (*(uint32_u *)(v51 + ((uint64_t)ctz32(v54) << 2) + 16) == v40) goto L_b57;
                                v55 = (v54 - 1) & v54;
                                if (v55 == 0) break;
                                v54 = v55;
                            }
                        }
                        v56 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v56 == 0) goto continue_141dd1931;
                        v57 = *(uint32_u *)&g_14a1efc2c;
                        if (v57 == v46 * 1392 / 100) {
                            v47 = v57;
                            break;
                        }
                        v58 = ctz32(v56);
                        *(uint8_t *)(v51 + v58) = v45;
                        *(uint32_u *)&g_14a1efc2c = *(uint32_u *)&g_14a1efc2c + 1;
                        v59 = (v50 << 4) | v58;
                        v60 = *(ptr_u *)&g_14a1efc30;
                        v61 = *(uint32_u *)&g_14a1efc28 << 4;
                        if (v59 == v61) {
                            v62 = v59;
                        } else {
                            v62 = v59;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 80 + (v62 & 0xf)))) break;
                                v63 = v62 + 1;
                                if (v61 == v63) {
                                    v62 = v61;
                                    break;
                                }
                                v62 = v63;
                            }
                        }
                        *(uint32_u *)(v60 + (uint64_t)(v62 >> 4) * 80 + ((uint64_t)(v62 & 0xf) << 2) + 16) = v40;
                        goto L_b57;
                    continue_141dd1931:
                        v50 = (v50 + 1) & v49;
                    }
                }
                sub_1454e39d0(&g_14a1efc28, v47 << 1);
            }
        L_b57:
            v24 = *(ptr_u *)&local_74[20];
            v25 = v25 + 1;
        } while (v25 < v24->f0xc_32);
        a1 = *(ptr_u *)&local_74[12];
        v23 = a1->f0x8_16;
    continue_b65:
        v22 = v22 + 1;
    } while (v22 < v23);
    return v23;
}
