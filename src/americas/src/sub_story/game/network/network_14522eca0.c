#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_140392e00.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba64c0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/scene/scene_141e481c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14522eca0(struct s_14522eca0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *rsi;
    uint32_t v1, v2, v3, v4, v7, v10, v12, v13, v18, v21;
    uint8_t v5, v16;
    struct s_14522eca0_32 *v6;
    uint64_t v8, v9, v23;
    void *v11, *v19, *v20, *v22;
    struct s_14522eca0_33 *v14;
    bool v15;
    struct s_14522eca0_34 *v17;
    uint8_t local_71;
    uint8_t local_70[24];
    uint128_t local_58;

    v1 = a1->f0xc_32;
    v2 = a1->f0x10_32;
    *(uint64_u *)&local_70[8] = a3;
    *(uint64_u *)&local_70[16] = a2;
    if (v1 != 0x4000) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x30_8;
        v6 = (struct s_14522eca0_32 *)sub_14522f160(*(uint16_u *)(v5 != 0 ? (uint64_t)&g_14a1e8a70 : (uint64_t)&g_14a1e8a20));
        if (v6 == NULL) {
            rsi = (void *)&g_14a1e8a20;
            v3 = 0x4000;
            v4 = v2;
        } else {
            v7 = v6->f0xc_32;
            local_71 = v5;
            *(uint32_u *)&local_70[4] = v2;
            if (v7 == 0) {
                rsi = (void *)&g_14a1e8a20;
            } else {
                v8 = 0;
                v9 = 0;
                v10 = v7;
                for (;;) {
                    v11 = (void *)(v6->f0x10_64 + v8);
                    if (*(uint8_t *)(v11 + 71) != 0) goto continue_b7;
                    *(uint32_u *)local_70 = 0xffffffff;
                    if ((uint8_t)sub_14522ef70(v11, a1->f0x4_32, local_70) != 0) {
                        rsi = local_71 != 0 ? (void *)&g_14a1e8a70 : (void *)&g_14a1e8a20;
                        v12 = (uint32_t)sub_1452afeb0(*(uint16_u *)rsi, (uint32_t)v9) & 0xffff;
                        v13 = (uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)(*(uint64_u *)(v11 + 16) + (uint64_t)*(uint32_u *)local_70 * 56)) & 0xffff;
                        if (v13 != 0xffff) {
                            v3 = v12;
                            v4 = v13;
                            goto L_b9;
                        }
                        if (v12 != 0x4000) {
                            v3 = v12;
                            v4 = 0xffffffff;
                            goto L_b9;
                        }
                        break;
                    }
                    v10 = v6->f0xc_32;
                continue_b7:
                    v9 = v9 + 1;
                    if (v9 >= v10) {
                        rsi = (void *)&g_14a1e8a20;
                        break;
                    }
                    v8 = v8 + 88;
                }
            }
            v3 = 0x4000;
            v4 = *(uint32_u *)&local_70[4];
        }
    }
L_b9:
    local_58 = *(uint128_t *)((void *)a1 + 32);
    v14 = (struct s_14522eca0_33 *)sub_14522f1a0(a1->f0x60_32, a1->f0x6c_8, &local_58);
    v15 = v14 == NULL;
    if (__builtin_expect(!!(v15), 0)) {
        v16 = 1;
    } else {
        v16 = v14->f0x8_8 ^ 1;
    }
    v17 = (struct s_14522eca0_34 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v3);
    if (v16 != 0) {
        if ((int32_t)v4 >= 0 && v17 != NULL) {
            sub_140392e00(local_70, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)v4 << 3)));
            v18 = v17->f0xc_32;
            v19 = *(ptr_u *)&local_70[8];
            v20 = *(ptr_u *)&local_70[16];
            if (v18 == 0) {
                return;
            }
            v21 = *(uint32_u *)local_70;
            v22 = (void *)(v17->f0x10_64 + 24);
            v23 = (uint64_t)v18 * 56;
            do {
                if (*(uint32_u *)(v22 - 24) != v21) goto continue_14522ee1e;
                if (*(uint32_u *)(v22 - 12) == 0) {
                    return;
                }
                *(ptr_u *)v20 = v22 - 16;
                *(ptr_u *)v19 = v22;
            continue_14522ee1e:
                v22 = v22 + 56;
                v23 = v23 - 56;
            } while (v23 != 0);
            return;
        }
    }
    if (v15 || v14->f0x14_32 == 0) {
        return;
    }
    *(ptr_u *)*(uint64_u *)&local_70[8] = (void *)v14 + 16;
    return;
}

uint64_t sub_14522eed0(struct s_14522ef30_0 *a1, uint32_t a2)
{
    return sub_14522eee0(a1, a2);
}

