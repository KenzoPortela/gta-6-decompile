#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141745270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f602d0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/camera/camera_14178bbf0.h"
#include "americas/src/sub_story/game/network/network_141de8cf0.h"
#include "americas/src/sub_story/game/network/network_1420810f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

int8_t sub_141745270(struct s_141745270_0 *a1)
{
    uint64_t v1, v17, v18, v23, v29, v39, v45;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v30, v37, v46, v48, v49, v50, v51, v56, v58, v59;
    void *v4, *v9, *v12, *v20, *v41, *v52, *v53;
    uint128_t v6, v10, v44;
    struct s_141745270_32 *v16;
    uint16_t v19, v31;
    struct s_141745270_33 *v21, *v26, *v28, *v33, *v36, *v38;
    struct s_141745270_34 *v22, *v24, *v34;
    struct class_146600350 *v25, *v35;
    struct s_141745270_35 *v27;
    struct s_141745270_37 *v32;
    struct s_1417459f0_0 *v40;
    v256_t v42;
    struct s_141745270_38 *v43;
    struct s_141745270_41 *v47;
    struct s_141745270_40 *v54;
    struct s_1454ba4b0_1 *v55;
    struct s_141745270_39 *v57;
    uint8_t local_4a9;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[48];
    uint8_t local_418[32];
    uint8_t local_3f8[48];
    uint8_t local_3c8[16];
    uint8_t local_3b8[337];
    uint8_t local_188[64];
    uint8_t local_148[258];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0 || (int8_t)a1->f0x2c1_8 > -1), 0)) {
        sub_1417458e0(a1);
        return 0;
    }
    v2 = a1->f0x280_32;
    if (v2 == 0) {
        sub_1417458e0(a1);
        return 0;
    }
    v3 = *(uint32_u *)&g_1492ab2e0;
    if (v3 == 0) {
        sub_1417458e0(a1);
        return 0;
    }
    v4 = *(ptr_u *)&g_1492ab2e8;
    v5 = v3 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v2) goto continue_141745310;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    sub_1417458e0(a1);
                    return 0;
                }
                v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    sub_1417458e0(a1);
                    return 0;
                }
                v17 = sub_141745900(v16->f0x38_32);
                v18 = *(uint64_u *)&g_14ab56e38;
                local_450 = v17;
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v18);
                sub_144ed0120(local_148, 1, v1);
                v19 = v16->f0x48_16;
                if (v19 == 0) {
                    ((void (*)(FD_ANYARGS))sub_14015e250)(a1, 1);
                    sub_1417458e0(a1);
                    return 0;
                }
                local_460 = v1;
                v20 = (void *)v16->f0x40_64;
                local_470 = (uint64_t)v16;
                local_4a8 = (uint64_t)a1;
                *(uint64_u *)local_4a0 = 0;
                local_488 = 0;
                local_480 = 0;
                local_490 = 0;
                local_458 = (uint64_t)v20 + ((uint64_t)v19 << 3);
                v21 = NULL;
                v22 = NULL;
                v23 = 0;
                do {
                    v24 = *(ptr_u *)v20;
                    if (v24 == NULL) goto continue_b24;
                    v25 = (struct class_146600350 *)v24->f0x40_64;
                    if (v25 != NULL) {
                        if ((uint8_t)sub_14519fae0(v25, local_148) == 0) goto continue_b24;
                    }
                    v26 = (struct s_141745270_33 *)sub_141745900(v24->f0x3c_32);
                    v27 = (struct s_141745270_35 *)v24->f0x30_64;
                    v28 = (struct s_141745270_33 *)(v26 == NULL ? local_450 : (uint64_t)v26);
                    v29 = VCALL(v27, 1)(v27, 0xdfba74c5);
                    if (__builtin_expect(!!((uint8_t)v29 != 0), 0)) {
                        v30 = v27->f0x8_32;
                        local_4a9 = v29;
                        if (v30 == 0) goto continue_b24;
                        if (sub_140f602d0(local_4a8, v30) == 0) goto continue_b24;
                        v31 = *(uint16_u *)(local_470 + 72);
                        local_478 = v31;
                        if (v31 == 0) goto continue_b24;
                        v32 = (struct s_141745270_37 *)local_470;
                        local_498 = 0;
                        local_468 = v32->f0x40_64;
                        local_478 = (uint32_t)local_478 << 3;
                        do {
                            v33 = (struct s_141745270_33 *)local_468;
                            v34 = *(ptr_u *)((void *)v33 + (local_498 << 3));
                            if (__builtin_expect(!!(v34 != NULL), 1)) {
                                v35 = (struct class_146600350 *)v34->f0x40_64;
                                if (v35 != NULL) {
                                    v33 = (struct s_141745270_33 *)sub_14519fae0(v35, local_148);
                                    if ((uint8_t)(uint64_t)v33 == 0) goto continue_b45;
                                }
                                v33 = (struct s_141745270_33 *)sub_141745900(v34->f0x3c_32);
                                v36 = v33 == NULL ? v28 : v33;
                                if (v36 != NULL) {
                                    v37 = v36->f0x58_32;
                                    v33 = (struct s_141745270_33 *)(((uint64_t)v33 & 0xffffffffffffff00) | 1);
                                    *(ptr_u *)local_4a0 = v33;
                                    if (v37 != 0x7fffffff) {
                                        v33 = (struct s_141745270_33 *)(uint64_t)(uint32_t)v23;
                                        v38 = (struct s_141745270_33 *)sub_1417459f0(local_4a8, v36, (uint32_t)v23, local_498);
                                        if ((uint8_t)(uint64_t)v38 == 0) {
                                            v33 = v38;
                                        } else {
                                            local_480 = local_498;
                                            local_490 = (uint64_t)v24;
                                            local_488 = (uint64_t)v33;
                                            v22 = v34;
                                            v21 = v36;
                                        }
                                    }
                                }
                            }
                        continue_b45:
                            local_498 = local_498 + 1;
                            v39 = local_478;
                            local_478 = v39 - 8;
                            v29 = ((uint64_t)v33 & 0xffffffffffffff00) | local_4a9;
                        } while (v39 != 8);
                    }
                    if (__builtin_expect(!!(((v28 == NULL) | (uint8_t)v29) == 0), 1)) {
                        if (v28->f0x58_32 == 0x7fffffff) {
                            *(uint64_u *)local_4a0 = (v29 & 0xffffffffffffff00) | 1;
                        } else {
                            v40 = (struct s_1417459f0_0 *)local_4a8;
                            *(uint64_u *)local_4a0 = (v29 & 0xffffffffffffff00) | 1;
                            if (__builtin_expect(!!((uint8_t)sub_1417459f0(v40, v28, (uint32_t)v23, 0) != 0), 0)) {
                                local_490 = 0;
                                local_480 = 0;
                                local_488 = (uint32_t)v23;
                                v21 = v28;
                                v22 = v24;
                                goto continue_b24;
                            }
                        }
                    }
                continue_b24:
                    v20 = v20 + 8;
                    v23 = (v23 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v23 + 1);
                } while ((uint64_t)v20 != local_458);
                if (__builtin_expect(!!(v21 != NULL && v22 != NULL), 0)) {
                    sub_1406fdb00(local_448);
                    if (__builtin_expect(!!(local_490 != 0), 1)) {
                        v41 = (void *)local_490;
                        v42 = *(v256_u *)v41;
                        *(v256_u *)&local_448[16] = *(v256_u *)(v41 + 16);
                        *(v256_u *)local_448 = v42;
                    }
                    sub_1420810f0(local_3f8, local_448, v22);
                    sub_14178bbf0(local_188, local_460, local_3f8);
                    sub_140d23550(local_3c8);
                    if ((uint8_t)sub_143bf4d40(local_4a8, local_3c8, v21, local_188, (uint8_t)local_488, (uint8_t)local_480) != 0) {
                        v43 = (struct s_141745270_38 *)local_4a8;
                        v43->f0x154_8 = local_488;
                        v43->f0x155_8 = local_480;
                        sub_144dd57c0(local_418, 0, sub_143bf52d0, 0, 0);
                        *(ptr_u *)&local_418[24] = (void *)sub_140644000;
                        v44 = *(uint128_u *)local_418;
                        v45 = *(uint64_u *)&local_418[24];
                        *(uint64_u *)&local_3b8[312] = v45;
                        *(uint64_u *)&local_3b8[304] = *(uint64_u *)&local_418[16];
                        *(uint128_u *)&local_3b8[288] = v44;
                        *(uint32_u *)&local_3b8[320] = 0x1ffff;
                        *(uint64_u *)&local_3b8[328] = 0;
                        *(uint8_t *)&local_3b8[336] = 0;
                        v46 = v43->f0x158_32;
                        if (__builtin_expect(!!(v46 != 0x1ffff), 0)) {
                            v47 = *(ptr_u *)&g_14a9b3f48;
                            v48 = v46 & 0x1ffff;
                            v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                            if ((v46 ^ v49) <= 0x1ffff) {
                                v50 = v47->f0x30_32;
                                v51 = v49 & v50;
                                if (v51 == v50) {
                                    v52 = (void *)v47->f0x0_64;
                                    if (v52 != NULL) {
                                        v53 = v52 + v48 * v47->f0x8_32;
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 1))(v53, 0xed54a967, v51)   != 0) {
                                            ((void (*)(FD_ANYARGS))sub_140d23b80)(v53, local_3c8,   &v54);
                                            return 1;
                                        }
                                        sub_14015e250(local_4a8);
                                    }
                                }
                            }
                        }
                        v55 = (struct s_1454ba4b0_1 *)sub_141de8cf0(local_3b8, local_3c8, 0x5d040c4d);
                        if (__builtin_expect(!!(v55 == NULL), 0)) {
                            v56 = 0x1ffff;
                        } else {
                            v57 = *(ptr_u *)&g_14a9b3f48;
                            v58 = (uint32_t)(((uint64_t)v55 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                            v56 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                        }
                        v54 = (struct s_141745270_40 *)local_4a8;
                        v54->f0x158_32 = v56;
                        return 1;
                    }
                }
                a1 = (struct s_141745270_0 *)local_4a8;
                sub_14015e250(a1);
                if (__builtin_expect(!!((*(uint8_t *)local_4a0 & 1) != 0), 0)) {
                    return 1;
                }
                sub_1417458e0(a1);
                return 0;
            continue_141745310:
                v59 = (v13 - 1) & v13;
                v13 = v59;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_1417458e0(a1);
    return 0;
}

