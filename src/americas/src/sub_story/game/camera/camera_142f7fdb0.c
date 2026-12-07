#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf20.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

void sub_142f7fdb0(void *a1, uint32_t a2, struct s_142f7fdb0_2 *a3)
{
    struct s_142f7fdb0_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v10, v13, v14, v18, v20, v22, v26, v27;
    uint64_t v4, v6, v15, v16, v24, v25, v28;
    struct s_142f7fdb0_33 *v7;
    void *v11, *v17, *v23;
    struct s_142f7fdb0_36 *v12;
    struct s_142f7fdb0_34 *v19;
    struct s_142f7fdb0_35 *v21;

    v1 = (struct s_142f7fdb0_32 *)sub_1450a16e0(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x160_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)sub_144da2350(v4);
        v6 = *(uint64_u *)((void *)v1 + ((uint64_t)(v5 / 3) << 3) + 360) + (uint64_t)(v5 % 3) * 40;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b23;
        v8 = a3->f0x20_32;
        if (v8 != 0 && v7->f0x54_32 != v8) goto continue_b23;
        v9 = a3->f0x1c_32;
        if (v9 == 0) {
            v10 = a3->f0x18_32;
            if (v10 == 0) {
                v2 = v7->f0x50_32;
                *(uint32_u *)a1 = v2;
                return;
            }
            v11 = *(ptr_u *)(v6 + 24);
            if (v11 != NULL) {
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    if ((uint8_t)sub_142f80540(v12->f0x1c_16, v10) != 0) {
                        v2 = v7->f0x50_32;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                }
            }
            v13 = v7->f0x3c_32;
            v14 = v7->f0x50_32;
            v15 = sub_14537e320(v1->f0x154_32, v1->f0x158_64);
            v16 = sub_143e49080((uint8_t)v15, v14, v13, v10);
        } else {
            v17 = *(ptr_u *)(v6 + 24);
            if (v17 == NULL) {
                v18 = a3->f0x18_32;
            } else {
                v19 = *(ptr_u *)v17;
                v20 = a3->f0x18_32;
                if (v19 == NULL) {
                    v18 = v20;
                } else {
                    v21 = (struct s_142f7fdb0_35 *)sub_140874510(v19->f0x1c_16, v20);
                    if (v21 == NULL) {
                        v18 = v20;
                    } else {
                        v22 = v21->f0x4_32;
                        if (v22 == 0) {
                            v18 = v20;
                        } else {
                            v23 = (void *)v21->f0x8_64;
                            v24 = (uint64_t)v22 << 2;
                            v25 = 0;
                            do {
                                if (*(uint32_u *)(v23 + v25) == v9) {
                                    v2 = v7->f0x50_32;
                                    *(uint32_u *)a1 = v2;
                                    return;
                                }
                                v25 = v25 + 4;
                            } while (v24 != v25);
                            v18 = v20;
                        }
                    }
                }
            }
            v26 = v7->f0x3c_32;
            v27 = v7->f0x50_32;
            v28 = sub_14537e320(v1->f0x154_32, v1->f0x158_64);
            v16 = sub_143e49210((uint8_t)v28, v27, v26, v18, v9);
        }
        if ((uint8_t)v16 != 0) {
            v2 = v7->f0x50_32;
            *(uint32_u *)a1 = v2;
            return;
        }
    continue_b23:
        v4 = v4 + 1;
        if (v4 == v3) {
            v2 = 0;
            break;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_142f7ff80(struct s_142f7ff80_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f7ff80_32 *v1;
    void *v2, *v6, *v12, *v19;
    struct s_142f7ff80_33 *v3;
    struct s_142f7ff80_34 *v4;
    uint16_t v5, v7, v11, v15, v18;
    uint64_t v8, v13, v16, v20;
    struct s_142f7ff80_35 *v9;
    struct s_142f7ff80_38 *v10;
    uint32_t v14, v21;
    struct s_142f7ff80_36 *v17;

    v1 = (struct s_142f7ff80_32 *)sub_1450ab0f0(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_142f7ff80_34 *)sub_144e59150(a2);
    if (v4 == NULL || (v4->f0x2b_8 & 8) == 0) {
        v5 = v3->f0x10_16;
        if (a1 == NULL) {
            if (v5 == 0) {
                return NULL;
            }
            v6 = (void *)v3->f0x8_64;
        } else {
            if (v5 == 0) {
                return NULL;
            }
            v6 = (void *)v3->f0x8_64;
            if ((a1->f0x294_8 & 4) != 0) {
                v7 = v5;
                goto L_b11;
            }
        }
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v6 + (v8 << 3));
            if (v9 == NULL) goto continue_142f800ca;
            v10 = (struct s_142f7ff80_38 *)v9->f0x38_64;
            if (v10 == NULL) goto continue_142f800ca;
            v11 = v10->f0x38_16;
            if (v11 == 0) goto continue_142f800ca;
            v12 = (void *)v10->f0x30_64;
            v13 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v12 + (v13 << 3)) == 0x207ec4af), 0)) {
                    v14 = v10->f0x8_32;
                    if (((v14 != a3) | (v14 == 0)) == 1) break;
                    return (void *)v9;
                }
                v13 = v13 + 1;
            } while (v11 != v13);
        continue_142f800ca:
            v8 = v8 + 1;
            if (v8 == v5) {
                return NULL;
            }
        }
    }
    v15 = v3->f0x10_16;
    if (v15 == 0) {
        return NULL;
    }
    v7 = v15;
    v6 = (void *)v3->f0x8_64;
