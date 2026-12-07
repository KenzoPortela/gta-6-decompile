#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c20280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/network/network_141e01270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428667e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46000.h"

int32_t sub_145c20280(struct s_145c202a0_1 *a1)
{
    struct s_145c202a0_0 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 != NULL) {
        return sub_145c202a0(v1, a1);
    }
    return 0xffffffff;
}

int32_t sub_145c202a0(struct s_145c202a0_0 *a1, struct s_145c202a0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v10, v11, v12, v15, v17, v19, v22, v25;
    uint8_t v3, v4, v5, v13, v21, v23;
    uint128_t v6, v7, v8;
    float v9, v14;
    uint64_t v16, v26, v27;
    void *v18, *v20, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43;
    uint8_t local_c8[48];
    uint8_t local_98[10];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[17];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140004b40(&g_1478b11b8);
    if (a1->f0x374_32 > 15) {
        v1 = 0xffffffff;
    } else {
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_c8[24] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_c8[32] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_c8[40] = 0xff7fffffff7fffff;
        v2 = a2->f0x0_32;
        if (v2 != 8) {
            if (v2 < 14) {
                switch ((uint64_t)v2) {
                case 0:
                    *(uint16_u *)&local_98[8] = 0;
                    goto L_b3;
                case 1:
                    v3 = 0;
                    goto L_b60;
                case 2:
                    *(uint16_u *)&local_98[8] = 1;
                    goto L_b3;
                case 3:
                    *(uint16_u *)&local_98[8] = 2;
                    goto L_b3;
                case 4:
                    v4 = 0;
                    goto L_b64;
                case 5:
                    v5 = 0;
                    break;
                case 6:
                    v4 = 3;
                    goto L_b64;
                case 7:
                    v5 = 3;
                    break;
                case 8:
                    goto L_145c20422;
                case 9:
                    v3 = 4;
                    goto L_b60;
                case 10:
                    *(uint16_u *)&local_98[8] = 5;
                    goto L_b3;
                case 11:
                    *(uint16_u *)&local_98[8] = 6;
                    goto L_b3;
                case 12:
                    v4 = 4;
                    goto L_b64;
                case 13:
                    v5 = 4;
                    break;
                default:
                    __unreachable();
                }
                *(uint8_t *)&local_98[8] = v5;
                *(uint8_t *)&local_98[9] = 3;
                v6 = *(uint128_t *)((void *)a2 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
                    v1 = 0xffffffff;
                    sub_144d9dab0(&g_1478b11b8);
                    return v1;
                }
                v7 = *(uint128_t *)((void *)a2 + 32);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                    v1 = 0xffffffff;
                    sub_144d9dab0(&g_1478b11b8);
                    return v1;
                }
                local_58 = v7;
                local_48 = v6;
                sub_142866810(local_c8, &local_48, &local_58);
                goto L_b3;
            L_b64:
                *(uint8_t *)&local_98[8] = v4;
                *(uint8_t *)&local_98[9] = 2;
                v8 = *(uint128_t *)((void *)a2 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
                    v1 = 0xffffffff;
                    sub_144d9dab0(&g_1478b11b8);
                    return v1;
                }
                v9 = a2->f0x30_f32;
                if (!(v9 > 0.0f)) {
                    v1 = 0xffffffff;
                    sub_144d9dab0(&g_1478b11b8);
                    return v1;
                }
                local_68 = (uint64_t)(v8 >> 32);
                sub_1428667e0(local_c8, (uint32_t)v8, &local_68, v9);
                goto L_b3;
            L_b60:
                *(uint8_t *)&local_98[8] = v3;
                *(uint8_t *)&local_98[9] = 1;
            }
        L_145c20422:
            v10 = a2->f0x38_32;
            if (v10 == 0) {
                v1 = 0xffffffff;
                sub_144d9dab0(&g_1478b11b8);
                return v1;
            }
            sub_142864c80(&local_88, v10);
            v11 = local_88;
            if ((uint32_t)sub_141301640(a1->f0x2d0_32, a1->f0x2d8_64, v11) == -1) {
                v1 = 0xffffffff;
                sub_144d9dab0(&g_1478b11b8);
                return v1;
            }
            local_84 = v11;
            sub_1406d25e0(local_c8, local_80, &local_84);
            if (*(uint8_t *)&local_80[16] != 1) {
                rbp = v11;
            } else {
                v12 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v12 & 0xf) << 2) + 16) = v11;
                rbp = v11;
            }
        } else {
            *(uint16_u *)&local_98[8] = 4;
        }
    L_b3:
        v13 = a1->f0x3a0_8;
        a1->f0x3a0_8 = v13 + 1;
        *(uint32_u *)local_98 = v13;
        v14 = a2->f0x34_f32;
        *(uint32_u *)&local_98[4] = v14 > 0.0f ? (uint32_t)f32_to_i64_trunc(v14 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
        sub_145c20700((void *)a1 + 880, local_80, local_98, local_c8);
        v15 = a1->f0x384_32;
        if (v15 != a1->f0x380_32) {
            v16 = v15;
        } else {
            v17 = v15 >> 1;
            ((void (*)(FD_ANYARGS))sub_140054850)((void *)a1 + 896, (v15 > 1 ? v17 : 1) + v15, (uint8_t)v17);
            v16 = a1->f0x384_32;
        }
        v18 = (void *)a1->f0x388_64;
        a1->f0x384_32 = v16 + 1;
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v16 << 2)) = v13;
        v19 = a1->f0x370_32;
        v20 = (void *)a1->f0x378_64;
        v21 = a1->f0x3a0_8;
        v22 = 255;
        do {
            if ((uint32_t)sub_145c46000(v19, v20, v21) == -1) break;
            v23 = v21 + 1;
            a1->f0x3a0_8 = v23;
            v21 = v23;
            v22 = v22 - 1;
        } while (v22 != 0);
        v24 = *(ptr_u *)&local_c8[8];
        v25 = *(uint32_u *)local_c8;
        if (v25 != 0) {
            v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
            v27 = 0;
            for (;;) {
                v28 = v24 + v27;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v28 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v28 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v28 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v28 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v28 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v28 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v28 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v28 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v28 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v28 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v28 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v28 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v28 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v28 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v28 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v27 = v27 + 80;
                if (v26 == v27) break;
            }
        }
        if (v24 != NULL) {
            sub_144d9c130(v24);
            v1 = v13;
        } else {
            v1 = v13;
        }
    }
    sub_144d9dab0(&g_1478b11b8);
    return v1;
}

