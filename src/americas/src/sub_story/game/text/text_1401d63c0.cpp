#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/camera/camera_1414f3840.h"
#include "americas/src/sub_story/game/weapons/weapons_141509b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144db84b0.h"
#include "americas/src/sub_story/game/camera/camera_145091dd0.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_1401d63c0(struct s_1401d63c0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v7, v9, v12, v17, v20, v25, v33;
    int64_t v2, v4, v6, v16, v18, v21, v22, v23, v28, v29, v31, v35, v36;
    void *v3, *v10, *v13, *v14, *v19, *v24, *v26, *v27, *v30, *v32, *v34;
    uint16_t v5, v15;
    uint8_t v8;
    struct s_1401d63c0_33 *v11;
    uint8_t local_54[20];

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_54[4] = a3;
    *(ptr_u *)&local_54[12] = a1;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 1;
        v3 = *(ptr_u *)(*(uint64_u *)&local_54[12] + 8);
        v4 = 0;
        do {
            v5 = *(uint16_u *)(((char *)(v3)) + v4);
            v6 = *(uint64_u *)a2 + ((uint64_t)((uint32_t)v5 >> 5) << 2);
            v7 = *(uint32_u *)v6;
            if ((v7 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b5;
            v8 = *(uint8_t *)&g_14ab7a315;
            v9 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            *(uint32_u *)v6 = v7 | v9;
            v10 = (void *)(*(uint64_u *)&g_14ab77bd8 + (uint64_t)v5 * 352);
            ((void (*)(FD_ANYARGS))sub_1401d6660)(v10, *(uint32_u *)&g_14ab7a310, (uint8_t)v9);
            if ((*(uint8_t *)(((char *)(v10)) + 344) & 2) != 0) {
                *(uint16_u *)local_54 = v5;
                *(uint8_t *)&local_54[2] = v8;
                *(uint8_t *)&local_54[3] = 0;
                sub_145091e40(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_54)));
            }
        continue_b5:
            v4 = v4 + 2;
        } while (v2 != v4);
    }
    v11 = ((struct s_1401d63c0_33 *)(*(ptr_u *)&local_54[12]));
    v12 = v11->f0x34_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (void *)v11->f0x38_64;
        v14 = ((char *)(v13)) + ((uint64_t)v12 << 1);
        for (;;) {
            v15 = *(uint16_u *)v13;
            v16 = *(uint64_u *)*(uint64_u *)&local_54[4] + ((uint64_t)((uint32_t)v15 >> 5) << 2);
            v17 = *(uint32_u *)v16;
            if (__builtin_expect(!!(!((v17 >> ((uint32_t)v15 & 0x1f)) & 1)), 1)) {
                *(uint32_u *)v16 = ((uint32_t)1 << ((uint8_t)v15 & 0x1f)) | v17;
                v18 = ((uint32_t)((uint64_t)v15 * 3) << 4) + *(uint64_u *)&g_14ab77c60;
                if ((uint8_t)sub_1401d6d30(((struct s_140057c80_38 *)(v18)), *(uint32_u *)&g_14ab7a310) != 0) {
                    v19 = *(ptr_u *)&g_14ab787f8;
                    v20 = *(uint32_u *)&g_14ab787f4;
                    if (v20 != 0) {
                        v21 = (uint64_t)v20 << 3;
                        v22 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v19)) + v22) == v18) goto L_b31;
                            v22 = v22 + 8;
                        } while (v21 != v22);
                    }
                    if (__builtin_expect(!!(v20 == *(uint32_u *)&g_14ab787f0), 0)) {
                        sub_145761eb0(((struct s_1401f45a0_32 *)(&g_14ab787f0)), (v20 < 2 ? 1 : v20 >> 1) + v20);
                        v19 = *(ptr_u *)&g_14ab787f8;
                        v23 = *(uint32_u *)&g_14ab787f4;
                    } else {
                        v23 = v20;
                    }
                    *(uint32_u *)&g_14ab787f4 = (uint32_t)v23 + 1;
                    *(uint64_u *)(((char *)(v19)) + (v23 << 3)) = v18;
                    v24 = *(ptr_u *)&g_14ab78808;
                    v25 = *(uint32_u *)&g_14ab78804;
                    if (v25 == 0) {
                        v26 = v24;
                    } else {
                        v27 = v24;
                        v28 = (uint64_t)v25 << 3;
                        while (*(uint64_u *)v27 != v18) {
                            if (v28 == 8) goto L_b31;
                            v27 = ((char *)(v27)) + 8;
                            v28 = v28 - 8;
                        }
                        if (v28 == 8) {
                            v26 = v27;
                        } else {
                            v29 = 8;
                            v26 = v27;
                            do {
                                v30 = *(ptr_u *)(((char *)(v27)) + v29);
                                if ((uint64_t)v30 != v18) {
                                    *(ptr_u *)v26 = v30;
                                    v26 = ((char *)(v26)) + 8;
                                }
                                v29 = v29 + 8;
                            } while (v28 != v29);
                        }
                    }
                    v31 = (uint64_t)v25 << 3;
                    v32 = ((char *)(v24)) + v31;
                    if (v26 != v32) {
                        memmove(v26, v32, v31 + *(uint64_u *)&g_14ab78808 - (uint64_t)v32);
                        *(uint32_u *)&g_14ab78804 = *(uint32_u *)&g_14ab78804 - (uint32_t)(((uint64_t)v32 - (uint64_t)v26) >> 3);
                    }
                }
            }
        L_b31:
            v13 = ((char *)(v13)) + 2;
            if (v13 == v14) break;
        }
    }
    v33 = v11->f0x64_32;
    if (v33 != 0) {
        v34 = (void *)v11->f0x68_64;
        v35 = (uint64_t)v33 << 1;
        v36 = 0;
        do {
            sub_1401d63c0(((struct s_140001550_33 *)((uint64_t)*(uint16_u *)(((char *)(v34)) + v36) * 152 + *(uint64_u *)&g_14ab7a0a8)), a2, *(uint64_u *)&local_54[4]);
            v36 = v36 + 2;
        } while (v35 != v36);
    }
    return;
}