L_b11:
    v16 = 0;
    do {
        v9 = *(ptr_u *)(v6 + (v16 << 3));
        if (v9 == NULL) goto continue_142f80060;
        v17 = (struct s_142f7ff80_36 *)v9->f0x38_64;
        if (v17 == NULL) goto continue_142f80060;
        v18 = v17->f0x38_16;
        if (v18 == 0) goto continue_142f80060;
        v19 = (void *)v17->f0x30_64;
        v20 = 0;
        do {
            if (*(uint32_u *)(v19 + (v20 << 3)) == 0xba83522e) {
                v21 = v17->f0x8_32;
                if (((v21 != a3) | (v21 == 0)) != 0) break;
                return (void *)v9;
            }
            v20 = v20 + 1;
        } while (v18 != v20);
    continue_142f80060:
        v16 = v16 + 1;
    } while (v16 != v7);
    return NULL;
}

void sub_142f800e0(struct s_142f800e0_0 *a1, uint32_t a2, uint32_t a3, struct s_142ed7000_2 *a4)
{
    uint32_t v1, v5, v6, v7;
    uint8_t v2;
    struct s_142f800e0_33 *v3;
    uint64_t v4, v8;
    struct s_140daac10_0 *v9;
    uint8_t local_154[12];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_120[12];
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = *(uint32_u *)(a1->f0x20_64 + 612);
    v2 = (uint8_t)sub_144ead9e0(v1) ^ 1;
    sub_141a67930(local_154, a2, v2, a3);
    *(uint8_t *)&local_154[10] = 15;
    if ((uint8_t)sub_1419e4e20(v1, a1->f0x9c_32, a2) == 0) {
        if ((uint8_t)sub_1419e4dd0(local_154) == 0) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint64_u *)local_154;
            v5 = *(uint32_u *)&local_154[8];
            v6 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
            *(ptr_u *)local_50 = local_110;
            *(ptr_u *)&local_50[8] = (void *)sub_142797bd0;
            *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
            *(uint64_u *)local_110 = v4;
            *(uint32_u *)&local_110[8] = v5;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(uint32_u *)local_148 = v7 | v6;
            *(ptr_u *)local_70 = local_148;
            *(uint64_u *)&local_148[4] = v4;
            *(uint32_u *)&local_148[12] = v5;
            *(ptr_u *)&local_70[8] = (void *)sub_142f80480;
            *(ptr_u *)&local_70[16] = (void *)sub_142467190;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            local_138 = 0;
            sub_1407a0e80(local_104, local_154, 0, &local_138, local_70, local_50);
        } else {
            v8 = *(uint64_u *)local_154;
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint64_u *)local_120 = v8;
            *(uint32_u *)&local_120[8] = *(uint32_u *)&local_154[8];
            sub_1419e4e60(a1, local_120, 1, 0, local_f8, local_d8);
        }
    } else {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(uint128_t *)local_148 = 0;
        sub_1407a0e80(&local_138, local_154, 0, local_148, local_b8, local_98);
        if ((uint8_t)sub_142f7be60(a1->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, *(uint32_u *)local_154, *(uint32_u *)&local_154[4], 0) != 0) {
            sub_142f7bf20(a1->f0x9c_32);
        }
    }
    if (a4 != NULL) {
        v9 = (struct s_140daac10_0 *)sub_1404dd470(a1->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_140cb7410(v9, (void *)a4 + 32) == 0) {
                sub_142ed7000(v9, local_148, a4, 1, 0xc2bb4afa);
            }
        }
    }
    return;
}

