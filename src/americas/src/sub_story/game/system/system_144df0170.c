#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/system/system_14014b890.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/network/network_140f64d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/system/system_1420cb510.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df0ac0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/system/system_14516d8c0.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d95d0.h"

uint64_t sub_144df0170(struct s_144df0170_0 *a1, uint8_t a2)
{
    struct s_144df0170_32 *v1;
    struct s_144df0170_33 *v2, *v15;
    uint64_t v3, v9, v10, v11, v12, v14, v21, v23, v24, v26, v27, v30;
    uint32_t v4, v6, v7, v8, v13, v16, v17, v18;
    void *v5;
    bool v19;
    struct s_144df0170_34 *v20;
    struct s_144e030b0_0 *v22;
    struct s_144e030b0_0 *v25;
    struct s_14001af40_1 *v28;
    struct s_144e030b0_0 *v29;
    uint8_t local_a0[12];
    uint8_t local_90[40];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144df0170_32 *)a1->f0x5780_64;
    v2 = (struct s_144df0170_33 *)a1->f0x20_64;
    v3 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v3 != (uint64_t)sub_145012750) {
        ((fn_t)v3)(a1, local_90, 1);
    } else {
        sub_145012750(a1, local_90, 1);
    }
    v4 = *(uint8_t *)&local_90[16];
    *(ptr_u *)&local_90[32] = a1;
    *(uint32_u *)&local_90[28] = v4;
    sub_14516d8c0((void *)v2 + 16);
    v5 = (void *)v1->f0x9c0_64;
    v6 = v1->f0x9b0_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v10 + 16;
        do {
            v13 = *(uint32_u *)(v5 + v12);
            if (a2 != 0 || v13 != *(uint32_u *)&local_90[28]) {
                v14 = *(uint64_u *)(v2->f0x0_64 + 72);
                if (v14 != (uint64_t)class_146696f80__vf9) {
                    ((fn_t)v14)(v2, local_90, v13);
                } else {
                    if ((uint8_t)v13 == 255) {
                        v15 = NULL;
                    } else {
                        v15 = v2;
                    }
                    *(ptr_u *)local_90 = (void *)&g_1462feb60;
                    *(ptr_u *)&local_90[8] = v15;
                    *(uint8_t *)&local_90[16] = v13;
                }
                sub_144df0470(v1, local_90);
            }
            if (v7 == v6) {
                v16 = v6;
                goto continue_b11;
            }
            v17 = v7;
            for (;;) {
                v18 = v17 + 1;
                if (v18 >= v6) {
                    v19 = v18 == v6;
                    v16 = v18;
                    if (v19) {
                        v16 = v6;
                        break;
                    }
                } else {
                    v16 = v18;
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) break;
                }
                v17 = v16;
            }
        continue_b11:
            v12 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 16;
            v7 = v16;
        } while (v12 != v11);
    }
    sub_144df0920(v1, v2, a2);
    v20 = *(ptr_u *)&local_90[32];
    v21 = *(uint64_u *)(v20->f0x0_64 + 64);
    if (v21 != (uint64_t)sub_14014b890) {
        ((fn_t)v21)(v20, local_90, 6);
    } else {
        sub_14014b890(v20, local_90, 6);
    }
    v22 = *(ptr_u *)local_90;
    if (v22 != NULL) {
        v23 = *(uint32_u *)&local_90[8];
        local_58 = *(uint128_t *)((void *)v1 + 2896);
        sub_144e030b0(v22, v23, &local_58);
    }
    v24 = *(uint64_u *)(v20->f0x0_64 + 48);
    if (v24 != (uint64_t)sub_14001af40) {
        ((fn_t)v24)(v20, local_a0, 0);
    } else {
        sub_14001af40(v20, local_a0, 0);
    }
    v25 = *(ptr_u *)local_a0;
    if (v25 != NULL) {
        v26 = *(uint32_u *)&local_a0[8];
        local_68 = *(uint128_t *)((void *)v1 + 2864);
        sub_144e030b0(v25, v26, &local_68);
    }
    v27 = *(uint64_u *)(v20->f0x0_64 + 48);
    if (v27 != (uint64_t)sub_14001af40) {
        v28 = (struct s_14001af40_1 *)((fn_t)v27)(v20, local_a0, 1);
    } else {
        v28 = (struct s_14001af40_1 *)sub_14001af40(v20, local_a0, 1);
    }
    v29 = *(ptr_u *)local_a0;
    if (v29 != NULL) {
        v30 = *(uint32_u *)&local_a0[8];
        local_68 = *(uint128_t *)((void *)v1 + 2880);
        v28 = (struct s_14001af40_1 *)sub_144e030b0(v29, v30, &local_68);
    }
    return (uint64_t)v28;
}

