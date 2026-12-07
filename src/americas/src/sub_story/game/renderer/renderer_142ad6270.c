#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_1403415d0.h"
#include "americas/src/sub_story/game/system/system_140b1a020.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc3090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"
#include "americas/src/sub_story/game/script/script_145ceb960.h"

uint64_t sub_142ad6270(void *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1, v2, v3, v6, v12, v31;
    uint32_t v4, v5, v7, v8, v9, v11, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v36, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v50, v51, v53;
    void *v10, *v14, *v17, *v28, *v29, *v33, *v35, *v45, *v52, *v56;
    uint128_t v15;
    uint64_t v26, v32, v34, v37, v38, v49, v54, v55;
    struct s_142ad6270_32 *v27;
    uint16_t v30;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = a7;
    local_66 = v6;
    local_67 = v2;
    local_65 = v1;
    local_58 = (uint64_t)a2;
    local_5c = v5;
    local_60 = v4;
    local_68 = v3;
    for (;;) {
        v7 = *(uint32_u *)&g_14ab7eae8;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(uint32_u *)a2;
            v10 = *(ptr_u *)&g_14ab7eaf0;
            v11 = v7 - 1;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = (v9 >> 7) & v11;
            for (;;) {
                v14 = v10 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 24) != v9) goto continue_142ad633d;
                        v20 = v7 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b19;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b19:
                        v25 = *(uint32_u *)a1;
                        v26 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24;
                        v27 = (struct s_142ad6270_32 *)(v26 + 24);
                        v28 = (void *)(v26 + 32);
                        v29 = (void *)v27->f0x0_64;
                        v30 = *(uint16_u *)v28;
                        if (v30 == 0) {
                            v31 = 1;
                        } else {
                            v32 = (uint64_t)v30 * 9 + (uint64_t)v30 * 18 + (uint64_t)v29 + v30;
                            v33 = v29;
                            v34 = 0;
                            v31 = 1;
                            do {
                                v34 = *(uint32_u *)v33 == v25 ? (uint64_t)v33 : v34;
                                v35 = v33 + 28;
                                v31 = v31 & (*(int32_u *)(v33 + 20) <= (int32_t)a4);
                                v33 = v35;
                            } while ((uint64_t)v33 != v32);
                            if (v34 != 0) {
                                *(uint32_u *)(v34 + 8) = *(uint32_u *)a3;
                                *(uint32_u *)(v34 + 20) = a4;
                                *(uint32_u *)(v34 + 12) = v4;
                                *(uint32_u *)(v34 + 16) = v5;
                                v36 = v5;
                                goto L_b33;
                            }
                        }
                        v37 = v30;
                        v38 = v30;
                        v39 = v25;
                        goto break_b26;
                    continue_142ad633d:
                        v40 = (v18 - 1) & v18;
                        v18 = v40;
                    } while (v18 != 0);
                }
                v41 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v41 != 0) break;
                v13 = (v13 + 1) & v11;
            }
            v42 = *(uint32_u *)&g_14ab7eaec;
            if (v42 != v7 * 1392 / 100) {
                v43 = ctz32(v41);
                *(uint8_t *)(v14 + v43) = v12;
                *(uint32_u *)&g_14ab7eaec = *(uint32_u *)&g_14ab7eaec + 1;
                v44 = (v13 << 4) | v43;
                v45 = *(ptr_u *)&g_14ab7eaf0;
                v46 = *(uint32_u *)&g_14ab7eae8 << 4;
                if (v44 == v46) {
                    v47 = v44;
                } else {
                    v47 = v44;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                        v48 = v47 + 1;
                        if (v46 == v48) {
                            v47 = v46;
                            break;
                        }
                        v47 = v48;
                    }
                }
                v49 = (uint64_t)v45 + (uint64_t)(v47 >> 4) * 400 + (uint64_t)(v47 & 0xf) * 24;
                v27 = (struct s_142ad6270_32 *)(v49 + 24);
                *(uint32_u *)(v49 + 16) = *(uint32_u *)a2;
                v28 = (void *)(v49 + 32);
                v27->f0x0_64 = 0;
                *(uint32_u *)v28 = 0;
                v37 = 0;
                v38 = 0;
                v29 = NULL;
                v39 = *(uint32_u *)a1;
                v31 = 1;
                break;
            }
            v8 = v42;
        }
        sub_141fc3090(v8 << 1);
        a4 = (uint32_t)a4;
    }
