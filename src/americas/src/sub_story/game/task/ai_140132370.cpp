#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/system/system_14193af00.h"
#include "americas/src/sub_story/game/task/ai_1426a3200.h"
#include "americas/src/sub_story/game/task/ai_1426a3280.h"
#include "americas/src/sub_story/game/task/ai_1426a3630.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140132370(uint64_t a1)
{
    if ((uint8_t)sub_1401323b0() == 0 || *(uint8_t *)&g_14997837d != 1) {
        return;
    }
    sub_1401323e0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0))); return;
}

int8_t sub_1401323b0(void)
{
    uint8_t v1;
    uint8_t local_18[16];

    sub_144da3570(((struct class_14670d520 *)(local_18)));
    v1 = (uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) ^ 1;
    return v1;
}

void sub_1401323e0(struct s_1403ac8e0_0 *a1)
{
    int32_t v1;
    struct s_140080650_2 *v2;

    v1 = (uint32_t)sub_144f989b0(a1);
    if (v1 < 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        if ((uint8_t)sub_1403ac8e0(a1) != 0) {
            if ((uint8_t)sub_1403acb70(a1, v2) != 0) {
                sub_140132450(((struct s_140132450_0 *)(((char *)((void *)&g_1477af7b0)) + (((uint64_t)(uint32_t)v1 << 8) + ((uint64_t)(uint32_t)v1 << 3)))), v2); return;
            }
        }
    }
    return;
}

void sub_140132450(struct s_140132450_0 *a1, struct s_140080650_2 *a2)
{
    struct s_140132450_32 *v1;
    struct s_1401329f0_1 *v2;
    void *v3, *v5, *v7, *v9;
    uint32_t v4;
    uint64_t v6;
    v256_t v8;
    int32_t v10;
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    v1 = (struct s_140132450_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401329f0_1 *)sub_144f98d80(v1);
    if (v2 == NULL) {
        return;
    }
    if (sub_144ed0b20(v1->f0xc_32) == 0) {
        return;
    }
    *(uint16_u *)local_a18 = 0;
    *(uint8_t *)&local_a18[2] = 1;
    *(v256_u *)&local_a18[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[72] = 0;
    *(v256_u *)&local_a18[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a18[112] = 0;
    *(v256_u *)&local_a18[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[256] = 0;
    sub_144ed0150(local_910);
    sub_144ed0120(local_a18, 0, v2);
    sub_144ed0120(local_a18, 1, a2);
    *(ptr_u *)&local_a18[120] = local_910;
    sub_144fdef30(a1, v2, a2, ((uint64_t)(local_a18)));
    if (__builtin_expect(!!((int32_t)a1->f0xf0_32 <= 0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 16;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 56;
        sub_1401329f0(((struct s_1401329f0_0 *)(a1)), v2, a2, ((struct s_1401329f0_3 *)(v5)), ((uint64_t)(local_a18)));
        if (__builtin_expect(!!(*(uint32_u *)v5 == 0), 0)) {
            v6 = (int64_t)(int32_t)a1->f0xf0_32 - 1;
            a1->f0xf0_32 = v6;
            v7 = ((char *)(v3)) + v6 * 56;
            v8 = *(v256_u *)v7;
            v9 = ((char *)(v3)) + (int64_t)(int32_t)v4 * 56;
            *(v256_u *)(((char *)(v9)) + 24) = *(v256_u *)(((char *)(v7)) + 24);
            *(v256_u *)v9 = v8;
            v4 = v4 - 1;
        }
        v10 = v4 + 1;
        if (v10 >= (int32_t)a1->f0xf0_32) break;
        v4 = v10;
    }
    return;
}

int32_t sub_1401325d0(uint32_t a1, uint32_t a2)
{
    struct s_1401325d0_32 *v1;
    struct s_14193b100_0 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_14193b100_0 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return sub_14193b100(v2, a2);
        }
    }
    return 0;
}

int8_t sub_140132610(uint32_t a1)
{
    struct s_140132610_32 *v1;
    struct s_140132610_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_140132610_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 0x40) >> 6;
        }
    }
    return 0;
}

void *sub_140132650(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16;
    bool v2;
    uint128_t v7, v11;
    void *v10, *v13;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 6) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1040) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(a2)) + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 6)) == a3) {
                    v1 = v15 | (v9 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 6) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1040) + 16) + 8);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 6) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 1040) + 16) + 8);
}

