#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/audio/audio_14076a160.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_144e23f40.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"
#include "americas/src/sub_story/game/task/ai_1453bb640.h"
#include "americas/src/sub_story/game/task/ai_1453bb680.h"
#include "americas/src/sub_story/game/task/ai_1453bb6f0.h"
#include "americas/src/sub_story/game/system/system_14555ca10.h"
#include "americas/src/sub_story/game/audio/audio_14555ca30.h"
#include "americas/src/sub_story/game/audio/audio_14555ca50.h"

void sub_1407696f0(uint32_t a1)
{
    struct s_1407696f0_32 *v1;
    uint32_t v2, v4, v7, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v26, v28, v30, v31, v34,
        v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v56;
    uint64_t v3, v6, v24, v27, v55;
    struct s_1407696f0_33 *v5;
    void *v8, *v14, *v17, *v29, *v32, *v35, *v51;
    uint128_t v11, v15, v33;
    uint8_t v25;
    struct s_140769c90_0 *v41;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[12];
    uint64_t local_60;

    if (a1 == 32) {
        sub_14076a160();
        *(uint32_u *)&g_149df796c = 0;
        local_60 = (uint64_t)&g_14a024230;
        sub_145350ed0(&local_60, local_70);
        v1 = *(ptr_u *)local_70;
        v2 = *(uint32_u *)&local_70[8];
        if (((v2 != -1) | (v1 != NULL)) != 1) {
            *(uint8_t *)&g_149df7910 = 1;
            return;
        }
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_74);
            v4 = local_74;
            v5 = (struct s_1407696f0_33 *)sub_144e23f40(v4);
            sub_1453bb6f0(v5);
            if ((uint8_t)sub_1453bb610(v4) != 0) {
                v5->f0x4_8 = 51;
            }
            if (sub_1453bb640(v4) == 0) goto continue_b7;
            sub_140769af0(&local_80, v4);
            v6 = local_80;
            if (v6 == 0) goto continue_b7;
            v7 = *(uint32_u *)&g_149df7928;
            v8 = *(ptr_u *)&g_149df7930;
            if (v7 == 0) {
                v9 = v7 << 4;
            } else {
                v10 = v7 - 1;
                v11 = (uint8_t)v6 & 0x7f;
                v12 = (uint32_t)v6 >> 7;
                for (;;) {
                    v13 = v12 & v10;
                    v14 = v8 + (uint64_t)v13 * 528;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + (v19 << 5)) != v6) goto continue_140769872;
                            v20 = v19 | (v13 << 4);
                            if (v20 == -1) {
                                v9 = v7 << 4;
                                goto L_b19;
                            }
                            v21 = v7 << 4;
                            if (v20 == v21) {
                                v9 = v20;
                                goto L_b19;
                            }
                            v9 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 528 + (v9 & 0xf)))) goto L_b19;
                                v22 = v9 + 1;
                                if (v21 == v22) {
                                    v9 = v21;
                                    goto L_b19;
                                }
                                v9 = v22;
                            }
                        continue_140769872:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v9 = v7 << 4;
            }
        L_b19:
            v24 = (uint64_t)(v9 >> 4) * 528 + ((v9 & 0xf) << 5);
            if (v24 == (uint64_t)(v7 & 0xfffffff) * 528) {
                v25 = (uint8_t)v6 & 0x7f;
                v26 = (uint32_t)v6 >> 7;
                v27 = v7;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v27 == 0), 0)) {
                        v28 = 0;
                    } else {
                        v29 = *(ptr_u *)&g_149df7930;
                        v30 = v27 - 1;
                        v31 = v30 & v26;
                        for (;;) {
                            v32 = v29 + (uint64_t)v31 * 528;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = v32 + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint64_u *)(v35 + (v37 << 5)) != v6) goto continue_140769974;
                                    v38 = (uint32_t)v27 << 4;
                                    v39 = v37 | (v31 << 4);
                                    if (v39 == v38) {
                                        v40 = v38;
                                        v41 = v29 + (uint64_t)(v40 >> 4) * 528 + ((v40 & 0xf) << 5) + 24;
                                        goto L_b21;
                                    }
                                    v42 = v39;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v42 >> 4) * 528 + (v42 & 0xf)))) goto continue_140769a16;
                                        v43 = v42;
                                        v41 = v29 + (uint64_t)(v43 >> 4) * 528 + ((v43 & 0xf) << 5) + 24;
                                        goto L_b21;
                                    continue_140769a16:
                                        v44 = v42 + 1;
                                        v42 = v44;
                                    } while (v38 != v42);
                                    v45 = v38;
                                    v41 = v29 + (uint64_t)(v45 >> 4) * 528 + ((v45 & 0xf) << 5) + 24;
                                    goto L_b21;
                                continue_140769974:
                                    v46 = (v36 - 1) & v36;
                                    v36 = v46;
                                } while (v36 != 0);
                            }
                            v47 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            if (v47 != 0) break;
                            v31 = (v31 + 1) & v30;
                        }
                        v48 = *(uint32_u *)&g_149df792c;
                        if (v48 != (uint32_t)v27 * 1392 / 100) break;
                        v28 = v48;
                    }
                    sub_140769ee0(v28 << 1);
                    v27 = *(uint32_u *)&g_149df7928;
                }
                v49 = ctz32(v47);
                *(uint8_t *)(v32 + v49) = v25;
                *(uint32_u *)&g_149df792c = *(uint32_u *)&g_149df792c + 1;
                v50 = (v31 << 4) | v49;
                v51 = *(ptr_u *)&g_149df7930;
                v52 = *(uint32_u *)&g_149df7928 << 4;
                if (v50 == v52) {
                    v53 = v50;
                } else {
                    v53 = v50;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v53 >> 4) * 528 + (v53 & 0xf)))) break;
                        v54 = v53 + 1;
                        if (v52 == v54) {
                            v53 = v52;
                            break;
                        }
                        v53 = v54;
                    }
                }
                v55 = ((v53 & 0xf) << 5) + ((uint64_t)(v53 >> 4) * 528 + (uint64_t)v51);
                *(uint64_u *)(v55 + 16) = v6;
                sub_1413d6280(v55 + 24);
                v41 = v51 + (uint64_t)(v53 >> 4) * 528 + ((v53 & 0xf) << 5) + 24;
            } else {
                v41 = v8 + (v24 + 16) + 8;
            }
        L_b21:
            sub_140769c90(v41, v4);
        continue_b7:
            sub_144eaa760(local_70);
            v1 = *(ptr_u *)local_70;
            v56 = *(uint32_u *)&local_70[8];
            v3 = v56;
        } while (((v56 != -1) | (v1 != NULL)) != 0);
        *(uint8_t *)&g_149df7910 = 1;
    } else if (a1 == 2) {
        sub_1453bb680(*(uint32_u *)&g_14a024240); return;
    }
    return;
}