void sub_144df0470(struct s_144df0470_0 *a1, struct s_144df0470_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19;
    void *v7, *v11;
    uint128_t v8, v12;
    uint64_t v17;
    uint8_t local_20[12];

    v1 = a1->f0x9b0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_8;
    v3 = v1 - 1;
    v4 = v2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x9c0_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v2) goto continue_144df0548;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                v18 = *(uint8_t *)(v17 + 21);
                *(uint64_u *)local_20 = ((uint32_t)*(uint8_t *)(v17 + 20) << 5) + a1->f0x10_64;
                *(uint32_u *)&local_20[8] = v18;
                sub_144df0570(a2, local_20);
                return;
            continue_144df0548:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_144df0570(struct s_144df0570_0 *a1, void *a2)
{
    struct s_144df0570_32 *v1, *v8;
    uint64_t v2, v4, v6, v11, v12, v13;
    void *v3;
    uint32_t v5, v10;
    struct s_144df0570_33 *v7;
    struct s_144da5a50_0 *v9;
    uint8_t local_108[32];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[24];
    uint8_t local_b0[128];

    v1 = (struct s_144df0570_32 *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    v3 = (void *)v1->f0x0_64;
    v4 = *(uint64_u *)(v3 + 400);
    if (v4 != (uint64_t)class_146696f80__vf50) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v1, v2, v4, class_146696f80__vf50);
    } else {
        v6 = *(uint64_u *)(v3 + 208);
        if (v6 != (uint64_t)class_146696f80__vf26) {
            v7 = (struct s_144df0570_33 *)((fn_t)v6)(v1, v6, class_146696f80__vf26, class_146696f80__vf50);
        } else {
            v7 = (struct s_144df0570_33 *)v1->f0x3b30_64;
        }
        v5 = *(uint16_u *)(v7->f0x30_64 + (v2 << 2) + 2);
    }
    v8 = (struct s_144df0570_32 *)a1->f0x8_64;
    v9 = (struct s_144da5a50_0 *)v8->f0x8_64;
    *(uint32_u *)&local_c8[16] = 32;
    *(uint32_u *)&local_c8[20] = v5;
    sub_14505efe0(a1, local_c8, 0);
    if (v5 == 0) {
        v10 = 0;
    } else {
        v11 = *(uint32_u *)&local_c8[8];
        v12 = v5;
        do {
            *(uint32_u *)(local_108 + (v12 << 2) + 84) = v11;
            v11 = sub_144da5a50(v9, (uint32_t)v11);
            v12 = v12 - 1;
        } while (v12 != 0);
        v10 = *(uint32_u *)&local_c8[20];
    }
    v13 = *(uint64_u *)a2;
    *(ptr_u *)local_e8 = local_b0;
    *(uint32_u *)&local_e8[8] = v10;
    *(uint64_u *)local_d8 = v13;
    *(uint32_u *)&local_d8[8] = v5;
    sub_144df0680((void *)v8 + 16, local_e8, local_d8);
    return;
}