void sub_140132730(struct s_140132730_0 *a1, struct s_140132730_1 *a2)
{
    uint32_t v1, v8, v9, v11;
    struct s_140132730_32 *v2;
    uint8_t v3, v13;
    struct s_140132730_34 *v4;
    int32_t v5;
    void *v6;
    struct s_140132730_35 *v7;
    struct s_140132730_36 *v10;
    uint64_t v12, v14;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140132730_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x10_8 & 1) == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v1) + 1616)));
        v5 = v4->f0x10_32;
        if (v5 < 0) {
            v3 = 0;
        } else {
            v6 = *(ptr_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 3) + 32);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v7 = (struct s_140132730_35 *)VCALL(v6, 67)(v6, 0);
                if (v7 == NULL) {
                    v3 = 0;
                } else {
                    v8 = v7->f0x54_32;
                    v3 = (uint8_t)(v8 >> 17) & 8;
                }
            }
        }
    }
    v9 = a2->f0x9c_32;
    v10 = (struct s_140132730_36 *)sub_144f01400(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        v12 = sub_140132800(((struct s_1400016d0_33 *)(v10->f0x68_64)));
        if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
            v13 = 2;
            a1->f0x100_8 = (a1->f0x100_8 & 0xf5) | (v13 | v3);
            return;
        }
        v11 = a2->f0x9c_32;
    }
    v14 = sub_140132810(v11);
    v13 = (uint8_t)v14 << 1;
    a1->f0x100_8 = (a1->f0x100_8 & 0xf5) | (v13 | v3);
    return;
}

int32_t sub_140132800(struct s_140132820_0 *a1)
{
    return sub_140132820(a1);
}

int32_t sub_140132810(uint32_t a1)
{
    return sub_145158560(a1, 1, 0);
}

int32_t sub_140132820(struct s_140132820_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_1403accb0(a1->f0x9c_32, 1);
}

int32_t sub_140132870(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_144f3aef0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = sub_1450e52e0(((void *)(v1 + 16)), 83);
        if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 83);
            if (__builtin_expect(!!((uint32_t)v4 < *(uint32_u *)&g_149dc5590), 0)) {
                v2 = 0;
            }
        }
    }
    return v2;
}

