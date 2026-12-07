#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"
#include "americas/src/sub_story/game/frontend/frontend_145805da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac360.h"

void sub_141a04f50(struct s_141a04f50_0 *a1)
{
    uint64_t v1, v10, v12;
    uint8_t v2;
    struct s_141a04f50_32 *v3;
    uint128_t v4, v5;
    uint32_t v6, v7, v8, v9, v11, v13, v14, v15, v16, v17;
    struct s_141a04f50_33 *v18;
    struct s_141a04f50_34 *v19;
    v256_t v20, v25, v27;
    void *v21, *v23, *v24, *v26;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_c8[48];
    uint8_t local_98[54];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14104de60(a1, local_c8, 0);
    v1 = sub_1410695f0(local_c8, 0, -1.0f, 0.0);
    if (__builtin_expect(!!((int8_t)a1->f0x79c1_8 >= 0 && a1->f0x7a50_8 == 1), 0)) {
        sub_142e30b90(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_141a05360(a1) != 0), 0)) {
        sub_14104de60(a1, local_38, 0);
        sub_141a06b50(a1, 0, local_38, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    }
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!((v2 & 0x7f) == 0), 0)) {
        v3 = (struct s_141a04f50_32 *)sub_14104df20(v2, a1->f0x28_32);
        if ((v3 != NULL && v3->f0x30_8 == 2) || (~(uint8_t)v1 & ((a1->f0x7a30_8 & 1) == 0)) == 0) {
            if (a1->f0x8b_8 == 1) {
                if ((a1->f0x79c1_8 & 0x20) == 0) {
                    v4 = sub_14104dfc0(a1);
                    sub_141a07600(a1, insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), a1->f0x70_f32) + 2.0f), 0, 32), 1024);
                    a1->f0x79c1_8 = a1->f0x79c1_8 | 0x20;
                }
            }
            if (a1->f0x8d_8 == 1) {
                if ((a1->f0x79c1_8 & 0x40) == 0) {
                    v5 = sub_14104dfc0(a1);
                    sub_141a07600(a1, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), a1->f0x74_f32) + 10.0f), 0, 32), 2048);
                    a1->f0x79c1_8 = a1->f0x79c1_8 | 0x40;
                }
            }
        }
    }
    v6 = a1->f0x79c0_32;
    if (__builtin_expect(!!((v6 >> 13) & 1 || a1->f0x8c_8 != 1), 1)) {
        v7 = v6;
    } else {
        sub_141a07600(a1, a1->f0x70_f32 + 2.0f, 1024);
        v8 = a1->f0x79c0_32 | 0x2000;
        a1->f0x79c0_32 = v8;
        v7 = v8;
    }
    if (a1->f0x8a_8 == 1) {
        v9 = a1->f0x94_32;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = (uint64_t)a1 + (v10 << 2) + 152;
                if (*(uint16_u *)v12 != 0xffff) {
                    sub_141a05be0(*(uint32_u *)v12, a1);
                    v11 = a1->f0x94_32;
                }
                v10 = v10 + 1;
            } while (v10 < v11);
            v7 = a1->f0x79c0_32;
        }
        if (__builtin_expect(!!((v7 >> 10) & 1), 0)) {
            if (!((v7 >> 11) & 1)) {
                sub_14104de60(a1, local_58, 0);
                sub_141a06b50(a1, (uint8_t)v1, local_58, 0, 1);
                v13 = 2048;
                v14 = v13 | a1->f0x79c0_32;
                a1->f0x79c0_32 = v14;
                v7 = v14;
            }
        } else {
            sub_14104de60(a1, local_48, 0);
            sub_141a06b50(a1, (uint8_t)v1, local_48, 0, 0);
            v15 = 1024;
            v16 = v15 | a1->f0x79c0_32;
            a1->f0x79c0_32 = v16;
            v7 = v16;
        }
    }
    if (__builtin_expect(!!(a1->f0x8e_8 == 1 && (v7 & 0x10000) == 0), 0)) {
        sub_141a06920(a1);
        a1->f0x79c2_8 = a1->f0x79c2_8 | 1;
    }
    sub_145805da0(a1);
    v17 = a1->f0x1cd4_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1 + (uint64_t)v17 * 112 + 7280;
    v19 = (void *)a1 + 7392;
    while ((void *)v18 != v19) {
        v20 = *(v256_u *)v19;
        v21 = (void *)v19 + 16;
        *(v256_u *)&local_c8[16] = *(v256_u *)v21;
        *(v256_u *)local_c8 = v20;
        v22 = (struct s_1450caf90_0 *)v19->f0x30_64;
        *(ptr_u *)local_98 = v22;
        if (v22 != NULL) {
            sub_1450caf90(v22, local_98);
        }
        *(uint64_u *)&local_98[8] = v19->f0x38_64;
        *(uint32_u *)&local_98[16] = v19->f0x40_32;
        *(uint16_u *)&local_98[52] = v19->f0x64_16;
        v23 = (void *)v19 + 68;
        *(v256_u *)&local_98[20] = *(v256_u *)v23;
        v24 = (void *)v18 + 16;
        v25 = *(v256_u *)v24;
        *(v256_u *)v19 = *(v256_u *)v18;
        *(v256_u *)v21 = v25;
        sub_14546b690((void *)v19 + 48, v18->f0x30_64);
        v19->f0x38_64 = v18->f0x38_64;
        v19->f0x40_32 = v18->f0x40_32;
        v26 = (void *)v18 + 68;
        *(v256_u *)v23 = *(v256_u *)v26;
        v19->f0x64_16 = v18->f0x64_16;
        v27 = *(v256_u *)&local_c8[16];
        *(v256_u *)v18 = *(v256_u *)local_c8;
        *(v256_u *)v24 = v27;
        if ((void *)v18 != local_c8) {
            sub_14546b690((void *)v18 + 48, *(uint64_u *)local_98);
        }
        v18->f0x38_64 = *(uint64_u *)&local_98[8];
        v18->f0x40_32 = *(uint32_u *)&local_98[16];
        v18->f0x64_16 = *(uint16_u *)&local_98[52];
        *(v256_u *)v26 = *(v256_u *)&local_98[20];
        v28 = *(ptr_u *)local_98;
        if (v28 != NULL) {
            sub_1450cb0e0(v28, local_98);
        }
        v19 = (void *)v19 + 112;
        if ((void *)v18 == v19) break;
        v18 = (void *)v18 - 112;
    }
    return;
}

int8_t sub_141a05360(struct s_141a05360_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4, v5;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 112 - 112;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (*(uint8_t *)((void *)a1 + v3 + 196) & 0x20) >> 5;
            v4 = v5;
            if (v5 != 0) {
                return v4;
            }
            if (v2 == v3) {
                return v4;
            }
            v3 = v3 + 112;
        }
    }
    return 0;
}

