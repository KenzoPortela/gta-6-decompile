#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/control/control_140d25880.h"
#include "americas/src/sub_story/game/animation/animation_142b7d340.h"
#include "americas/src/sub_story/game/network/network_1436dcc00.h"
#include "americas/src/sub_story/game/task/ai_1436dcc30.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0ea0.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1452e0730(struct s_1452e0730_0 *a1, struct s_1436dcc30_0 *a2, struct s_1436dcc30_3 *a3, uint64_t a4)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1452e0730_32 *v4;
    int64_t v8;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v4->f0x30_8 = 0;
        local_42 = 0;
        local_41 = 0;
        sub_140502fa0(v4->f0x0_32, (void *)v4 + 8, a2, a3, a4, &local_41, &local_42);
        sub_1452e0840(a1, a2, v4->f0x24_32, v4->f0x28_64, local_41, local_42);
        v4 = (struct s_1452e0730_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x98_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x90_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1452e0840(struct s_1452e0840_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    struct s_1452e0840_32 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v15, v17, v19, v20;
    int32_t v13;
    struct s_1452e0840_33 *v14;
    struct s_1452e0840_35 *v16;
    struct s_1452e0840_36 *v18;
    uint8_t local_220[8];
    uint8_t local_218[370];

    if (a3 == 0) {
        return;
    }
    v1 = a6;
    v2 = (uint64_t)a3 << 3;
    v3 = a5 & v1;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(a4 + v4);
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v5) != 0), 0)) {
            if (v5->f0x84_32 == 1) {
                v6 = v5->f0x28_32;
                if (__builtin_expect(!!(v6 != 1), 0)) {
                    if (__builtin_expect(!!(v6 == 3), 0)) {
                        if ((v5->f0xdc_8 & 1) != 0) goto L_1452e08e0;
                        v7 = v5->f0x8c_32;
                        if (a5 == 0 || v1 == 0) {
                            v8 = v7 & 0xfff7ffff;
                            v5->f0x8c_32 = v8;
                            goto L_1452e08e0;
                        }
                        v9 = v7 | 0x80000;
                        v5->f0x8c_32 = v9;
                        goto L_1452e08e0;
                    }
                    if (v6 != 4) goto L_1452e08e0;
                }
                sub_140502f10(v5, v1);
                v10 = v5->f0x8c_32;
                if (__builtin_expect(!!(v3 == 1), 0)) {
                    v11 = v10 | 0x100000;
                    v5->f0x8c_32 = v11;
                } else {
                    v12 = v10 & 0xffefffff;
                    v5->f0x8c_32 = v12;
                }
            L_1452e08e0:
                v13 = (uint32_t)sub_1452e0af0(a1, v5);
                if (v13 > (int32_t)a1->f0x1ae0_32) {
                    *(uint32_u *)local_220 = v13;
                    sub_1452e1b20(local_218);
                    sub_145071950(a2, v5, local_218, 0);
                    if (*(uint8_t *)&local_218[175] == 1 && *(uint8_t *)&local_218[369] == 0 && (v5->f0xdc_8 & 0x10) != 0) {
                        a1->f0x1ae0_32 = *(uint32_u *)local_220;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 89))(v5, a2)   != 0) {
                        a1->f0x1ae0_32 = *(uint32_u *)local_220;
                    }
                    v14 = *(ptr_u *)&local_218[72];
                    if (v14 != NULL) {
                        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                        if (v15 == 1) {
                            *(ptr_u *)local_220 = v14;
                            ((fn_t)*(uint64_u *)(v14->f0x0_64 + 8))(*(uint64_u *)local_220);
                            v16 = *(ptr_u *)local_220;
                            v17 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                            if (v17 == 1) {
                                VCALL(v16, 2)(v16);
                            }
                        }
                    }
                }
                sub_1452e0c20(a1, a2, v5);
                goto L_b12;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v5) != 0), 0)) {
            if (v5->f0x84_32 != 1 && (v5->f0x78_32 != 1 || (v5->f0xe4_8 & 8) != 0)) {
                sub_1452e1b20(local_218);
                sub_145071950(a2, v5, local_218, 0);
                if (*(uint8_t *)&local_218[369] == 0) {
                    sub_1401ae630(v5, 869);
                }
                sub_1452e0ea0(v5, 5);
                v18 = *(ptr_u *)&local_218[72];
                if (v18 == NULL) goto L_b12;
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                if (v19 != 1) goto L_b12;
                VCALL(v18, 1)(v18);
                v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                if (v20 != 1) goto L_b12;
                VCALL(v18, 2)(v18);
                goto L_b12;
            }
        }
        if ((uint8_t)sub_144f9fed0(v5) != 0 && v5->f0x84_32 != 1) {
            sub_1452e0ea0(v5, 5);
        }
    L_b12:
        v4 = v4 + 8;
        if (v2 == v4) break;
    }
    return;
}