void sub_1401d6660(struct s_1401d6660_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1401d66c0(((struct s_1401d66c0_0 *)(a1)), (uint32_t)a2) == 0), 0)) {
        sub_145091dd0(a1, &g_14a9b3f54);
        sub_1401d6790(a1);
    } else {
        sub_1401d66b0(a1);
        sub_1401d67c0(a1);
    }
    a1->f0x158_8 = a1->f0x158_8 | 8;
    return;
}

void sub_1401d66b0(struct s_1401d66b0_0 *a1)
{
    a1->f0x158_8 = a1->f0x158_8 | 2;
    return;
}

int8_t sub_1401d66c0(struct s_1401d66c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;
    int32_t v7;

    v1 = sub_1401d6760(a1->f0x130_32, a1->f0x134_32);
    if (__builtin_expect(!!((int32_t)v1 >= a2), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v2 = a1->f0x140_64;
        v3 = ~a1->f0x13c_32 & (uint32_t)(v2 >> 32);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = v3;
            v5 = 63;
        } else {
            v6 = ~a1->f0x138_32 & (uint32_t)v2;
            if (v6 == 0) {
                v7 = 0xffffffff;
                return (int32_t)v1 >= v7;
            }
            v4 = v6;
            v5 = 31;
        }
        v7 = v5 - clz32(v4);
        return (int32_t)v1 >= v7;
    }
    return 0;
}

int32_t sub_1401d6760(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)a2 != 0), 1)) {
        v1 = 63;
    } else {
        if (a1 == 0) {
            return 0xffffffff;
        }
        a2 = a1;
        v1 = 31;
    }
    return v1 - clz32((uint32_t)a2);
}