void sub_140769af0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v14, *v17;
    bool v6;
    uint128_t v11, v15;
    uint64_t v25, v26;

    v1 = *(uint32_u *)&g_149df7998;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_149df79a0;
        v3 = v1 << 4;
    } else {
        v4 = a2 & 0x3fffff;
        v5 = v1 - 1;
        v6 = v4 != 0x3fffff;
        v7 = v6 ? v4 : 0xffffffff;
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v2 = *(ptr_u *)&g_149df79a0;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v2 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    v20 = *(uint32_u *)(v17 + (v19 << 4)) & 0x3fffff;
                    if ((uint8_t)(v20 != 0x3fffff ? (uint32_t)((v4 == v20) & v6) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_140769bd0;
                    v21 = v19 | (v13 << 4);
                    if (__builtin_expect(!!(v21 == -1), 1)) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v22 = v1 << 4;
                    if (v21 == v22) {
                        v3 = v21;
                        goto L_b10;
                    }
                    v3 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) goto L_b10;
                        v23 = v3 + 1;
                        if (v22 == v23) {
                            v3 = v22;
                            goto L_b10;
                        }
                        v3 = v23;
                    }
                continue_140769bd0:
                    v24 = (v18 - 1) & v18;
                    v18 = v24;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v25 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v25 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v26 = *(uint64_u *)(v2 + (v25 + 16) + 8);
    } else {
        v26 = 0;
    }
    *(uint64_u *)a1 = v26;
    return;
}