int8_t class_146535fb0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa2f59bd1) | (a2 == 0x93280908);
}

void sub_1417458e0(struct s_1417458e0_0 *a1)
{
    sub_14015e250(a1);
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0x7f;
    return;
}

void *sub_141745900(uint32_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_141745900_32 *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_1417459b7;
        v7 = v6->f0x208_32;
        if (v7 == 0) goto L_1417459b7;
        v8 = (void *)v6->f0x210_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 1680;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 104) != a1) goto continue_141745991;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_1417459b7;
                    return v8 + (uint64_t)(v18 >> 4) * 1680 + (uint64_t)(v17 & 0xf) * 104 + 24;
                continue_141745991:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_1417459b7:
        v2 = v2 + 8;
    } while (v2 != v4);
    return NULL;
}

int32_t sub_1417459f0(struct s_1417459f0_0 *a1, struct s_1417459f0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1417459f0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v7;
    void *v4;
    struct s_1417459f0_33 *v5;
    uint8_t local_160[24];
    uint8_t local_148[258];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141745bf0(a1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0x5c_8 & 1) == 0 && (a1->f0x2b8_8 & 2) == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(a2->f0x0_64 != 0), 0)) {
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)local_148 = 0;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, v1);
        sub_144ed0120(local_148, 1, v2);
        if ((uint8_t)sub_14519fae0(a2->f0x0_64, local_148) == 0) {
            return 0;
        }
    }
    v3 = a1->f0xc4_32;
    v4 = (void *)a1->f0xc8_64;
    v5 = (struct s_1417459f0_33 *)sub_141745bb0(v3, v4, (uint8_t)a3, a4);
    if (__builtin_expect(!!(v2 != 0 && v5 != NULL), 1)) {
        if (sub_144de6230(v5->f0x9c_32) == v2) {
            return 0;
        }
    }
    v6 = sub_143bf5770(v3, v4, a2, v1, (uint8_t)a3, a4);
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v6 != 0) {
        return v7;
    }
    if ((a2->f0x5c_8 & 0x1c) == 0 && a2->f0x10_16 != 0) {
        v8 = sub_1450ab0d0(v1->f0x9c_32);
        if (v8 != 0) {
            *(ptr_u *)local_160 = a2;
            *(ptr_u *)&local_160[8] = v1;
            *(uint8_t *)local_148 = 0;
            *(ptr_u *)&local_160[16] = local_148;
            sub_143bf5af0(v8 + 400, local_160);
            if (*(uint8_t *)local_148 != 0) {
                return v7;
            }
        }
    }
    return 0;
}

void *sub_141745bb0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_141745bb0_32 *v3;
    void *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x88_8 == a3 && v3->f0xa0_8 == a4) {
            v4 = (void *)v3->f0xf8_64;
            break;
        }
        v2 = v2 + 8;
        if (v1 == v2) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}