void sub_145c20700(struct s_145c20780_0 *a1, struct s_145c20700_1 *a2, void *a3, struct s_145c20700_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_145c20780(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (v1 & 0xf) * 80 + ((uint64_t)(v1 >> 4) * 1296 + a2->f0x0_64);
        v3 = (void *)(v2 + 32);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)v3 = 0;
        sub_1403e1ac0(v3, a4);
        *(uint128_t *)(v2 + 48) = *(uint128_t *)((void *)a4 + 16);
        *(uint128_t *)(v2 + 64) = *(uint128_t *)((void *)a4 + 32);
        *(uint16_u *)(v2 + 88) = a4->f0x38_16;
        *(uint64_u *)(v2 + 80) = a4->f0x30_64;
    }
    return;
}

void sub_145c20780(struct s_145c20780_0 *a1, struct s_145c20780_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a3;
        v4 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 1296;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + v15 * 80 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = a1->f0x4_32;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(v11 + v24) = v9;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = (v10 << 4) | v24;
        v26 = (void *)a1->f0x8_64;
        v27 = a1->f0x0_32 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1296 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a2->f0x0_64 = (uint64_t)v26;
        a2->f0x8_32 = v27;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145c20920(a1, v2 << 1);
    }
    return;
}

void sub_145c20920(struct s_145c20920_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25, *v26;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19, v27;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = v9 + v10 * 80;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 1296;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            v24 = v12 + 16;
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v25 = v20 + v23 * 80;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v12;
            sub_1414e6bc0(v25 + 32, v24);
            *(uint128_t *)(v25 + 48) = *(uint128_t *)(v12 + 32);
            *(uint128_t *)(v25 + 64) = *(uint128_t *)(v12 + 48);
            *(uint16_u *)(v25 + 88) = *(uint16_u *)(v12 + 72);
            *(uint64_u *)(v25 + 80) = *(uint64_u *)(v12 + 64);
            *(uint8_t *)v11 = 128;
            sub_140c99be0(v24);
            v26 = v12 + 24;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1296;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