void sub_140769c90(struct s_140769c90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v9, v10, v13, v14, v15, v19, v20, v22, v24;
    struct s_140769c90_32 *v2;
    void *v3, *v11, *v16, *v21;
    uint64_t v5, v6, v8, v12, v17, v18, v23, v25, v26;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = (struct s_140769c90_32 *)sub_144da24a0(&g_14a024230, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v3 + v6) & 0x3fffff;
            if (((v7 != 0x3fffff) & (v1 == v7)) != 0) goto L_b15;
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v4 != a1->f0x0_32) {
        v8 = v4;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = a1->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x8_64;
            if (v10 != 1) {
                memcpy(v3, v11, (uint64_t)v10 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v11;
            }
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v9;
        v8 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v8 + 1;
    *(uint32_u *)(v3 + (v8 << 2)) = a2;
L_b15:
    sub_1451c62e0(&g_14a024230, &local_4c, a2);
    v13 = local_4c;
    v14 = v13 & 0x3fffff;
    if (v14 != 0x3fffff) {
        sub_140769c90(a1, v13);
    }
    sub_1452a0090(v2->f0x10_64, v2->f0x20_32, local_48);
    v15 = *(uint32_u *)&local_48[8];
    if (v15 != 0) {
        v16 = *(ptr_u *)local_48;
        v17 = (uint64_t)v15 << 2;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v16 + v18);
            v20 = v19 & 0x3fffff;
            if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v20 == v14) & (v20 != 0x3fffff)) : (uint32_t)(v20 == 0x3fffff)) == 0) {
                sub_140769c90(a1, v19);
            }
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    v21 = (void *)v2->f0x10_64;
    v22 = v2->f0x20_32;
    v23 = sub_14555ca10(v21, v22);
    if (v23 == 0) {
        v24 = v22;
    } else {
        sub_144feb2d0(&g_14a024230, &local_50, v23);
        sub_140769c90(a1, local_50);
        v21 = (void *)v2->f0x10_64;
        v24 = v2->f0x20_32;
    }
    v25 = sub_14555ca30(v21, v24);
    if (v25 != 0) {
        sub_144feb2d0(&g_14a024230, &local_54, v25);
        sub_140769c90(a1, local_54);
        v21 = (void *)v2->f0x10_64;
        v24 = v2->f0x20_32;
    }
    v26 = sub_14555ca50(v21, v24);
    if (v26 != 0) {
        sub_144feb2d0(&g_14a024230, &local_58, v26);
        sub_140769c90(a1, local_58);
    }
    return;
}

void sub_140769ee0(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27, *v28, *v30, *v32, *v33, *v35, *v36;
    uint32_t v2, v19, v20, v24, v25, v29, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v34, v37;
    uint128_t v23;

    v1 = *(ptr_u *)&g_149df7930;
    v2 = *(uint32_u *)&g_149df7928;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_149df7930 = v10;
    *(uint32_u *)&g_149df7928 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
            v17 = *(ptr_u *)&g_149df7930;
            v18 = v14 + (v15 << 5);
            v19 = *(uint64_u *)v18;
            v20 = *(uint32_u *)&g_149df7928 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 528;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = v22 + (v25 << 5);
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v18;
            v27 = v26 + 24;
            *(uint128_u *)v27 = 0;
            v28 = v18 + 12;
            v29 = *(uint32_u *)v28;
            v30 = v18 + 8;
            v31 = *(uint32_u *)v30;
            if (__builtin_expect(!!(((v31 != 0) | (v29 == 0)) != 1), 0)) {
                v32 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                v33 = v26 + 32;
                *(ptr_u *)v33 = v32;
                if (v32 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v29;
                memcpy(v32, *(uint64_u *)(v18 + 16), (uint64_t)*(uint32_u *)v28 << 2);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v27 = *(uint64_u *)v30;
                *(uint64_u *)v30 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v27 = v31;
                *(uint32_u *)(v26 + 28) = v29;
            }
            v35 = v26 + 32;
            *(uint64_u *)v35 = 0;
            v36 = v18 + 16;
            *(uint64_u *)v35 = *(uint64_u *)v36;
            *(uint64_u *)v36 = 0;
            *(uint32_u *)v30 = 0;
            *(uint8_t *)(v26 + 40) = *(uint8_t *)(v18 + 24);
            *(uint8_t *)v16 = 128;
            *(uint32_u *)v28 = 0;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)v30 = 0;
            *(uint64_u *)v36 = 0;
        continue_b14:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 528;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