void sub_141a053a0(struct s_141a053a0_0 *a1)
{
    uint16_t v1, v10, v11, v12, v13, v24, v25, v26, v27;
    void *v2, *v5, *v18, *v19, *v22, *v23, *v32, *v33, *v36, *v37;
    uint64_t v3, v4, v7, v14, v15, v16, v17, v20, v21, v28, v29, v30, v31, v34, v35, v38;
    uint128_t v6;
    struct s_141a053a0_34 *v8;
    struct s_141a053a0_35 *v9;
    struct s_141a053a0_38 *v39;
    struct s_141a053a0_39 *v40;
    uint8_t local_2a8[17];
    uint8_t local_288[32];
    uint8_t local_268[72];

    if (a1->f0x7a50_8 == 1) {
        if (a1->f0x7a51_8 == 1) {
            v1 = a1->f0x7a08_16;
            if (v1 != 0) {
                v2 = (void *)a1->f0x7a00_64;
                v3 = (uint32_t)v1 << 5;
                v4 = 0;
                do {
                    sub_1411538f0(local_288);
                    *(uint8_t *)&local_268[20] = 1;
                    v5 = v2 + v4;
                    *(uint128_t *)&local_288[16] = v_fadd32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)v5);
                    *(uint128_t *)local_268 = v_fadd32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)v5);
                    *(uint8_t *)&local_268[24] = *(uint8_t *)&local_268[24] | 0x40;
                    *(uint8_t *)&local_268[21] = 1;
                    sub_141a0ea10(&g_14ab5ce68, local_288);
                    sub_141153750(local_288);
                    v4 = v4 + 32;
                } while (v3 != v4);
            }
            a1->f0x7a51_8 = 0;
        }
    }
    a1->f0x7a50_8 = 0;
    a1->f0x79c0_8 = a1->f0x79c0_8 & 0xfb;
    a1->f0x7a40_64 = 0;
    a1->f0x7a30_32 = 0;
    sub_14104de60(a1, local_2a8, 0);
    v6 = *(uint128_t *)local_2a8;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)local_268 = v6;
    *(uint64_u *)&local_268[16] = 0x140000000;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab775d4;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[48] = 0x800000;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint8_t *)&local_2a8[16] = 1;
    *(ptr_u *)local_2a8 = (void *)&g_14655d240;
    *(uint64_u *)&local_268[64] = v7;
    sub_145024b40(local_288, local_2a8);
    v8 = *(ptr_u *)&local_2a8[8];
    if (v8 != NULL) {
        v9 = (struct s_141a053a0_35 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 183);
        if (v9 != NULL) {
            if (v9->f0x52_8 != 1 || (int8_t)a1->f0x40_8 >= 0) {
                *(v256_u *)((void *)a1 + 0x79e0) = *(v256_u *)((void *)v9 + 16);
                if ((void *)&a1->f0x7a00_64 != &v9->f0x30_64) {
                    v11 = v9->f0x38_16;
                    v10 = a1->f0x7a08_16;
                    if (__builtin_expect(!!(v10 == v11 || a1->f0x7a0a_16 == 0), 0)) {
                        v12 = v10;
                        v13 = v11;
                    } else {
                        v14 = a1->f0x7a00_64;
                        if (v14 == 0) {
                            v12 = v10;
                            v13 = v11;
                        } else {
                            sub_144d9c130(v14);
                            v12 = a1->f0x7a08_16;
                            v13 = v9->f0x38_16;
                        }
                    }
                    if (v12 != v13) {
                        a1->f0x7a08_16 = v13;
                        a1->f0x7a0a_16 = v13;
                        if (v13 == 0) {
                            a1->f0x7a00_64 = 0;
                            goto L_b30;
                        }
                        v15 = (uint32_t)v13 << 5;
                        v16 = sub_144d9c140(16, v15);
                        v17 = 0;
                        do {
                            v18 = (void *)(v16 + v17);
                            if (__builtin_expect(!!(v18 != NULL), 0)) {
                                sub_1458ac360(v18);
                            }
                            v17 = v17 + 32;
                        } while (v15 != v17);
                        a1->f0x7a00_64 = v16;
                        v13 = a1->f0x7a08_16;
                    } else {
                        v16 = a1->f0x7a00_64;
                    }
                    if (v13 != 0) {
                        v19 = (void *)v9->f0x30_64;
                        v20 = ((uint32_t)v13 << 5) + (uint64_t)v19;
                        v21 = 0;
                        do {
                            v22 = v19 + v21;
                            v23 = (void *)(v16 + v21);
                            *(uint32_u *)(v23 + 16) = *(uint32_u *)(v22 + 16);
                            *(uint128_t *)v23 = *(uint128_t *)v22;
                            *(uint32_u *)(v23 + 20) = *(uint32_u *)(v22 + 20);
                            *(uint32_u *)(v23 + 24) = *(uint32_u *)(v22 + 24);
                            v21 = v21 + 32;
                        } while ((uint64_t)v22 + 32 != v20);
                    }
                }
            L_b30:
                if ((void *)&a1->f0x7a10_64 != &v9->f0x40_64) {
                    v25 = v9->f0x48_16;
                    v24 = a1->f0x7a18_16;
                    if (__builtin_expect(!!(v24 == v25 || a1->f0x7a1a_16 == 0), 0)) {
                        v26 = v24;
                        v27 = v25;
                    } else {
                        v28 = a1->f0x7a10_64;
                        if (v28 == 0) {
                            v26 = v24;
                            v27 = v25;
                        } else {
                            sub_144d9c130(v28);
                            v26 = a1->f0x7a18_16;
                            v27 = v9->f0x48_16;
                        }
                    }
                    if (v26 != v27) {
                        a1->f0x7a18_16 = v27;
                        a1->f0x7a1a_16 = v27;
                        if (v27 == 0) {
                            a1->f0x7a10_64 = 0;
                            goto L_b48;
                        }
                        v29 = (uint32_t)v27 << 5;
                        v30 = sub_144d9c140(16, v29);
                        v31 = 0;
                        do {
                            v32 = (void *)(v30 + v31);
                            if (__builtin_expect(!!(v32 != NULL), 0)) {
                                sub_1457b8010(v32);
                            }
                            v31 = v31 + 32;
                        } while (v29 != v31);
                        a1->f0x7a10_64 = v30;
                        v27 = a1->f0x7a18_16;
                    } else {
                        v30 = a1->f0x7a10_64;
                    }
                    if (v27 != 0) {
                        v33 = (void *)v9->f0x40_64;
                        v34 = ((uint32_t)v27 << 5) + (uint64_t)v33;
                        v35 = 0;
                        do {
                            v36 = v33 + v35;
                            v37 = (void *)(v30 + v35);
                            *(uint64_u *)(v37 + 16) = *(uint64_u *)(v36 + 16);
                            *(uint128_t *)v37 = *(uint128_t *)v36;
                            *(uint32_u *)(v37 + 24) = *(uint32_u *)(v36 + 24);
                            *(uint32_u *)(v37 + 28) = *(uint32_u *)(v36 + 28);
                            v35 = v35 + 32;
                        } while ((uint64_t)v36 + 32 != v34);
                    }
                }
            L_b48:
                a1->f0x7a22_8 = v9->f0x52_8;
                a1->f0x7a20_16 = v9->f0x50_16;
                a1->f0x7a50_8 = 1;
                a1->f0x7a40_32 = *(uint32_u *)(*(uint64_u *)&local_2a8[8] + 20);
                if (v9->f0x38_16 != 0) {
                    a1->f0x79c0_8 = a1->f0x79c0_8 | 4;
                    a1->f0x7a44_32 = (uint32_t)sub_142e30f40(a1);
                }
            }
        }
    }
    sub_14104de60(a1, local_268, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0x140000000;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint64_u *)&g_14ab77004;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint32_u *)&local_268[32] = 0x8000000;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint8_t *)&local_2a8[16] = 1;
    *(ptr_u *)local_2a8 = (void *)&g_14655d240;
    *(uint64_u *)&local_268[64] = v38;
    sub_145024b40(local_288, local_2a8);
    v39 = *(ptr_u *)&local_2a8[8];
    if (v39 != NULL) {
        v40 = (struct s_141a053a0_39 *)sub_144f93d60(v39->f0x24_32, v39->f0x28_64, 59);
        if (v40 != NULL) {
            a1->f0x7a30_32 = v40->f0xc_32;
        }
    }
    return;
}