int32_t sub_1401328c0(struct s_1401328c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_144ffa120_0 *v1;
    struct s_1401328c0_32 *v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (((uint8_t)a3 & 0x40) == 0) {
        v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_1401328c0_32 *)sub_144ffa120(v1, a2);
        if (v2 == NULL) {
            return 0;
        }
        if ((v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 >= 2) {
            return 0;
        }
        rbx = 0;
    }
    if (((uint8_t)a3 & 2) != 0) {
        if ((uint8_t)sub_1426a3280(a1) != 0) {
            return 0;
        }
    }
    if ((int16_t)a3 < 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, local_38);
        if (sub_141029680(local_38, a1, 0, 0) == 0) {
            return 0;
        }
        rbx = 0;
    }
    if ((a3 >> 22) & 1) {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, local_48);
        if (sub_141029680(local_48, a1, 0, 0) != 0) {
            return 0;
        }
        rbx = 0;
    }
    if ((a3 >> 16) & 1) {
        local_58 = *(uint128_t *)&g_149978350;
        if (sub_141029680(&local_58, a1, 0, 0) == 0) {
            return 0;
        }
        rbx = 0;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

void sub_1401329f0(struct s_1401329f0_0 *a1, struct s_1401329f0_1 *a2, struct s_1401329f0_2 *a3, struct s_1401329f0_3 *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1401329f0_32 *v1, *v39, *v40;
    uint32_t v2, v5, v6, v20, v21, v23, v34, v37;
    uint64_t v3, v12, v13;
    uint8_t v4, v16, v41;
    float v7, v8, v17, v22, v31, v33, v36, v38;
    uint128_t v9, v10, v11, v14, v15, v18, v32;
    struct s_1401329f0_33 *v19;
    struct s_144f02e30_0 *v24;
    struct s_1401329f0_35 *v25;
    struct s_1401329f0_36 *v26;
    struct s_1401329f0_34 *v27, *v29;
    void *v28, *v30, *v35;
    uint128_t local_78;

    v1 = (struct s_1401329f0_32 *)a4->f0x8_64;
    if (v1 != NULL) {
        v2 = a4->f0x10_32;
        if (__builtin_expect(!!((v2 & 0xfffffffe) == 2), 0)) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_140132f00)(a1, a2, a3, a4, a5,   &xmm0);
            if ((uint8_t)v3 == 0) {
                v4 = 0;
            } else {
                a1->f0x100_8 = a1->f0x100_8 | 4;
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
        if (v2 != 4) {
            v5 = v2 - 1;
            if (__builtin_expect(!!(v5 > 4), 1)) {
                return;
            }
            switch ((uint64_t)v5) {
            case 0:
                if (__builtin_expect(!!(*(uint8_t *)&g_14997837e != 0), 1)) {
                    v6 = 5;
                } else {
                    v7 = a4->f0x14_f32;
                    if (!(v7 >= as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)))) {
                        v8 = v1->f0x34_f32;
                        if (v8 > 0.0f) {
                            v9 = v1->f0x30_32;
                            v10 = (uint128_t)as_u32(v8);
                            v6 = 5;
                            goto L_b37;
                        }
                        v6 = 5;
                    } else {
                        v11 = v1->f0x18_64;
                        if ((v1->f0x0_32 & 0xfffffffe) == 14) {
                            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(a3->f0x9c_32, 144)   != 0), 1)) {
                                v12 = sub_140082c90(a2, 35, a3);
                                v13 = sub_144dc06c0((uint32_t)v12);
                                if ((uint32_t)v12 != 0) {
                                    if (__builtin_expect(!!((uint32_t)v13 <= *(uint32_u *)&g_14a9ae128), 0)) {
                                        v11 = v1->f0x20_64;
                                    }
                                }
                            }
                        }
                        v14 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
                        if (!(as_f32((uint32_t)v14) > 0.0f)) {
                            v6 = 3;
                        } else {
                            v15 = sub_14503ff50(v11, v14);
                            if (!(as_f32((uint32_t)v15) > 0.0f)) {
                                v6 = 3;
                            } else {
                                a4->f0x2c_32 = v15;
                                v6 = 2;
                            }
                        }
                    }
                }
                break;
            case 1:
                if (*(uint8_t *)&g_14997837e != 0) {
                    v6 = 5;
                } else {
                    v16 = a4->f0x34_8;
                    if (v4 == 0) {
                        if ((v16 & 1) == 0) {
                            v6 = 5;
                        } else {
                            v17 = v1->f0x2c_f32;
                            if (!(v17 > 0.0f)) {
                                v6 = 5;
                            } else {
                                v18 = sub_14503ff50(v1->f0x28_32, v17);
                                if (as_f32((uint32_t)v18) > 0.0f) goto L_b38;
                                v6 = 5;
                            }
                        }
                    } else {
                        if ((v16 & 2) == 0) {
                            v19 = (struct s_1401329f0_33 *)((void * (*)(FD_ANYARGS))sub_144f01450)(((char *)(((void * (*)(FD_ANYARGS))sub_144f01400)(a2->f0x9c_32, 144)))   + 16, 144);
                            if (v19 != NULL) {
                                if (((uint64_t)(sub_144f200a0(v19->f0x68_32))) == (uint64_t)a3) {
                                    v20 = v19->f0x1220_32;
                                    if (v20 != 0) {
                                        a4->f0x28_32 = v20;
                                    }
                                }
                            }
                            a4->f0x34_8 = v16 | 2;
                        }
                        v21 = a4->f0x28_32;
                        if (v21 == 0) {
                            v22 = 0.0f;
                        } else {
                            v22 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v21) * 0.001f;
                        }
                        if (!(v22 > a4->f0x2c_f32)) {
                            return;
                        }
                        v6 = 3;
                    }
                }
                break;
            case 2:
                if (v4 == 0) {
                    v6 = 5;
                } else if ((uint8_t)sub_1401328c0(a2, a3, v1->f0x50_32) == 0) {
                    v6 = 5;
                } else {
                    a4->f0x34_8 = a4->f0x34_8 | 1;
                    v23 = a2->f0x9c_32;
                    if (__builtin_expect(!!(v1->f0x0_32 == 15), 0)) {
                        v24 = (struct s_144f02e30_0 *)sub_144f02de0(v23);
                        if (v24 != NULL) {
                            v25 = (struct s_1401329f0_35 *)sub_144f02e30(v24, 0);
                            if (v25 != NULL) {
                                v26 = (struct s_1401329f0_36 *)sub_144f3a220(v25->f0xe80_32);
                                if (__builtin_expect(!!((((void *)v26 == a2) | (v26 == NULL)) == 0), 1)) {
                                    if ((uint8_t)sub_14506d5a0(v26->f0x9c_32) != 0) {
                                        v27 = (struct s_1401329f0_34 *)sub_140871a00();
                                        ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v27))->ctor(a3, v1->f0x0_32, 0, 0, 0xffffffff);
                                        v27->f0x28_8 = v27->f0x28_8 | 0x10;
                                        v27->f0xc4_32 = v1->f0x4_32;
                                        v28 = ((char *)((void *)v26)) + 156;
                                        sub_140871790(*(uint32_u *)v28, v27);
                                        goto L_b34;
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_14506d5a0(v23) != 0) {
                        v29 = (struct s_1401329f0_34 *)sub_140871a00();
                        ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v29))->ctor(a3, v1->f0x0_32, 0, 0, 0xffffffff);
                        v29->f0xc4_32 = v1->f0x4_32;
                        v29->f0x28_8 = v29->f0x28_8 | 0x10;
                        v30 = ((char *)((void *)a2)) + 156;
                        sub_140871790(*(uint32_u *)v30, v29);
                    }
                L_b34:
                    v31 = v1->f0x24_f32;
                    if (__builtin_expect(!!(v31 > 0.0f), 0)) {
                        v32 = sub_14503ff50(v1->f0x20_32, v31);
                        if (as_f32((uint32_t)v32) > 0.0f) {
                            a4->f0x2c_32 = v32;
                            v6 = 2;
                            break;
                        }
                    }
                    v33 = v1->f0x2c_f32;
                    if (v33 > 0.0f) {
                        v9 = v1->f0x28_32;
                        v10 = (uint128_t)as_u32(v33);
                        v6 = 5;
                        goto L_b37;
                    }
                    v6 = 5;
                }
                break;
            case 3:
                return;
            case 4:
                ((void (*)(FD_ANYARGS))sub_1403ad2a0)(a4, 144);
                v34 = v1->f0x0_32;
                v35 = ((char *)((void *)a1)) + ((uint64_t)(v34 >> 5) << 2);
                *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
                a1->f0x100_8 = a1->f0x100_8 & 0xfb;
                return;
            default:
                __unreachable();
            }
        } else {
            v36 = a4->f0x30_f32;
            v37 = a4->f0x28_32;
            if (__builtin_expect(!!(v37 == 0), 0)) {
                v38 = 0.0f;
            } else {
                v38 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v37) * 0.001f;
            }
            if (!(v38 > v36)) {
                return;
            }
            v39 = (struct s_1401329f0_32 *)a4->f0x8_64;
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            if ((uint8_t)sub_1426a3630(&local_78, ((struct s_1426a3630_1 *)(v39))) == 0) {
                return;
            }
            v6 = 5;
        }
    L_b25:
        a4->f0x10_32 = v6;
        a4->f0x28_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    sub_1403ad2a0(a4);
    a1->f0x100_8 = a1->f0x100_8 & 0xfb;
    return;