void sub_1401d6790(struct s_1401d6790_0 *a1)
{
    a1->f0x158_8 = a1->f0x158_8 & 0xfd;
    sub_141509c50(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    sub_144db84b0(a1); return;
}

void sub_1401d67c0(struct s_1401d67c0_0 *a1)
{
    uint32_t v1, v6, v13, v16, v18, v21;
    void *v2, *v5, *v7, *v8, *v17;
    uint64_t v3, v4, v10, v14, v15, v19, v20, v22;
    struct s_1401d67c0_33 *v9;
    struct s_1401d67c0_32 *v11;
    struct s_1401d67c0_34 *v12;
    uint8_t local_108[36];
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_c8[8];

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x150_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 8)(v5, a1);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    *(uint64_u *)local_c8 = 32;
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
    do {
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v7 + 16)));
        sub_1452467c0(v9->f0x4_32, ((void *)(v9->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
        v10 = sub_1401d6ab0(((struct s_1401d66c0_0 *)(a1)), ((struct s_140001550_33 *)(local_c8)));
        v11 = ((struct class_1465b47c0 *)(*(ptr_u *)v7));
        if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
            if (v11->f0x41_8 == 1) {
                sub_1401d6990(v11, 0);
            }
        } else {
            sub_1401d6990(v11, 1);
            v12 = ((struct s_1401d67c0_34 *)(*(ptr_u *)(*(uint64_u *)v7 + 8)));
            if (v12->f0x8_8 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12)   == 0) {
                    v13 = *(uint32_u *)&local_c8[4];
                    if (v13 == 0) goto continue_b9;
                    v14 = (uint64_t)v13 << 2;
                    v15 = 0;
                    for (;;) {
                        local_e4 = *(uint32_u *)(local_108 + v15 + 72);
                        sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                        v16 = *(uint32_u *)&local_e0[12];
                        v17 = (void *)((uint64_t)(v16 & 0xf) * 120 + ((uint64_t)(v16 >> 4) * 1936 + *(uint64_u *)local_e0) + 24);
                        sub_1401d69d0(((struct s_1401d69d0_0 *)(v17)), ((struct s_140003fc0_0 *)(v17)), ((struct class_1465b47c0 *)(*(uint64_u *)v7)));
                        v15 = v15 + 4;
                        if (v14 == v15) goto continue_b9;
                    }
                }
            }
            v18 = *(uint32_u *)&local_c8[4];
            if (v18 == 0) goto continue_b9;
            v19 = (uint64_t)v18 << 2;
            v20 = 0;
            for (;;) {
                local_e4 = *(uint32_u *)(local_108 + v20 + 72);
                sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                v21 = *(uint32_u *)&local_e0[12];
                v22 = (uint64_t)(v21 & 0xf) * 120 + ((uint64_t)(v21 >> 4) * 1936 + *(uint64_u *)local_e0);
                sub_1401d69d0(((struct s_1401d69d0_0 *)(v22 + 24)), ((struct s_140003fc0_0 *)(v22 + 40)), ((struct class_1465b47c0 *)(*(uint64_u *)v7)));
                v20 = v20 + 4;
                if (v19 == v20) break;
            }
        }
    continue_b9:
        v7 = ((char *)(v7)) + 8;
        *(uint32_u *)&local_c8[4] = 0;
    } while (v7 != v8);
    return;
}

void sub_1401d6990(struct s_1401d6990_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x41_8 = a2;
    v1 = a1->f0x1c_32;
    if (a2 == 0) {
        if (v1 >= 4) {
            a1->f0x1c_32 = 0;
            sub_140ee8e30(a1); return;
        }
    } else if (v1 == 0) {
        sub_1401d69c0(a1); return;
    }
    return;
}

void sub_1401d69c0(struct s_1401d69c0_0 *a1)
{
    a1->f0x1c_32 = 4;
    sub_140ee8de0(a1); return;
}

void sub_1401d69d0(struct s_1401d69d0_0 *a1, struct s_1401d69d0_1 *a2, struct s_1401d69d0_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    void *v4;
    uint64_t v6, v7;

    v1 = a2->f0x4_32;
    if (v1 == a2->f0x0_32) {
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v3 << 3, (uint8_t)v2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 3);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v3;
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
        v4 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v7 << 3)) = a3;
    if (a3->f0x1c_32 == 3 || (a1->f0x6c_8 & 2) == 0) {
        return;
    }
    sub_1414f3840(a3, 1); return;
}