void sub_141a058f0(struct s_14104de60_0 *a1)
{
    uint16_t v1, v3, v6;
    struct s_141a058f0_33 *v2;
    uint64_t v4, v7, v8, v9, v13;
    struct s_141a058f0_34 *v5;
    void *v10, *v11;
    uint128_t v12, v14, v16;
    struct s_141a072d0_0 *v15;
    struct s_1450cb0e0_0 *v17;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint16_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[20];
    uint8_t local_68[16];

    local_f8 = (uint64_t)a1;
    sub_14104de60(a1, local_68, 0);
    sub_141a05b30(&local_ec, local_68);
    v1 = local_ec;
    if (__builtin_expect(!!(v1 == 0xffff || v1 >= *(uint16_u *)&g_14a951d10), 0)) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v1 << 3));
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xbc_8 & 1) != 0) {
        return;
    }
    v3 = v2->f0x8_16;
    local_108 = v3;
    if (v3 == 0) {
        return;
    }
    local_100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = 0;
    do {
        if (v4 >= v2->f0x8_16) goto continue_b17;
        v5 = *(ptr_u *)(v2->f0x0_64 + (v4 << 3));
        if (v5 == NULL) goto continue_b17;
        v6 = v5->f0x10_16;
        if (v6 == 0) goto continue_b17;
        v7 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6;
        v8 = 0;
        v9 = 0;
        do {
            if (v8 >= v5->f0x10_16) goto continue_b16;
            v10 = (void *)v5->f0x8_64;
            if (v10 == NULL) goto continue_b16;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x1ffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_100 == 0) {
                *(uint32_u *)&local_a8[16] = 0;
            }
            sub_141a07230(local_d8);
            v11 = v10 + v9;
            sub_140950650(*(uint32_u *)v11, &local_e8);
            *(uint128_t *)&local_d8[32] = local_e8;
            ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(*(uint32_u *)v11,   &v12);
            v13 = *(uint64_u *)(v11 + 16);
            v14 = *(uint32_u *)(v11 + 12);
            v15 = (struct s_141a072d0_0 *)local_f8;
            v16 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.4761905f);
            *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4));
            *(uint8_t *)&local_a8[13] = *(uint8_t *)&local_a8[13] | 0x80;
            sub_141a072d0(v15, local_d8);
            v17 = *(ptr_u *)local_a8;
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_a8);
            }
        continue_b16:
            v9 = v9 + 28;
            v8 = v8 + 1;
        } while (v7 != v9);
    continue_b17:
        v4 = v4 + 1;
    } while (v4 != local_108);
    return;
}

void sub_141a05b30(void *a1, struct s_141a05b30_1 *a2)
{
    float v1, v8, v13;
    int32_t v2, v3;
    uint32_t v4, v7, v14;
    uint128_t v5, v10, v11, v12;
    void *v6;
    struct s_141a05b30_32 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2->f0x4_f32;
    sub_1454adb30(v1 + -300.0f, v1 + 300.0f, &local_24, &local_28);
    v2 = local_24;
    v3 = local_28;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v6 = *(ptr_u *)&g_14a951d08;
        v5 = *(uint128_t *)a2;
        v7 = v2;
        v8 = 3.4028235e38f;
        v4 = 0xffffffff;
        do {
            v9 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
            v10 = v_fsub32x4(*(uint128_t *)((void *)v9 + 112), v5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v8 > v13), 0)) {
                v8 = v13;
                v4 = v9->f0xb8_32;
            }
            v14 = v7 + 1;
            v7 = v14;
        } while ((uint32_t)v3 != v7);
    }
    *(uint32_u *)a1 = v4;
    return;
}