void *sub_14522eee0(struct s_14522ef30_0 *a1, uint32_t a2)
{
    struct s_14522eee0_32 *v1;
    uint32_t v2;
    uint16_t local_a;

    local_a = 256;
    v1 = (struct s_14522eee0_32 *)sub_14522ef30(a1, a2, &local_a);
    if (v1 != NULL) {
        v2 = a2 - ((uint32_t)local_a << 6);
        if (v2 < v1->f0xc_32) {
            return (void *)((uint64_t)v2 * 88 + v1->f0x10_64);
        }
    }
    return NULL;
}

void *sub_14522ef30(struct s_14522ef30_0 *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 == 0x4000), 0)) {
        if (a3 != NULL) {
            *(uint16_u *)a3 = 256;
        }
    } else {
        if (a3 != NULL) {
            *(uint16_u *)a3 = (uint16_t)(a2 >> 6);
        }
        if ((uint16_t)(a2 >> 6) < a1->f0x8_16) {
            return (void *)(((uint32_t)((uint64_t)(uint16_t)(a2 >> 6) * 3) << 3) + a1->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_14522ef70(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v19, v21, v23, v25, v26, v29, v31, v32, v33,
        v34, v35, v36, v37;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13, *v22, *v27;
    uint128_t v7, v11, v24, v28;
    bool v20;
    uint8_t v30;

    v1 = *(uint32_u *)&g_14a1efc08;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a1efc10;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_14522f102;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return 0;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                if (v18 == 0) {
                    return 0;
                }
                v19 = a2 & 0x3fffff;
                v20 = v19 == 0x3fffff;
                if (v20) {
                    v21 = 0xffffffff;
                } else {
                    v21 = v19;
                }
                v22 = *(ptr_u *)(v17 + 32);
                v23 = v18 - 1;
                v24 = (uint8_t)v21 & 0x7f;
                v25 = v21 >> 7;
                for (;;) {
                    v26 = v25 & v23;
                    v27 = v22 + (uint64_t)v26 * 144;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v19 != 0x3fffff;
                        v31 = (uint16_t)v29;
                        for (;;) {
                            v32 = ctz32(v31);
                            v33 = *(uint32_u *)(v27 + ((uint64_t)v32 << 3) + 16) & 0x3fffff;
                            if ((uint8_t)(v33 != 0x3fffff ? (uint32_t)((v19 == v33) & v30) : (uint32_t)v20) != 0) {
                                v34 = (v26 << 4) | v32;
                                if (v34 == -1) {
                                    return 0;
                                }
                                v35 = *(uint32_u *)(v22 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20);
                                *(uint32_u *)a3 = v35;
                                return 1;
                            }
                            v36 = (v31 - 1) & v31;
                            if (v36 == 0) break;
                            v31 = v36;
                        }
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return 0;
                    }
                    v25 = v26 + 1;
                }
            continue_14522f102:
                v37 = (v14 - 1) & v14;
                v14 = v37;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void *sub_14522f160(uint16_t a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_14522f190(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)(((uint32_t)((uint64_t)a1 * 3) << 3) + *(uint64_u *)*(uint64_u *)&g_14a1e89d8);
    }
    return v1;
}

int8_t sub_14522f190(uint16_t a1)
{
    return *(uint16_u *)(*(uint64_u *)&g_14a1e89d8 + 8) > a1;
}

void *sub_14522f1a0(uint32_t a1, uint8_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_14522f1a0_34 *v3;
    uint8_t local_238[104];

    v1 = (void *)sub_14522f280(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    if ((a2 & 1) == 0) {
        return NULL;
    }
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a3;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77640;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[60] = 0;
    *(uint64_u *)&local_238[76] = 0;
    *(uint32_u *)&local_238[84] = 1;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v2;
    v3 = (struct s_14522f1a0_34 *)sub_1452afc90(local_238);
    if (v3 != NULL) {
        v1 = (void *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 192);
        return v1;
    }
    return NULL;
}

uint64_t sub_14522f280(uint32_t a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12, v13, v16, v17, v18, v19, v20, v22;
    struct s_14522f280_32 *v2;
    void *v3, *v10, *v14;
    uint128_t v8, v15;
    uint64_t v21;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab5d20c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab5d210;
    v3 = (void *)v2 + (uint64_t)v1 * 72;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    do {
        v9 = v2->f0x38_32;
        if (v9 == 0) goto L_14522f383;
        v10 = (void *)v2->f0x40_64;
        v11 = v9 - 1;
        v12 = v7;
        for (;;) {
            v13 = v12 & v11;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != a1) goto continue_14522f327;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto L_14522f383;
                    v20 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                    if (v20 >= v2->f0x2c_32) goto L_14522f383;
                    v21 = v2->f0x30_64;
                    if (v21 == 0) goto L_14522f383;
                    return v21 + ((uint64_t)v20 << 6);
                continue_14522f327:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_14522f383:
        v2 = (void *)v2 + 72;
    } while (v2 != v3);
    return 0;
}