uint64_t sub_1401d6ab0(struct s_1401d6ab0_0 *a1, struct s_1401d6ab0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v6, v10, v15, v16;
    uint32_t v3, v4, v7, v11, v12, v13, v14;
    void *v8;
    struct s_1401d6ab0_34 *v9;

    v1 = (uint32_t)sub_1401d6760(a1->f0x130_32, a1->f0x134_32);
    if (v1 >= 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = a1->f0x140_64;
        v3 = a2->f0x4_32;
        v4 = v2 >> 32;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            v7 = *(uint32_u *)&g_14ab77e80;
            v8 = *(ptr_u *)&g_14ab77e88;
            do {
                v9 = (struct s_1401d6ab0_34 *)sub_1401d6bf0(v7, v8, *(uint32_u *)(((char *)((void *)a2)) + v6 + 8));
                if (v9 == NULL) goto continue_b7;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v7 = *(uint32_u *)&g_14ab77e80;
                    v8 = *(ptr_u *)&g_14ab77e88;
                }
                v10 = v9->f0x64_64;
                v2 = (uint32_t)v2 | (uint32_t)v10;
                v4 = v4 | (uint32_t)(v10 >> 32);
            continue_b7:
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        v11 = ~a1->f0x13c_32 & v4;
        if (v11 != 0) {
            v12 = v11;
            v13 = 63;
        } else {
            v14 = ~a1->f0x138_32 & (uint32_t)v2;
            if (v14 == 0) {
                v15 = 0xffffffff;
                v16 = 31;
                return (v16 & 0xffffffffffffff00) | (uint8_t)(v1 >= (int32_t)v15);
            }
            v12 = v14;
            v13 = 31;
        }
        v15 = v13 - clz32(v12);
        v16 = v15;
        return (v16 & 0xffffffffffffff00) | (uint8_t)(v1 >= (int32_t)v15);
    }
    return 0;
}

void *sub_1401d6bf0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    uint128_t v6, v10;
    void *v9, *v12;
    uint64_t v16;

    if (a3 == 0xf000) {
        return NULL;
    }
    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 1936;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 120) != a3) goto continue_1401d6cec;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v16 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v16 + 24;
                    }
                    v17 = (uint32_t)a1 << 4;
                    if (__builtin_expect(!!(v15 == v17), 1)) {
                        v1 = v15;
                        v16 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v16 + 24;
                    }
                    v1 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 1936 + (v1 & 0xf)))) goto continue_1401d6d0e;
                        v16 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v16 + 24;
                    continue_1401d6d0e:
                        v18 = v1 + 1;
                        v1 = v18;
                    } while (v17 != v1);
                    v1 = v17;
                    v16 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                        return NULL;
                    }
                    return ((char *)(a2)) + v16 + 24;
                continue_1401d6cec:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
        return ((char *)(a2)) + v16 + 24;
    }
    return NULL;
}

uint64_t sub_1401d6d30(struct s_1401d6d30_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401d6e00(((struct s_1401d6e00_0 *)(a1)), (uint32_t)a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (a1->f0x1c_32 == 0) {
            return v1;
        }
        v2 = 1;
    } else {
        v2 = 2;
    }
    a1->f0x1c_32 = v2;
    return v1;
}

uint64_t class_1461950e0::vf8(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v8;
    void *v2, *v3;
    struct s_1401d6d60_33 *v4;
    uint64_t v6, v7;
    uint8_t local_c8[32];
    uint8_t local_a8[8];

    this->f0x49_16 = 0;
    *(uint64_u *)local_a8 = 32;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v2 + 16)));
        sub_1452467c0(v4->f0x4_32, ((void *)(v4->f0x8_64)), ((struct s_140001550_33 *)(local_a8)));
        v5 = *(uint32_u *)&local_a8[4];
        if (v5 == 0) {
            v6 = v5;
            goto continue_b10;
        }
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(local_c8 + v7 + 40);
            if (__builtin_expect(!!(v8 != 0x300c), 0)) {
                if (v8 == 0x3009) {
                    this->f0x49_8 = 1;
                }
            } else {
                this->f0x4a_8 = 1;
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    continue_b10:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return v6;
}

uint64_t sub_1401d6e00(struct s_1401d6e00_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v12;
    int32_t v4;
    uint64_t v8, v13;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = 63;
        v4 = v3 - clz32(v2);
    } else {
        v5 = a1->f0x0_32;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v4 = 0xffffffff;
        } else {
            v6 = v5;
            v7 = 31;
            v4 = v7 - clz32(v6);
        }
    }
    if (__builtin_expect(!!(v4 >= a2), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v8 = a1->f0x10_64;
        v9 = ~a1->f0xc_32 & (uint32_t)(v8 >> 32);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v9;
            v11 = 63;
        } else {
            v12 = ~a1->f0x8_32 & (uint32_t)v8;
            if (__builtin_expect(!!(v12 == 0), 1)) {
                v13 = 0xffffffff;
                return (v13 & 0xffffffffffffff00) | (uint8_t)(v4 >= (int32_t)v13);
            }
            v10 = v12;
            v11 = 31;
        }
        v13 = v11 - clz32(v10);
        return (v13 & 0xffffffffffffff00) | (uint8_t)(v4 >= (int32_t)v13);
    }
    return 0;
}