uint64_t sub_141a05be0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v9, v18, v21, v23, v27, v35, v79, v80, v117, v118, v121;
    void *v2, *v4, *v6, *v12, *v14, *v15, *v19, *v30, *v32, *v43;
    uint64_t v5, v13, v20, v24, v36;
    struct s_141a05be0_35 *v7;
    uint16_t v8, v26;
    bool v10, v11, v28;
    uint8_t v16, v29, v34, v58, v59, v89, v97, v98;
    uint128_t v17, v31, v33, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v64, v65, v66, v67, v68, v70, v73, v74, v75, v76, v77, v83, v84, v85, v86, v87, v90, v91, v102,
        v103, v104, v105, v106, v108, v111, v112, v113, v114, v115;
    struct s_141a05be0_37 *v22;
    struct s_141a05be0_38 *v25;
    float v53, v54, v55, v56, v57, v61, v62, v69, v71, v92, v93, v94, v95, v96, v99, v100, v107, v109;
    uint32_t v60, v63, v72, v82, v101, v110, v120;
    struct s_141a05be0_41 *v78;
    struct s_1450cb0e0_0 *v81;
    struct s_141a05be0_42 *v88;
    struct s_141a05be0_44 *v116;
    struct s_1450cb0e0_0 *v119;
    uint64_t local_1a8;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[20];
    uint8_t local_174[28];
    uint8_t local_158[48];
    uint8_t local_128[20];

    local_1a8 = (uint64_t)a2;
    v1 = a1 & 0xffff;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        return v1;
    }
    v2 = (void *)local_1a8;
    v3 = *(uint32_u *)(v2 + 0x7508);
    v4 = v2 + 0x750c;
    v5 = (uint64_t)v3 << 2;
    v6 = v2 + v5 + 0x750c;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        while (*(uint32_u *)v4 != a1) {
            if (v5 == 4) {
                v4 = v6;
                break;
            }
            v4 = v4 + 4;
            v5 = v5 - 4;
        }
    }
    if (__builtin_expect(!!(v4 != v6 || v3 == *(uint32_u *)(local_1a8 + 0x7504)), 0)) {
        return v1;
    }
    *(uint32_u *)(local_1a8 + 0x7508) = v3 + 1;
    *(uint32_u *)v6 = a1;
    if (v1 > 4799) {
        return v1;
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x8_16;
    v9 = a1 >> 16;
    v10 = v8 != 0;
    v11 = v7->f0x48_16 != 0;
    if (v9 >= v8) {
        return (uint64_t)v7;
    }
    if ((v10 | v11) == 0) {
        return (uint64_t)v7;
    }
    v12 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return (uint64_t)v7;
    }
    v13 = (uint64_t)v9 * 52;
    v14 = v12 + v13;
    v15 = v14 + 44;
    v16 = *(uint8_t *)v15;
    v7 = (struct s_141a05be0_35 *)((v13 & 0xffffffffffffff00) | v16);
    if (__builtin_expect(!!(v16 == 0), 0)) {
        return (uint64_t)v7;
    }
    v17 = *(uint128_u *)v14;
    *(uint64_u *)&local_174[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v18 = 0;
    do {
        v19 = *(ptr_u *)&g_14a9e88c0;
        v20 = *(uint16_u *)(v14 + 20);
        v21 = *(int16_u *)(v14 + 38);
        *(uint32_u *)&local_188[16] = v18;
        v22 = (struct s_141a05be0_37 *)(*(uint64_u *)(*(uint64_u *)(v19 + (v20 << 3) + 3120) + 16) + ((uint64_t)(v21 + v18) << 5));
        v23 = *(uint32_u *)((void *)v22 + 4);
        v24 = (uint64_t)v23 & 0xffff;
        if (v24 == 0xffff || (uint32_t)v24 > 4799) goto continue_b72;
        v25 = *(ptr_u *)(v19 + (v24 << 3) + 3120);
        if (v25 == NULL) goto continue_b72;
        v26 = v25->f0x8_16;
        v27 = v23 >> 16;
        v28 = v26 != 0;
        v29 = v25->f0x48_16 != 0;
        if (v27 >= v26) goto continue_b72;
        if ((v28 | v29) == 0) goto continue_b72;
        v30 = (void *)v25->f0x0_64;
        if (v30 == NULL) goto continue_b72;
        v31 = *(uint128_u *)v14;
        v32 = v30 + (uint64_t)v27 * 52;
        v33 = *(uint128_u *)v32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint8_t *)(v14 + 43);
        *(ptr_u *)local_188 = v32;
        local_190 = (uint64_t)v14;
        *(uint32_u *)local_174 = 1;
        local_198 = (uint64_t)v22;
        v35 = (uint32_t)1 << (v34 & 0x1f);
        *(uint32_u *)&local_188[12] = v35;
        local_19c = v35;
        v36 = sub_141a065a0(local_188, &local_190, &local_198, v14, local_174, 5, &local_19c);
        *(uint64_u *)&local_174[12] = 0x3f800000;
        *(uint64_u *)&local_174[20] = 0;
        if ((uint8_t)v36 != 0) {
            v37 = v_fsub32x4(v33, v31);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            do {
                v43 = *(ptr_u *)local_188;
                v44 = *(uint128_u *)v43;
                v45 = v_fsub32x4(v44, *(uint128_u *)local_190);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fmul32x4(v_fmul32x4(v42, v45), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.996f), 1)) {
                    v33 = v44;
                    continue;
                }
                v51 = v_fsub32x4(v33, v31);
                v52 = v_fmul32x4(v51, v51);
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53));
                if (8.0f > v55) {
                    v33 = v31;
                } else {
                    if ((v22->f0x14_8 & 0x20) != 0) {
                        v56 = 0.5f * v22->f0x8_f32;
                    } else {
                        v57 = v22->f0x8_f32;
                        v58 = v22->f0x1b_8;
                        v59 = v22->f0x1a_8;
                        if (v58 == 0) {
                            v60 = v59;
                        } else {
                            if (v59 != 0) {
                                v61 = 0.5f * v22->f0xc_f32;
                                v56 = f32_fma(v57, (float)(int32_t)(uint32_t)v58, v61);
                                v62 = f32_fma(v57, (float)(int32_t)(uint32_t)v59, v61);
                                goto L_b31;
                            }
                            v60 = v58;
                        }
                        v56 = 0.5f * (float)v60 * v57;
                    }
                    v62 = v56;
                L_b31:
                    v63 = f32_to_i32_trunc(v55 * 0.125f);
                    if (v63 >= 1) {
                        v64 = v_shuffle32x4(v52, 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = rsqrtps(v66);
                        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v51);
                        v69 = v56 + -2.0f;
                        if (v56 + v62 > 4.0f) {
                            v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7), *(uint128_u *)&local_174[12])), v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0));
                        } else {
                            v70 = 0;
                        }
                        v71 = 1.0f / (float)v63;
                        v72 = 0;
                        do {
                            v73 = (uint128_t)as_u32(v71 * (v55 * (0.5f + (float)v72)));
                            v74 = v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fadd32x4(v31, v70));
                            v75 = v_fsub32x4(v74, v17);
                            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > 5625.0f) goto continue_b37;
                            *(uint64_u *)local_128 = 0;
                            *(uint64_u *)&local_128[8] = 0x1ffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_174[4] == 0) {
                                *(uint32_u *)&local_128[16] = 0;
                            }
                            sub_141a07230(local_158);
                            v78 = (struct s_141a05be0_41 *)local_1a8;
                            *(uint128_t *)local_158 = v74;
                            *(uint128_t *)&local_158[32] = v68;
                            *(uint32_u *)&local_128[12] = *(uint32_u *)&local_128[12] | 0x2002000;
                            sub_141a072d0(v78, local_158);
                            v79 = v78->f0x7c0_32;
                            v80 = v78->f0x7c4_32;
                            v81 = *(ptr_u *)local_128;
                            if (v81 != NULL) {
                                sub_1450cb0e0(v81, local_128);
                            }
                            if (v80 == v79) break;
                        continue_b37:
                            v82 = v72 + 1;
                            v72 = v82;
                        } while (v72 < v63);
                        v44 = *(uint128_u *)v43;
                    }
                }
                v83 = v_fsub32x4(v44, v33);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = rsqrtps(v86);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
                v31 = v33;
                v22 = (struct s_141a05be0_37 *)local_198;
                v33 = v44;
            } while ((uint8_t)sub_141a065a0(local_188, &local_190, &local_198, v14, local_174, 5, &local_19c) != 0);
        }
        v88 = *(ptr_u *)local_188;
        if (__builtin_expect(!!(v88 != NULL), 0)) {
            v89 = v88->f0x2b_8;
            if ((*(uint32_u *)&local_188[12] >> ((uint32_t)v89 & 0x1f)) & 1) {
                v90 = v_fsub32x4(v33, v31);
                v91 = v_fmul32x4(v90, v90);
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                v93 = as_f32(rsqrtss(as_u32(v92)));
                v94 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(v93 * v93 * v92, -0.5f, 0.5f), v93, v93) * v92));
                if (8.0f > v94) {
                    v88 = (struct s_141a05be0_42 *)(uint64_t)v89;
                } else {
                    if ((v22->f0x14_8 & 0x20) != 0) {
                        v95 = 0.5f * v22->f0x8_f32;
                        v88 = (struct s_141a05be0_42 *)(uint64_t)v89;
                    } else {
                        v96 = v22->f0x8_f32;
                        v97 = v22->f0x1b_8;
                        v98 = v22->f0x1a_8;
                        if (__builtin_expect(!!(v97 == 0), 0)) {
                            v88 = (struct s_141a05be0_42 *)(uint64_t)v98;
                        } else {
                            if (v98 != 0) {
                                v99 = 0.5f * v22->f0xc_f32;
                                v95 = f32_fma(v96, (float)(int32_t)(uint32_t)v97, v99);
                                v100 = f32_fma(v96, (float)(int32_t)(uint32_t)v98, v99);
                                v88 = (struct s_141a05be0_42 *)(uint64_t)v97;
                                goto L_b58;
                            }
                            v88 = (struct s_141a05be0_42 *)(uint64_t)v97;
                        }
                        v95 = 0.5f * (float)(int32_t)(uint64_t)v88 * v96;
                    }
                    v100 = v95;
                L_b58:
                    v101 = f32_to_i32_trunc(v94 * 0.125f);
                    if (v101 >= 1) {
                        v102 = v_shuffle32x4(v91, 0, 0, 1, 2, 7);
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                        v105 = rsqrtps(v104);
                        v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v90);
                        v107 = v95 + -2.0f;
                        if (v95 + v100 > 4.0f) {
                            v108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), *(uint128_u *)&local_174[12])), v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0));
                        } else {
                            v108 = 0;
                        }
                        v109 = 1.0f / (float)v101;
                        v110 = 0;
                        for (;;) {
                            v111 = (uint128_t)as_u32(v109 * (v94 * (0.5f + (float)v110)));
                            v112 = v_fmuladd32x4(v106, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fadd32x4(v31, v108));
                            v113 = v_fsub32x4(v112, v17);
                            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > 5625.0f) goto continue_b64;
                            *(uint64_u *)local_128 = 0;
                            *(uint64_u *)&local_128[8] = 0x1ffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_174[4] == 0) {
                                *(uint32_u *)&local_128[16] = 0;
                            }
                            sub_141a07230(local_158);
                            v116 = (struct s_141a05be0_44 *)local_1a8;
                            *(uint128_t *)local_158 = v112;
                            *(uint128_t *)&local_158[32] = v106;
                            *(uint32_u *)&local_128[12] = *(uint32_u *)&local_128[12] | 0x2002000;
                            v88 = (struct s_141a05be0_42 *)sub_141a072d0(v116, local_158);
                            v117 = v116->f0x7c0_32;
                            v118 = v116->f0x7c4_32;
                            v119 = *(ptr_u *)local_128;
                            if (v119 != NULL) {
                                v88 = (struct s_141a05be0_42 *)sub_1450cb0e0(v119, local_128);
                            }
                            if (v118 == v117) break;
                        continue_b64:
                            v120 = v110 + 1;
                            if (v120 >= v101) break;
                            v110 = v120;
                        }
                    }
                }
            } else {
                v88 = (struct s_141a05be0_42 *)(uint64_t)v89;
            }
        }
        v7 = (struct s_141a05be0_35 *)(((uint64_t)v88 & 0xffffffffffffff00) | *(uint8_t *)v15);
    continue_b72:
        v121 = *(uint32_u *)&local_188[16] + 1;
        v18 = v121;
    } while (v18 < (uint8_t)(uint64_t)v7);
    return (uint64_t)v7;
}