L_b37:
    v18 = sub_14503ff50(v9, v10);
    if (!(as_f32((uint32_t)v18) > 0.0f)) goto L_b25;
L_b38:
    a4->f0x30_32 = v18;
    v40 = (struct s_1401329f0_32 *)a4->f0x8_64;
    if (v40 == NULL) {
        v6 = 4;
        goto L_b25;
    }
    if (a4->f0x35_8 != 1) {
        v6 = 4;
        goto L_b25;
    }
    v41 = atomic_add8((uint64_t)&v40->f0x54_8, 255);
    a4->f0x35_8 = 0;
    v6 = 4;
    goto L_b25;
}

int8_t sub_140132f00(struct s_140132f00_0 *a1, struct s_144fdf980_0 *a2, struct s_140132f00_2 *a3, struct s_140132f00_3 *a4, uint64_t a5)
{
    struct s_140132f00_32 *v1;
    uint8_t v2, v6, v12;
    int32_t v3, v7, v8, v11;
    void *v4;
    uint128_t v5, v9;
    uint64_t v10, v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140132f00_32 *)a4->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_144fdf610(a3->f0x9c_32, v1->f0x40_32, v1->f0x44_32) == 0) {
        v2 = 0;
    } else {
        v3 = a4->f0x18_32;
        v4 = ((char *)((void *)a2)) + 112;
        v5 = *(uint128_t *)v4;
        v6 = a4->f0x36_8;
        local_58 = v5;
        if ((uint8_t)sub_144fdf560(&local_58, v3, v6) == 0) {
            v2 = 0;
        } else {
            v7 = v1->f0x38_32;
            v8 = v1->f0x3c_32;
            v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            local_78 = v5;
            local_68 = v9;
            v10 = sub_144fdf810(&local_68, &local_78, v7, v8);
            v11 = v1->f0x50_32;
            v12 = !((v11 >> 23) & 1);
            if (__builtin_expect(!!((~(uint8_t)v10 & v12) != 0), 0)) {
                v2 = 0;
            } else if ((uint8_t)sub_144fdf980(a2, a3->f0x9c_32, v1->f0x0_32, v11) == 0) {
                v2 = 0;
            } else {
                v13 = sub_144fdf450(((struct s_1400704c0_1 *)(a5)), ((struct class_146600350 *)(v1->f0x8_64)));
                if (__builtin_expect(!!((uint8_t)v13 == 0), 1)) {
                    v2 = 0;
                } else {
                    v14 = (v13 & 0xffffffffffffff00) | v12;
                    if (((uint8_t)v10 | v12) == 0 && (a1->f0x100_8 & 8) == 0) {
                        local_88 = *(uint128_t *)v4;
                        v14 = sub_1426a3200(&local_88);
                        if ((uint8_t)v14 == 0) {
                            return 0;
                        }
                    }
                    v2 = 1;
                }
            }
        }
    }
    return v2;
}