void *sub_142f80350(void *a1, struct s_142f80350_1 *a2, struct s_142f80350_2 *a3)
{
    struct s_142f80350_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v14, v15;
    uint64_t v7, v12, v13, v16;
    struct s_142f80350_33 *v9;

    v1 = (struct s_142f80350_32 *)sub_1450a16e0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return a1;
    }
    v3 = v1->f0x160_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return a1;
    }
    v4 = a2->f0x18_32;
    v5 = a2->f0x10_32;
    v6 = a2->f0x14_32;
    v7 = 0;
    do {
        v8 = (uint32_t)sub_144da2350(v7);
        v9 = *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40);
        if (v9 == NULL || (v4 != 0 && v9->f0x54_32 != v4)) goto continue_b11;
        if (v6 == 0) {
            if (v5 == 0) {
                v2 = v9->f0x50_32;
                *(uint32_u *)a1 = v2;
                return a1;
            }
            v10 = v9->f0x3c_32;
            v11 = v9->f0x50_32;
            v12 = sub_14537e320(v1->f0x154_32, v1->f0x158_64);
            v13 = sub_143e49080((uint8_t)v12, v11, v10, v5);
            v2 = v11;
        } else {
            v14 = v9->f0x3c_32;
            v15 = v9->f0x50_32;
            v16 = sub_14537e320(v1->f0x154_32, v1->f0x158_64);
            v13 = sub_143e49210((uint8_t)v16, v15, v14, v5, v6);
            v2 = v15;
        }
        if ((uint8_t)v13 != 0) {
            *(uint32_u *)a1 = v2;
            return a1;
        }
    continue_b11:
        v7 = v7 + 1;
    } while (v3 != v7);
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return a1;
}

void sub_142f80480(struct s_142f80480_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f80480_32 *v2;
    uint64_t v5, v6;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        sub_140c3c670((void *)a1 + 4); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                *(v256_u *)local_28 = v256(0, 0, 0, 0);
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                *(uint64_u *)local_58 = a1->f0x4_64;
                *(uint32_u *)&local_58[8] = a1->f0xc_32;
                sub_1419e4e60(v5 + v6, local_58, 1, 0, local_48, local_28);
            }
        }
    }
    sub_140c3c670((void *)a1 + 4); return;
}

int32_t sub_142f80540(uint16_t a1, uint32_t a2)
{
    struct s_142f80540_32 *v1;

    v1 = (struct s_142f80540_32 *)sub_1406d2a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142f80570(v1->f0x0_64, v1->f0x8_16, a2);
}

int8_t sub_142f80570(void *a1, uint16_t a2, uint32_t a3)
{
    bool v1;

    v1 = sub_14278eeb0(a1, a2, a3) != 0;
    return v1;
}