int8_t sub_141a065a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v6, v9, v10, v13, v14, v16, v19, v24, v27, v29, v42, v43, v47;
    void *v2, *v3, *v7, *v8, *v11, *v15, *v31, *v34, *v44, *v45;
    struct s_141a065a0_32 *v4, *v17, *v28, *v41, *v46, *v56;
    uint8_t v5;
    struct s_141a065a0_34 *v12;
    uint64_t v18, v20, v21, v32, v39, v57;
    struct s_141a065a0_36 *v22;
    uint16_t v23;
    bool v25, v26, v55;
    uint128_t v30, v33, v35, v36, v37, v38, v48, v49, v50, v51, v52, v53;
    float v40, v54;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = v4->f0x2c_8;
    if (v5 == 1 && *(uint64_u *)a2 != 0) {
        return 0;
    }
    v6 = v4->f0x2b_8;
    if (__builtin_expect(!!(!((*(uint32_u *)(v3 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v5 <= 2), 1)) {
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = *(ptr_u *)(*(uint64_u *)(v7 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
        v9 = (int16_t)v4->f0x26_16;
        v10 = *(uint32_u *)(v8 + ((uint64_t)v9 << 5) + 4);
        v11 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v10 << 3) + 3120);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141a065a0_34 *)((uint64_t)(v10 >> 16) * 52 + *(uint64_u *)v11);
        }
        if ((uint64_t)v12 != *(uint64_u *)a2) {
            v13 = 0;
        } else {
            v14 = *(uint32_u *)(v8 + ((uint64_t)(v9 + 1) << 5) + 4);
            v15 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
            if (v15 == NULL) {
                return 0;
            }
            v12 = (struct s_141a065a0_34 *)((uint64_t)(v14 >> 16) * 52 + *(uint64_u *)v15);
            v13 = 1;
        }
        if (v12 == NULL || (v16 = v12->f0x2b_8, !((*(uint32_u *)(v3 + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1))) {
            return 0;
        }
        *(ptr_u *)a2 = v4;
        v17 = *(ptr_u *)a1;
        v18 = *(uint64_u *)(*(uint64_u *)(v7 + ((uint64_t)v17->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(v13 + (int16_t)v17->f0x26_16) << 5);
        *(uint64_u *)a3 = v18;
        v19 = *(uint32_u *)(v18 + 4);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 == 0xffff || (uint32_t)v20 > 4799) {
            v21 = 0;
            *(uint64_u *)a1 = v21;
            return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
        }
        v22 = *(ptr_u *)(v7 + (v20 << 3) + 3120);
        if (v22 != NULL) {
            v23 = v22->f0x8_16;
            v24 = v19 >> 16;
            v25 = v23 != 0;
            v26 = v22->f0x48_16 != 0;
            if (v24 >= v23 || (v25 | v26) == 0) {
                v21 = 0;
                *(uint64_u *)a1 = v21;
                return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
            }
            v21 = (uint64_t)v24 * 52 + v22->f0x0_64;
            *(uint64_u *)a1 = v21;
            return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
        }
        v21 = 0;
        *(uint64_u *)a1 = v21;
        return (v21 != 0) & ((v21 != (uint64_t)a4) | (a4 == NULL));
    }
    v27 = *(uint32_u *)v2;
    if (v27 == v1) {
        return 0;
    }
    *(uint32_u *)v2 = v27 + 1;
    v28 = *(ptr_u *)a2;
    v29 = v28->f0x2b_8;
    if (__builtin_expect(!!(!((*(uint32_u *)(v3 + ((uint64_t)(v29 >> 5) << 2)) >> (v29 & 0x1f)) & 1)), 1)) {
        return 0;
    }
    v30 = *(uint128_u *)v4;
    v31 = *(ptr_u *)&g_14a9e88c0;
    v32 = (int16_t)v4->f0x26_16;
    v33 = v_fsub32x4(v30, *(uint128_u *)v28);
    v34 = *(ptr_u *)(*(uint64_u *)(v31 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = 0;
    v40 = -3.4028235e38f;
    v41 = NULL;
    v42 = 0;
    do {
        v43 = *(uint32_u *)(v34 + ((uint64_t)(uint32_t)(v32 + v39) << 5) + 4);
        v44 = *(ptr_u *)(v31 + ((uint64_t)(uint16_t)v43 << 3) + 3120);
        if (v44 == NULL) goto continue_b28;
        v45 = *(ptr_u *)v44;
        if (v45 == NULL) goto continue_b28;
        v46 = v45 + (uint64_t)(v43 >> 16) * 52;
        if (__builtin_expect(!!(v46 != v28 && (v47 = v46->f0x2b_8, (*(uint32_u *)(v3 + ((uint64_t)(v47 >> 5) << 2)) >> (v47 & 0x1f)) & 1)), 1)) {
            v48 = v_fsub32x4(*(uint128_u *)v46, v30);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33), v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
            v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            v55 = v54 > v40;
            v40 = f32_max_x86(v54, v40);
            v41 = v55 ? v46 : v41;
            v42 = v55 ? (uint32_t)v39 : v42;
        }
    continue_b28:
        v39 = v39 + 1;
    } while (v5 != v39);
    if (v41 != NULL) {
        *(ptr_u *)a2 = v4;
        v56 = *(ptr_u *)a1;
        v57 = ((uint64_t)(v42 + (int16_t)v56->f0x26_16) << 5) + *(uint64_u *)(*(uint64_u *)(v31 + ((uint64_t)v56->f0x14_16 << 3) + 3120) + 16);
        *(uint64_u *)a3 = v57;
        *(ptr_u *)a1 = v41;
        return 1;
    }
    return 0;
}

void sub_141a06920(struct s_141a06920_0 *a1)
{
    struct s_141a06920_32 *v1;
    void *v2, *v10, *v19;
    uint32_t v3, v4, v5, v12, v16, v20;
    uint64_t v6, v7, v8, v9, v13;
    float v11;
    struct s_141a06920_33 *v14;
    uint16_t v15;
    bool v17, v21;
    uint8_t v18;
    uint128_t local_78;

    v1 = (struct s_141a06920_32 *)sub_14104e020(a1->f0x70e0_32);
    if (v1 == NULL) {
        return;
    }
    a1->f0x7a34_64 = 0x42c80000428c0000;
    a1->f0x7a3c_32 = 0x1000000;
    v3 = v1->f0x0_32 << 4;
    v2 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v7 != v6), 1)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = *(float_u *)(v10 + 4);
            if (__builtin_expect(!!(!(70.0f > v11) && !(v11 > 100.0f)), 0)) {
                v12 = *(uint32_u *)v10;
                v13 = (uint64_t)v12 & 0xffff;
                if (v13 != 0xffff && (uint32_t)v13 <= 4799) {
                    v14 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120);
                    if (v14 != NULL) {
                        v15 = v14->f0x8_16;
                        v16 = v12 >> 16;
                        v17 = v15 != 0;
                        v18 = v14->f0x48_16 != 0;
                        if (v16 < v15) {
                            if ((v17 | v18) != 0) {
                                v19 = (void *)v14->f0x0_64;
                                if (v19 != NULL) {
                                    local_78 = *(uint128_u *)(v19 + (uint64_t)v16 * 52);
                                    sub_141a06b50(a1, 1, &local_78, 0, 0);
                                    if (a1->f0x70e8_32 == a1->f0x70e4_32) goto L_b24;
                                }
                            }
                        }
                    }
                }
            }
            if (v4 == v3) {
                v20 = v3;
                goto continue_b12;
            }
            v20 = v4 + 1;
            for (;;) {
                v21 = v20 == v3;
                if (v20 >= v3) {
                    if (__builtin_expect(!!(v21), 1)) {
                        v20 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) break;
                v20 = v20 + 1;
            }
        continue_b12:
            v9 = (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16;
            v4 = v20;
        } while (v9 != v8);
    }
L_b24:
    a1->f0x7a34_64 = 0;
    a1->f0x7a3c_32 = 0;
    return;
}

void sub_141a06b50(struct s_141a06b50_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint8_t v1;
    v256_t v2, v3;
    uint32_t v4;
    uint8_t local_138[76];
    uint8_t local_e8[36];
    uint8_t local_b8[128];

    v1 = a5;
    v2 = concat256_128(ymm0h, xmm0);
    v3 = v_eq32x8(v2, v2);
    *(v256_u *)&local_b8[96] = v3;
    *(v256_u *)&local_b8[64] = v3;
    *(v256_u *)&local_b8[32] = v3;
    *(v256_u *)local_b8 = v3;
    sub_140378510(local_138);
    *(ptr_u *)&local_138[56] = local_b8;
    *(uint32_u *)&local_138[16] = 32;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        *(uint8_t *)&local_138[40] = *(uint8_t *)&local_138[40] | 8;
        v4 = 0x43480000;
    } else {
        *(uint8_t *)&local_138[44] = *(uint8_t *)&local_138[44] | 0xc;
        v4 = *(uint32_u *)(g_1461684d0 + ((uint64_t)((a1->f0x79c0_8 & 4) == 0) << 2));
    }
    if (v1 != 0) {
        v4 = 0x43480000;
    }
    *(uint32_u *)&local_138[20] = v4;
    *(ptr_u *)&local_138[24] = (void *)sub_142e30ef0;
    *(ptr_u *)&local_138[32] = local_e8;
    *(uint128_t *)local_e8 = *(uint128_t *)a3;
    *(uint32_u *)&local_e8[32] = 0x4cbebc20;
    *(uint128_t *)local_138 = *(uint128_t *)a3;
    if ((uint8_t)sub_140ec5cd0(local_138) != 0) {
        sub_141a06c80(local_b8, *(uint32_u *)&local_138[72], a1, a2, local_e8, (uint8_t)a4);
    }
    return;
}