break_b26:
    v50 = *(uint32_u *)a2;
    v51 = *(uint32_u *)a3;
    if ((uint16_t)v37 != v27->f0xa_16) {
        v52 = v29;
    } else {
        local_50 = v51;
        local_4c = v50;
        local_48 = (uint64_t)v28;
        local_64 = a4;
        v53 = (uint32_t)(uint16_t)v37 + 16;
        v52 = (void *)sub_144d9c140(4, (uint16_t)v37 + (uint64_t)(v53 * 27) + 16);
        v54 = v38 * 9 + v38 * 18 + v38;
        memcpy(v52, v29, v54);
        v55 = v54 + (uint64_t)v52;
        if (v52 != NULL) {
            *(uint64_u *)v55 = 0;
            *(uint32_u *)(v55 + 8) = 0;
        }
        *(uint64_u *)(v55 + 28) = 0;
        *(uint32_u *)(v55 + 36) = 0;
        *(uint64_u *)(v55 + 56) = 0;
        *(uint32_u *)(v55 + 64) = 0;
        *(uint64_u *)(v55 + 84) = 0;
        *(uint32_u *)(v55 + 92) = 0;
        *(uint64_u *)(v55 + 112) = 0;
        *(uint32_u *)(v55 + 120) = 0;
        *(uint64_u *)(v55 + 140) = 0;
        *(uint32_u *)(v55 + 148) = 0;
        *(uint64_u *)(v55 + 168) = 0;
        *(uint32_u *)(v55 + 176) = 0;
        *(uint64_u *)(v55 + 196) = 0;
        *(uint32_u *)(v55 + 204) = 0;
        *(uint64_u *)(v55 + 224) = 0;
        *(uint32_u *)(v55 + 232) = 0;
        *(uint64_u *)(v55 + 252) = 0;
        *(uint32_u *)(v55 + 260) = 0;
        *(uint64_u *)(v55 + 280) = 0;
        *(uint32_u *)(v55 + 288) = 0;
        *(uint64_u *)(v55 + 308) = 0;
        *(uint32_u *)(v55 + 316) = 0;
        *(uint64_u *)(v55 + 336) = 0;
        *(uint32_u *)(v55 + 344) = 0;
        *(uint64_u *)(v55 + 364) = 0;
        *(uint32_u *)(v55 + 372) = 0;
        *(uint64_u *)(v55 + 392) = 0;
        *(uint32_u *)(v55 + 400) = 0;
        *(uint64_u *)(v55 + 420) = 0;
        *(uint32_u *)(v55 + 428) = 0;
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        v27->f0xa_16 = v53;
        v27->f0x0_64 = (uint64_t)v52;
        v37 = *(uint16_u *)v28;
        v38 = v37;
        a4 = (uint32_t)a4;
    }
    *(uint16_u *)v28 = (uint32_t)v37 + 1;
    v34 = v38 * 9 + v38 * 18 + v38;
    v56 = v52 + v34;
    *(uint32_u *)v56 = v39;
    *(uint32_u *)(v56 + 4) = v50;
    *(uint32_u *)(v56 + 8) = v51;
    *(uint32_u *)(v56 + 12) = v4;
    *(uint32_u *)(v56 + 16) = v5;
    *(uint32_u *)(v56 + 20) = a4;
    *(uint8_t *)(v56 + 24) = v2;
    *(uint8_t *)(v56 + 25) = v6;
    v36 = v5;
L_b33:
    if (v1 != 0 || v31 != 0) {
        v34 = sub_145525590(&g_14ab7eab0, *(uint32_u *)a2, v1, 0, v3);
    }
    if ((v36 & v4) == -1) {
        return v34;
    }
    return sub_142ad6730(a2);
}

int32_t sub_142ad6730(void *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = *(ptr_u *)&g_14ab7eb80;
    v2 = *(uint32_u *)&g_14ab7eb7c;
    if (v2 != 0) {
        v3 = *(uint32_u *)a1;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v1 + v5) == v3) {
                return (uint64_t)v2;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 == *(uint32_u *)&g_14ab7eb78) {
        ((void (*)(FD_ANYARGS))sub_145ceb960)(&g_14ab7eb78, (v2 > 1 ? v2 >> 1 : 1) + v2, &g_14ab7eb78);
        v6 = *(uint32_u *)&g_14ab7eb7c;
        v1 = *(ptr_u *)&g_14ab7eb80;
    } else {
        v6 = v2;
    }
    *(uint32_u *)&g_14ab7eb7c = (uint32_t)v6 + 1;
    *(uint32_u *)(v1 + (v6 << 2)) = *(uint32_u *)a1;
    return v6;
}