int32_t sub_1452e0af0(struct s_1452e0af0_0 *a1, struct s_1452e0af0_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v20, v22, v23;
    void *v4, *v8, *v18;
    uint128_t v5, v9;
    uint64_t v14, v15, v16, v17;
    int32_t v19, v21;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x7cf0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = (void *)a1 + 0x7d00;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = v4 + (uint64_t)v7 * 3600;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + (uint64_t)v12 * 224 + 16) == v1) {
                    v13 = (v7 << 4) | v12;
                    v14 = (uint64_t)(v12 & 0xf) * 224;
                    v15 = (uint64_t)(v13 >> 4) * 3600;
                    v16 = v14 + ((uint64_t)v4 + v15);
                    v17 = v13 != -1 ? v16 + 16 : 0;
                    if (__builtin_expect(!!(v13 == -1), 0)) {
                        return 0;
                    }
                    v18 = (void *)(v17 + 16);
                    if (__builtin_expect(!!(*(uint32_u *)v18 == 0), 1)) {
                        v19 = 0;
                        v20 = 0;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 149))(a2, v9, v15, v14)   == 0) {
                        v19 = *(uint32_u *)v18;
                        v20 = 0;
                    } else {
                        v19 = *(uint32_u *)v18;
                        if (a2->f0x80_32 == 1) {
                            v20 = v19;
                        } else {
                            v20 = 0;
                        }
                    }
                    v21 = *(uint32_u *)(v16 + 36);
                    return v21 > v19 ? (uint32_t)v21 : v20;
                }
                v22 = (v11 - 1) & v11;
                if (v22 == 0) break;
                v11 = v22;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v23 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v23;
}

void sub_1452e0c20(struct s_1452e0c20_0 *a1, void *a2, struct s_1452e0c20_2 *a3)
{
    uint32_t v1, v4, v7, v8, v15, v17, v18, v21;
    uint8_t v2, v6, v9, v10, v23;
    bool v3;
    uint64_t v5, v14, v19, v22;
    uint16_t v11;
    struct s_1452e0c20_34 *v12;
    struct s_1452e0c20_35 *v13;
    struct s_1452e0c20_36 *v16;
    void *v20;
    struct s_1452e0c20_32 *v24;
    struct s_1452e0c20_33 *v25;

    v1 = a3->f0x8c_32;
    v2 = (v1 >> 13) & 1;
    v3 = a3->f0x78_32 != 1;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = v1 | 0x2000;
        v5 = 3;
    } else {
        v4 = v1 & 0xffffdfff;
        v5 = 1;
    }
    a3->f0x8c_32 = v4;
    v6 = v2 ^ v3;
    sub_1452e0ea0(a3, v5);
    if (__builtin_expect(!!((a3->f0x88_8 & 0x40) == 0), 0)) {
        v7 = *(uint32_u *)&g_14a943768;
        a3->f0x230_32 = v7;
        if (a3->f0x23c_32 == 0) {
            a3->f0x23c_32 = v7;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 131))(a3, a2)   != 0) {
            sub_140d25880(*(uint64_u *)&g_14a9b3e18, a3);
        }
    }
    v8 = a3->f0x88_32 & 0x40;
    v9 = v6 | (v8 == 0);
    v10 = ((uint8_t)(v8 >> 6) & !((v1 >> 13) & 1)) | v3;
    if (__builtin_expect(!!(v10 != 1 || v9 != 0), 0)) {
        if (v10 == 0) {
            a3->f0x234_32 = *(uint32_u *)&g_14a943768;
        }
        if (v9 != 0) {
            v11 = a3->f0xe0_32;
            if ((v11 >> 9) & 1) {
                sub_14050b320(a3, (uint64_t)v3 * 3 + 1);
            } else if ((a3->f0x8f_8 & 0x10) != 0) {
                sub_14050b320(a3, (uint64_t)v3 * 3 + 1);
            } else if ((v11 >> 8) & 1) {
                v12 = (struct s_1452e0c20_34 *)sub_144dd0bd0(a3->f0x58_32);
                if (v12 != NULL) {
                    v13 = (struct s_1452e0c20_35 *)v12->f0x20_64;
                    if (v13 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = v13->f0x60_64;
                    }
                    v15 = a1->f0x7be8_32;
                    if (v15 != 0) {
                        v16 = *(ptr_u *)(a1->f0x7be0_64 + ((v14 % v15) << 3));
                        for (; v16 != NULL; v16 = v16->f0x10_64) {
                            if (v14 == v16->f0x0_64) {
                                sub_14050b320(a3, (uint64_t)v3 * 3 + 1);
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0xbf4_32;
    if (v17 == a1->f0xbf0_32) {
        v18 = v17 >> 1;
        ((void (*)(FD_ANYARGS))sub_142b7d340)((void *)a1 + 3056, (v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
        v19 = a1->f0xbf4_32;
    } else {
        v19 = v17;
    }
    v20 = (void *)a1->f0xbf8_64;
    a1->f0xbf4_32 = v19 + 1;
    *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = a3;
    v21 = a3->f0x88_32 | 0x20;
    a3->f0x88_32 = v21;
    v22 = *(uint64_u *)(a3->f0x0_64 + 464);
    if (v22 != (uint64_t)sub_145955790) {
        ((fn_t)v22)(a3, a2);
        v23 = a3->f0x88_32;
    } else {
        v23 = v21;
    }
    if (__builtin_expect(!!((v23 & 0x40) != 0), 1)) {
        return;
    }
    v24 = (struct s_1452e0c20_32 *)a3->f0x1e0_64;
    if (v24 != NULL) {
        v25 = (struct s_1452e0c20_33 *)v24->f0x88_64;
        if (v25 != NULL && (v25->f0x20_8 & 4) != 0) {
            sub_1436dcc00(*(uint64_u *)a2, v24); return;
        }
    }
    return;
}