void sub_141a06c80(void *a1, int32_t a2, struct s_141a06c80_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v7, v8, v9, v13, v16, v17, v20, v23, v24, v50, v54, v55, v56;
    void *v2, *v3, *v4, *v14, *v15, *v19, *v21, *v22, *v26;
    uint64_t v5, v6, v10, v18, v25, v48;
    struct s_141a06c80_33 *v11;
    uint16_t v12;
    uint128_t v27, v28, v29, v30, v33, v34, v35, v36, v37, v42, v43, v44, v45, v46, v53;
    struct s_141a06c80_34 *v31;
    float v32, v38, v39, v40, v47, v51;
    int32_t v41, v49, v58;
    uint8_t v52;
    struct s_1450cb0e0_0 *v57;
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[20];

    if (a2 < 1) {
        return;
    }
    v1 = a3->f0x7a3c_32;
    v2 = (void *)a3 + 0x70ec;
    v3 = (void *)a3 + 0x734c;
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    local_180 = (uint64_t)a3 + 0x70e8;
    local_178 = (uint64_t)a3 + 0x7348;
    v5 = *(uint64_u *)v4;
    local_168 = (uint64_t)a1;
    local_188 = v1;
    local_170 = v5 + 5192;
    local_160 = (uint32_t)a2;
    v6 = 0;
    v7 = v1;
    v8 = a4;
    do {
        if (a3->f0x7c4_32 == a3->f0x7c0_32) {
            return;
        }
        v9 = *(uint32_u *)(a1 + (v6 << 2));
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b39;
        v11 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v10 << 3) + 3120);
        if (v11 == NULL) goto continue_b39;
        v12 = v11->f0x48_16;
        if (((v12 != 0) | (v11->f0x8_16 != 0)) != 1) goto continue_b39;
        v13 = v9 >> 16;
        if (v13 >= v12) goto continue_b39;
        v14 = (void *)v11->f0x40_64;
        if (v14 == NULL) goto continue_b39;
        v15 = v14 + (uint64_t)v13 * 44;
        if (v7 != 0x1000000) {
            v16 = *(uint32_u *)local_180;
            if (v16 != 0) {
                v17 = *(uint32_u *)(v15 + 36);
                v18 = (uint64_t)v16 << 2;
                v19 = NULL;
                do {
                    if (*(uint32_u *)(v2 + (uint64_t)v19) == v17) goto continue_b39;
                    v19 = v19 + 4;
                } while (v18 != (uint64_t)v19);
            }
            if (v16 == a3->f0x70e4_32) {
                return;
            }
            v20 = v16;
            v21 = (void *)local_180;
            v22 = v2 + ((uint64_t)v16 << 2);
        } else {
            v23 = *(uint32_u *)local_178;
            if (v23 != 0) {
                v24 = *(uint32_u *)(v15 + 36);
                v25 = (uint64_t)v23 << 2;
                v26 = NULL;
                do {
                    if (*(uint32_u *)(v3 + (uint64_t)v26) == v24) goto continue_b39;
                    v26 = v26 + 4;
                } while (v25 != (uint64_t)v26);
            }
            if (v23 == a3->f0x7344_32) {
                return;
            }
            v20 = v23;
            v21 = (void *)local_178;
            v22 = v3 + ((uint64_t)v23 << 2);
        }
        *(uint32_u *)v21 = v20 + 1;
        *(uint32_u *)v22 = *(uint32_u *)(v15 + 36);
        v27 = *(uint128_u *)v15;
        v28 = *(uint128_u *)(v15 + 12);
        v29 = *(uint128_u *)(v15 + 24);
        v30 = v_fmul32x4(v_fadd32x4(v28, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_14104de60(a3, local_158, 0);
        v31 = (struct s_141a06c80_34 *)a5;
        v32 = v31->f0x18_f32 - as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32) > 3.0f) goto continue_b39;
        if ((uint8_t)v8 == 0) {
            v33 = v_fmul32x4(v29, v_fsub32x4(*(uint128_t *)local_158, v30));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f) goto continue_b39;
        }
        v34 = v_fsub32x4(v27, v28);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32(rsqrtss((uint32_t)v37));
        v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(v38 * v38 * as_f32((uint32_t)v37), -0.5f, 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32)));
        if (4.0f > v39) goto continue_b39;
        *(uint32_u *)local_18c = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        if (((v39 >= 8.0f) | (uint8_t)v8) == 0 && a3->f0x84_8 != 1) {
            *(uint32_u *)local_18c = 0;
            v40 = 4.0f;
        } else {
            v40 = 6.0f;
        }
        v41 = f32_to_i32_trunc(v39 / v40);
        if (v41 < 1) goto continue_b39;
        v42 = v_fsub32x4(v28, v27);
        local_184 = v41;
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = 1.0f / (float)v41;
        v48 = 1;
        for (;;) {
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_170 == 0) {
                *(uint32_u *)&local_128[16] = 0;
            }
            v49 = v48 - 1;
            sub_141a07230(local_158);
            v50 = *(uint32_u *)&local_128[12];
            v51 = f32_fma(v47, v39 * (float)v49, 2.0f);
            v52 = a6;
            *(uint32_u *)&local_128[12] = v50 | 0x4000;
            if (v52 != 0) {
                *(uint8_t *)&local_128[17] = *(uint8_t *)&local_128[17] | 2;
            }
            if (*(uint8_t *)local_18c == 0) {
                *(uint128_t *)&local_158[32] = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint32_u *)&local_158[40] = 0;
                v53 = v_fmul32x4(v29, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
                v54 = v8;
            } else {
                *(uint128_t *)&local_158[32] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), 0x3f800000));
                *(uint32_u *)&local_128[12] = v50 | 0x6000;
                v53 = v_fadd32x4(v29, v29);
                v54 = v8;
            }
            *(uint128_t *)local_158 = v_fadd32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v27), v53);
            sub_141a072d0(a3, local_158);
            v55 = a3->f0x7c0_32;
            v56 = a3->f0x7c4_32;
            v57 = *(ptr_u *)local_128;
            if (v57 != NULL) {
                sub_1450cb0e0(v57, local_128);
            }
            v58 = local_184;
            v8 = v54;
            a1 = (void *)local_168;
            v7 = local_188;
            if (v56 == v55) break;
            if (__builtin_expect(!!((int32_t)v48 < v58), 1)) {
                v48 = (uint32_t)(v48 + 1);
            } else {
                break;
            }
        }
    continue_b39:
        v6 = v6 + 1;
    } while (v6 != local_160);
    return;
}