void sub_144df0680(struct s_144df0680_0 *a1, struct s_144df0680_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v16, *v17, *v18, *v20, *v22, *v36, *v48;
    int32_t v2, v5, v6, v7, v9, v28, v33, v37, v39;
    struct s_144df0680_32 *v4;
    uint32_t v8, v10, v11, v13, v14, v24, v25, v42, v43, v44, v45, v47, v55, v56;
    uint64_t v12, v15, v26, v27, v29, v31, v32, v34, v35, v46, v49, v50, v51, v52, v54, v57;
    v256_t v19, v21, v23;
    struct s_144df0680_33 *v30;
    int64_t v38;
    struct s_144df0680_34 *v40;
    uint16_t v41;
    uint128_t v53;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    local_50 = a3;
    v2 = *(uint32_u *)v1;
    if ((*(uint8_t *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 1) + 33) & 0x40) != 0) {
        v3 = (void *)a1->f0x8_64;
        local_58 = (uint64_t)v3;
        v4 = (struct s_144df0680_32 *)sub_144da1090(v3, (uint32_t)v2, local_48);
        v5 = v4->f0x4e_16 - (uint32_t)v4->f0x48_16;
        v6 = v5 + v2;
        if (v5 >= 2) {
            v7 = v2 + 2;
            v8 = v2 + 1;
            v9 = v6 > v7 ? v6 : v7;
            v10 = ~v2 + v9;
            if (v10 < 8 || (uint32_t)(v9 - 1) < v8) {
                v11 = v8;
            } else {
                if (v10 < 64) {
                    v12 = 0;
                } else {
                    v13 = v10 & 0xffffffc0;
                    v14 = v8;
                    v15 = v13;
                    do {
                        v16 = (void *)a1 + ((uint64_t)v14 << 1);
                        v17 = v16 + 32;
                        v18 = v16 + 64;
                        v19 = and256(*(v256_u *)v18, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                        v20 = v16 + 96;
                        v21 = and256(*(v256_u *)v20, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                        v22 = v16 + 128;
                        v23 = and256(*(v256_u *)v22, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                        *(v256_u *)v17 = and256(*(v256_u *)v17, v256(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff));
                        *(v256_u *)v18 = v19;
                        *(v256_u *)v20 = v21;
                        *(v256_u *)v22 = v23;
                        v14 = v14 + 64;
                        v15 = v15 - 64;
                    } while (v15 != 0);
                    if (v10 == v13) goto L_b15;
                    if (((uint8_t)v10 & 0x38) == 0) {
                        v11 = v8 + v13;
                        goto L_b14;
                    }
                    v12 = v13;
                }
                v24 = v10 & 0xfffffff8;
                v25 = v12 + (uint32_t)v2 + 1;
                v26 = (uint32_t)v12 - (uint64_t)v24;
                do {
                    v27 = (uint64_t)a1 + ((uint64_t)v25 << 1) + 32;
                    *(uint128_u *)v27 = *(uint128_u *)v27 & u128(0xbfffbfffbfffbfff, 0xbfffbfffbfffbfff);
                    v25 = v25 + 8;
                    v26 = v26 + 8;
                } while (v26 != 0);
                if (v10 == v24) goto L_b15;
                v11 = v8 + v24;
            }
            do {
            L_b14:
                v28 = v11 + 1;
                v29 = (uint64_t)a1 + ((uint64_t)v11 << 1) + 33;
                *(uint8_t *)v29 = *(uint8_t *)v29 & 0xbf;
                v11 = v28;
            } while ((int32_t)v11 < v6);
        }
    L_b15:
        v30 = (struct s_144df0680_33 *)local_58;
        v31 = v30->f0x1b0_64;
        v32 = 4 - ((uint64_t)v30->f0x1ac_32 << 2);
        v33 = 0xffffffff;
        for (;;) {
        break_b16:
            v34 = (int64_t)v33 << 2;
            v35 = v32 + v34;
            v36 = (void *)(v31 + v34);
            for (;;) {
                if (v35 == 0) goto break_144df06b7;
                v36 = v36 + 4;
                v35 = v35 + 4;
                v37 = *(int16_u *)v36;
                if (v2 <= v37 && v6 > v37) {
                    v38 = (uint64_t)v36 - v31;
                    v33 = v38 >> 2;
                    if ((uint32_t)((uint64_t)v38 >> 2) == -1) goto break_144df06b7;
                    v39 = *(int16_u *)(v31 + ((uint64_t)(uint32_t)((uint64_t)v38 >> 2) << 2) + 2);
                    v40 = (struct s_144df0680_34 *)sub_144da1090(local_58, (uint32_t)v39, local_44);
                    v41 = v40->f0x4e_16;
                    v42 = v40->f0x48_16;
                    if ((int32_t)((uint32_t)(v41 + (uint64_t)(uint32_t)v39) - v42) <= v39) break;
                    v43 = v39;
                    v44 = v41 - v42;
                    for (;;) {
                        v45 = v43 + 1;
                        v46 = (uint64_t)a1 + ((uint64_t)v43 << 1) + 33;
                        *(uint8_t *)v46 = *(uint8_t *)v46 & 0xbf;
                        v47 = v44 - 1;
                        if (v44 == 1) goto break_b16;
                        v43 = v45;
                        v44 = v47;
                    }
                }
            }
        }
    }
break_144df06b7:
    v48 = (void *)local_50;
    v49 = 0;
    v50 = 16;
    do {
        v51 = *(uint32_u *)(a2->f0x0_64 + (v49 << 2));
        v52 = *(uint64_u *)v48 + v50;
        v53 = *(uint128_t *)v52;
        v49 = v49 + 1;
        v54 = a1->f0x0_64 + v51 * 12;
        v55 = *(uint16_u *)(v54 + 34);
        *(uint128_t *)(a1->f0x18_64 + (((v55 & 0x7fff) + ((uint64_t)(v55 >> 15) << 2)) << 2)) = *(uint128_t *)(v52 - 16);
        v56 = *(uint16_u *)(v54 + 32);
        *(uint128_t *)(a1->f0x18_64 + (((v56 & 0x7fff) + ((uint64_t)(v56 >> 15) << 2)) << 2)) = v53;
        v57 = (uint64_t)a1 + (v51 << 1) + 33;
        *(uint8_t *)v57 = *(uint8_t *)v57 & 0x3f;
        v50 = v50 + 32;
    } while (v49 < a2->f0x8_32);
    return;
}

uint64_t sub_144df0920(struct s_144df0920_0 *a1, struct s_144df0ac0_1 *a2, uint8_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v12, v13, v14, v16, v17;
    uint64_t v7, v8, v9, v10, v11;
    bool v15, v18;

    v1 = (void *)a1->f0xb00_64;
    v2 = *(uint32_u *)v1;
    v3 = v1 + 16;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1424;
    v8 = (uint64_t)(v5 >> 4) * 1424;
    v9 = v8 + (v5 & 0xf) * 88;
    if (v9 == v7) {
        return v8;
    }
    v10 = v7 + 16;
    v11 = v9 + 16;
    if (a3 == 0) {
        for (;;) {
            v12 = *(uint32_u *)(v3 + v11);
            if (v12 != 12) {
                sub_144df0ac0(a1, a2, v12);
            }
            if (v5 == v4) {
                v8 = v4;
                goto continue_b24;
            }
            v13 = v5;
            for (;;) {
                v14 = v13 + 1;
                if (v14 >= v4) {
                    v15 = v14 == v4;
                    v8 = v14;
                    if (v15) {
                        v8 = v4;
                        break;
                    }
                } else {
                    v8 = v14;
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf)))) break;
                }
                v13 = v8;
            }
        continue_b24:
            v11 = (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf) * 88 + 16;
            if (v11 == v10) {
                return v8;
            }
            v5 = v8;
        }
    }
    do {
        sub_144df0ac0(a1, a2, *(uint32_u *)(v3 + v11));
        if (v5 == v4) {
            v8 = v4;
            goto continue_b11;
        }
        v16 = v5;
        for (;;) {
            v17 = v16 + 1;
            if (v17 >= v4) {
                v18 = v17 == v4;
                v8 = v17;
                if (v18) {
                    v8 = v4;
                    break;
                }
            } else {
                v8 = v17;
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf)))) break;
            }
            v16 = v8;
        }
    continue_b11:
        v11 = (uint64_t)((uint32_t)v8 >> 4) * 1424 + ((uint32_t)v8 & 0xf) * 88 + 16;
        v5 = v8;
    } while (v11 != v10);
    return v8;
}