void sub_141a07230(struct s_141a07230_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x38_64 = 0x1ffff;
    a1->f0x44_8 = 0;
    a1->f0x48_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 76) = 0xbf80000000000000;
    *(uint64_u *)((void *)a1 + 84) = 0x7f7fffff7f7fffff;
    a1->f0x5c_64 = 0x7f7fffff;
    a1->f0x64_16 = 0;
    return;
}

void *sub_141a072d0(struct s_141a072d0_0 *a1, struct s_141a072d0_1 *a2)
{
    uint32_t v1, v2, v6, v18, v24, v32;
    struct s_141a072d0_33 *v3;
    void *v4, *v15, *v19, *v25, *v34, *v36;
    struct s_141a072d0_32 *v5;
    float v7, v10, v21, v26, v27;
    uint128_t v8, v9, v11, v14, v20, v22, v23, v28, v29, v30, v31;
    uint16_t v12, v13, v37;
    uint64_t v16, v17;
    v256_t v33;
    struct s_1450caf90_0 *v35;
    uint16_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x3c_32;
    if (__builtin_expect(!!((v1 >> 16) & 1), 1)) {
        v2 = v1;
    } else if (a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1) {
        v3 = (struct s_141a072d0_33 *)sub_144f1f810(a1->f0x7a40_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = v1;
        } else {
            local_98 = *(uint128_t *)a2;
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL) {
                v2 = v1;
            } else {
                v5 = (struct s_141a072d0_32 *)VCALL(v4, 8)(v4, &local_98);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    return (void *)v5;
                }
                v2 = a2->f0x3c_32;
            }
        }
    } else {
        v2 = v1;
    }
    v6 = v2 | a1->f0x7a3c_32;
    a2->f0x3c_32 = v6;
    v7 = a1->f0x80_f32;
    if (__builtin_expect(!!(v7 != 0.0f && (v6 & 0x1000000) == 0), 0)) {
        v5 = (struct s_141a072d0_32 *)sub_14104de60(a1, &local_68, 0);
        v8 = v_fsub32x4(*(uint128_t *)a2, local_68);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = a1->f0x80_f32;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v10 * v10) {
            return (void *)v5;
        }
    }
    a2->f0x65_8 = 0;
    local_78 = *(uint128_t *)a2;
    sub_145206a40(&local_9c, &local_78, 0);
    v12 = local_9c;
    if (v12 != 0xffff && v12 < *(uint16_u *)&g_14a951d10) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v12 << 3));
        if (v5 != NULL) {
            if ((v5->f0xbc_8 & 1) != 0) {
                a2->f0x65_8 = 1;
                if (a1->f0x86_8 != 0) {
                    return (void *)v5;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x7a50_8 == 1), 0)) {
        v13 = a1->f0x7a08_16;
        if (v13 != 0) {
            v14 = *(uint128_t *)a2;
            v15 = (void *)a1->f0x7a00_64;
            v16 = (uint32_t)v13 << 5;
            v17 = 0;
            v18 = a2->f0x3c_32;
            do {
                v19 = v15 + v17;
                if ((uint8_t)sub_142e30340((uint8_t)*(uint32_u *)(v19 + 20), a1->f0x7a60_32) == 0) goto continue_b35;
                v20 = v_fsub32x4(v14, *(uint128_u *)v19);
                v21 = *(float_u *)(v19 + 16);
                v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                    v24 = v18 | 0x200000;
                    a2->f0x3c_32 = v24;
                    v18 = v24;
                }
            continue_b35:
                v17 = v17 + 32;
            } while (v16 != v17);
        }
    }
    v5 = (struct s_141a072d0_32 *)sub_14104de60(a1, &local_88, 0);
    v25 = (void *)a2 + 16;
    *(uint128_t *)v25 = local_88;
    v26 = a1->f0x7a34_f32;
    v27 = a1->f0x7a38_f32;
    if (v26 > 0.0f || v27 > 0.0f) {
        v28 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v25);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (v26 > 0.0f && v26 * v26 > as_f32((uint32_t)v31)) {
            return (void *)v5;
        }
        if (v27 > 0.0f) {
            if (as_f32((uint32_t)v31) > v27 * v27) {
                return (void *)v5;
            }
        }
    }
    v32 = a1->f0x1cd4_32;
    if (v32 == a1->f0x1cd0_32) {
        return (void *)(uint64_t)v32;
    }
    a1->f0x1cd4_32 = v32 + 1;
    v33 = *(v256_u *)a2;
    v34 = (void *)a1 + (uint64_t)v32 * 112;
    *(v256_u *)(v34 + 7408) = *(v256_u *)v25;
    *(v256_u *)(v34 + 7392) = v33;
    v35 = (struct s_1450caf90_0 *)a2->f0x30_64;
    v36 = v34 + 7440;
    *(ptr_u *)v36 = v35;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        sub_1450caf90(v35, v36);
    }
    *(uint64_u *)(v34 + 7448) = a2->f0x38_64;
    *(uint32_u *)(v34 + 7456) = a2->f0x40_32;
    *(v256_u *)(v34 + 7460) = *(v256_u *)((void *)a2 + 68);
    v37 = a2->f0x64_16;
    *(uint16_u *)(v34 + 7492) = v37;
    return (void *)(uint64_t)v37;
}

void sub_141a07600(struct s_141a07600_0 *a1, float a2, uint32_t a3)
{
    int32_t v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25;
    float v4;
    uint64_t v5;
    uint32_t v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[20];

    v1 = f32_to_i32_trunc(a2 * 1.5707964f);
    sub_14104de60(a1, &local_158, 0);
    if (v1 < 1) {
        return;
    }
    v2 = local_158;
    v3 = (uint128_t)as_u32(a2);
    v4 = 6.2831855f / (float)v1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = (uint128_t)as_u32(v4 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_ftosi_rtz32x4(v8);
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v12), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = 0x3f800000;
    v17 = v1;
    do {
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0x1ffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)&local_118[16] = 0;
        }
        sub_141a07230(local_148);
        *(uint128_t *)local_148 = v_fmuladd32x4(v16, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
        *(uint128_t *)&local_148[32] = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&local_118[12] = *(uint32_u *)&local_118[12] | a3;
        sub_141a072d0(a1, local_148);
        if (__builtin_expect(!!(a1->f0x7c4_32 == a1->f0x7c0_32), 0)) {
            v18 = *(ptr_u *)local_118;
            if (v18 == NULL) break;
            sub_1450cb0e0(v18, local_118);
            break;
        }
        v19 = *(ptr_u *)local_118;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, local_118);
        }
        v20 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v21 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v22 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v23 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v25 = v_fadd32x4(v22, v24);
        v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v22), v25, 0, 4, 1, 5), v_shuffle32x4(v16, v25, 2, 1, 5, 7), 2, 1, 4, 6);
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
