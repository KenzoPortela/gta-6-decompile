#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c6700.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_14037c1d0.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_140456270.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/audio/audio_140b381d0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/script/script_143101770.h"
#include "americas/src/sub_story/game/script/script_1431019b0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec5f0.h"
#include "americas/src/sub_story/game/audio/audio_1433ea560.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000690.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/peds/peds_1450ebf70.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/control/control_145289d60.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/scene/scene_1452b16d0.h"
#include "americas/src/sub_story/game/script/script_1453c5c40.h"
#include "americas/src/sub_story/game/physics/physics_1453f71f0.h"
#include "americas/src/sub_story/game/peds/peds_145572490.h"
#include "americas/src/sub_story/game/physics/physics_1455b9420.h"
#include "americas/src/sub_story/game/physics/physics_1455bddf0.h"
#include "americas/src/sub_story/game/network/network_1455c4c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void sub_140450d10(struct s_140450d10_0 *a1, struct s_140450d10_1 *a2)
{
    struct s_140450d10_32 *v1, *v5;
    uint8_t v2;
    void *v3, *v4, *v6, *v10;
    struct s_140450d10_33 *v7;
    uint64_t v8, v11, v12;
    uint32_t v9;
    struct s_140450d10_34 *v13;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_140450d10_32 *)sub_144e929d0(a2->f0x630_32);
    v2 = v1->f0x99_8;
    v3 = (void *)a2 + 216;
    local_4d = 0;
    v4 = (void *)a1 + 96;
    v5 = (v2 & 7) == 5 ? v1 : NULL;
    a1->f0x5c_32 = a2->f0x69c_32;
    a1->f0x10_32 = v5->f0x3c_32;
    a1->f0x30_32 = a2->f0x630_32;
    a1->f0x50_32 = (a2->f0x2d8_32 << 16) | a2->f0x2d4_16;
    a1->f0x54_32 = a2->f0x2d0_32;
    a1->f0x58_32 = a2->f0x2dc_32;
    sub_145288b90(v4, v3);
    sub_140453b30(&local_4c, &local_4d, v4);
    a1->f0x18_32 = local_4c;
    a1->f0x0_8 = (a1->f0x0_8 & 0xfb) | (local_4d << 2);
    sub_140b381d0(&local_48, v4, v1->f0x60_64);
    v6 = (void *)a1 + 28;
    sub_1404530e0(v6, v5, v3, a2->f0x120_32, (void *)a2 + 1616, local_48, 2, 0);
    if ((uint8_t)sub_140452090(v5->f0x2a0_64) == 0) {
        return;
    }
    v7 = (struct s_140450d10_33 *)a1->f0x40_64;
    if (v7 == NULL) {
        v8 = 0;
        sub_143109bd0(v6, v8); return;
    }
    v9 = v7->f0x44_32;
    if (v9 == 0) {
        v8 = 0;
        sub_143109bd0(v6, v8); return;
    }
    v10 = (void *)v7->f0x48_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)(v10 + v12);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xcf6086c5)   != 0) break;
        v12 = v12 + 8;
        if (v11 == v12) {
            v8 = 0;
            sub_143109bd0(v6, v8); return;
        }
    }
    v8 = (__clobbered_rdx & 0xffffffffffffff00) | (v13->f0x29_8 & 1);
    sub_143109bd0(v6, v8); return;
}

int32_t sub_140450eb0(struct s_140450eb0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v9, v16, v17, v20, v25, v31, v32, v33, v36, v37;
    struct s_140450eb0_32 *v2;
    struct s_140450eb0_33 *v3, *v10;
    void *v5, *v6, *v12, *v13, *v21, *v22, *v28, *v29;
    uint64_t v7, v8, v14, v15, v18, v23, v24, v30;
    int32_t v11, v27;
    struct s_140450eb0_34 *v19;
    struct s_140450eb0_35 *v26, *v35;
    uint8_t v34, v38;

    if ((uint8_t)sub_1400c6700(a2) == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a1->f0x54_8 == 0), 0)) {
        v1 = a1->f0x48_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            rbp = v1;
        } else if ((uint8_t)sub_1432e8770(v1) != 0) {
            rbp = v1;
        } else {
            v2 = *(ptr_u *)&g_14a922f30;
            if (((a2 == 0) | (v2 == NULL)) != 0) {
                v3 = NULL;
            } else {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v4 = v2->f0x14_32;
                    if (v4 == 0) {
                        v3 = NULL;
                        goto L_b23;
                    }
                    v5 = (void *)v2->f0x18_64;
                    v6 = *(ptr_u *)&g_14ab83ec0;
                    v7 = (uint64_t)v4 << 2;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(v5 + v8);
                        v10 = v6 + v9;
                        if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a2) break;
                        v8 = v8 + 4;
                        if (v7 == v8) {
                            v3 = NULL;
                            goto L_b23;
                        }
                    }
                } else {
                    v11 = v2->f0x14_32 - 1;
                    if (v11 < 0) {
                        v3 = NULL;
                        goto L_b23;
                    }
                    v12 = (void *)v2->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                        v10 = v13 + v17;
                        v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == a2) break;
                        if (v18 > a2) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) {
                            v3 = NULL;
                            goto L_b23;
                        }
                    }
                }
                if (v10 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v10->f0x19_8 != 0 ? v10 : NULL;
                }
            }
        L_b23:
            v19 = *(ptr_u *)&g_14a922f18;
            if (v19 == NULL) {
                rbp = v1;
            } else {
                if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
                    v20 = v19->f0x14_32;
                    if (v20 == 0) {
                        rbp = v1;
                        goto L_b43;
                    }
                    v21 = (void *)v19->f0x18_64;
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = (uint64_t)v20 << 2;
                    v24 = 0;
                    for (;;) {
                        v25 = *(uint32_u *)(v21 + v24);
                        v26 = v22 + v25;
                        if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v1) break;
                        v24 = v24 + 4;
                        if (__builtin_expect(!!(v23 == v24), 1)) {
                            rbp = v1;
                            goto L_b43;
                        }
                    }
                } else {
                    v27 = v19->f0x14_32 - 1;
                    if (v27 < 0) {
                        rbp = v1;
                        goto L_b43;
                    }
                    v28 = (void *)v19->f0x18_64;
                    v29 = *(ptr_u *)&g_14ab83ec0;
                    v30 = 0;
                    v23 = (uint32_t)v27;
                    for (;;) {
                        v31 = (uint32_t)(v30 + v23) >> 1;
                        v32 = *(uint32_u *)(v28 + ((uint64_t)v31 << 2));
                        v26 = v29 + v32;
                        v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v26 : (uint64_t)v32) + 32);
                        if (v33 == v1) break;
                        if (v33 > v1) {
                            v23 = v31 - 1;
                        } else {
                            v30 = v31 + 1;
                        }
                        if ((int32_t)v30 > (int32_t)v23) {
                            rbp = v1;
                            goto L_b43;
                        }
                    }
                }
                if (v26 == NULL) {
                    rbp = v1;
                } else {
                    v34 = v26->f0x19_8;
                    v35 = v34 != 0 ? v26 : NULL;
                    if (v3 == NULL || v34 == 0) {
                        rbp = v1;
                    } else if ((uint8_t)sub_140005970((v23 & 0xffffffffffffff00) | *(uint8_t *)(v3->f0x10_64 + 169)) != 0) {
                        if ((uint8_t)sub_1457c2690((v23 & 0xffffffffffffff00) | *(uint8_t *)(v35->f0x10_64 + 131)) == 0) {
                            return 0;
                        }
                        rbp = v1;
                    } else {
                        rbp = v1;
                    }
                }
            }
        }
    }
L_b43:
    if (__builtin_expect(!!(a1->f0x53_8 != 0), 1)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v36 = a1->f0x0_32;
    v37 = a1->f0x48_32;
    if ((uint8_t)sub_143815820(0, v36, v37, a2) == 0) {
        return 0;
    }
    if (a3 == 0) {
        rbp = 0;
    } else {
        v38 = (v36 != 0) & (a1->f0x4_32 != -1);
        if (v37 == 0) {
            if (v38 == 0) {
                return 0;
            }
            rbp = 0;
        } else {
            if (v38 != 0) {
                return 0;
            }
            rbp = 0;
        }
    }
    return (rbp & 0xffffffffffffff00) | 1;
}

void *sub_140451110(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v27, v29, v31;
    bool v3, v28, v33, v37;
    void *v5, *v14, *v17, *v25;
    uint128_t v11, v15;
    uint64_t v24, v26;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a4a1490;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4a1490, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4a1480;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = *(ptr_u *)&g_14a4a1488;
                v6 = v4 << 4;
            } else {
                v7 = v4 - 1;
                v8 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v5 = *(ptr_u *)&g_14a4a1488;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v7;
                    v14 = v5 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v17 + (v19 << 4)) == a1) {
                                v20 = v19 | (v13 << 4);
                                if (v20 == -1) {
                                    v6 = v4 << 4;
                                    goto L_b27;
                                }
                                v21 = v4 << 4;
                                if (__builtin_expect(!!(v20 == v21), 0)) {
                                    v6 = v20;
                                    goto L_b27;
                                }
                                v6 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b27;
                                    v22 = v6 + 1;
                                    if (v21 == v22) {
                                        v6 = v21;
                                        goto L_b27;
                                    }
                                    v6 = v22;
                                }
                            }
                            v23 = (v18 - 1) & v18;
                            if (v23 == 0) break;
                            v18 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v6 = v4 << 4;
            }
        L_b27:
            v24 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v24 != (uint64_t)(v4 & 0xfffffff) * 272) {
                v25 = *(ptr_u *)(v5 + (v24 + 16) + 8);
            } else {
                v25 = NULL;
            }
            sub_140323580(&g_14a4a1490);
            return v25;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&g_14a4a1490, v1, v1 + 256);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_14a4a1498 >> 7) & 0xffffff;
        v30 = *(uint64_u *)&g_14a4a1498;
        v31 = v29;
        while (v31 != 0) {
            if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                pause();
                v30 = *(uint64_u *)&g_14a4a1498;
            } else {
                v32 = atomic_cas64((uint64_t)&g_14a4a1498, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v33 = v30 == v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) {
                    v1 = v26;
                    goto continue_b1;
                }
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = *(uint64_u *)&g_14a4a1498;
        do {
            local_38 = v35;
            for (; v35 <= 4294967295; v35 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a4a1498, 1, &local_38) != 0) {
                    v1 = v26;
                    goto continue_b1;
                }
            }
            v36 = atomic_cas64((uint64_t)&g_14a4a1498, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_38 != (uint64_t)v35);
        v1 = v26;
    }
}

int8_t sub_140451360(struct s_140451360_0 *a1)
{
    void *v1;
    uint32_t v2, v9, v10, v11, v12, v13, v14, v20, v21, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v17, v19;
    struct s_140451360_33 *v15;
    struct s_140451360_34 *v16;
    struct s_140451360_32 *v18;
    uint8_t v23;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, a1->f0x2b0_32) != -1) {
        a1->f0x2a1_8 = 0;
    }
    v1 = (void *)a1 + 328;
    if ((uint8_t)sub_1452af4d0(a1->f0x728_64) == 0 && (a1->f0x10_8 & 1) != 0) {
        v2 = a1->f0x478_32;
        if ((~v2 & 0x3fffff) != 0) {
            if ((uint8_t)sub_144f16110(v2) != 0) {
                sub_140456270(v1, (void *)a1 + 736);
                sub_1452aeef0(v1, v2);
            }
        }
    }
    if ((a1->f0x10_8 & 1) != 0) {
        if ((~a1->f0x30_32 & 0x3fffff) != 0) goto L_b12;
    }
    sub_145155b80((void *)a1 + 736);
    a1->f0x488_64 = 0xffffffffffffffff;
    *(uint64_u *)&a1->f0x478_32 = 0x3fffff;
    *(uint64_u *)((void *)a1 + 1152) = 0xffffffff00004000;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1213) = v256(0, 0, 0, 0);
    a1->f0x4f8_32 = 0xffffffff;
    a1->f0x4f0_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1248) = 0x3fffffffffffff;
    *(uint64_u *)((void *)a1 + 1256) = 0x400000000000;
    *(v256_u *)((void *)a1 + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1321) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x55c_32 != 0), 0)) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = v3 + 1;
            v5 = a1->f0x560_64 + v4;
            *(uint64_u *)(v5 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v5 = 0x3fffff;
            *(uint64_u *)((void *)v5 + 8) = 0xffffffff00004000;
            *(v256_u *)(v5 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v5 + 104) = 0xffffffff;
            v4 = v4 + 112;
            if (v3 >= a1->f0x55c_32) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x56c_32 != 0), 0)) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v6 = v6 + 1;
            v8 = a1->f0x570_64 + v7;
            *(uint64_u *)(v8 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v8 = 0x3fffff;
            *(uint64_u *)((void *)v8 + 8) = 0xffffffff00004000;
            *(v256_u *)(v8 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v8 + 104) = 0xffffffff;
            v7 = v7 + 112;
            if (v6 >= a1->f0x56c_32) break;
        }
    }
    a1->f0x550_8 = 0;
L_b12:
    if ((uint8_t)sub_145572490(a1) == 0) {
        v9 = a1->f0x20_32;
        if (v9 == 2) {
            sub_143101770(a1);
        } else if (v9 == 1) {
            sub_1452aeef0(v1, a1->f0x30_32);
            v10 = a1->f0x2c_32;
            if (v10 != -1) {
                a1->f0x1ca_16 = v10;
                a1->f0x1cc_32 = 0;
            }
            sub_1404a0060(a1);
            v11 = a1->f0x1c8_32;
            v12 = a1->f0x2b0_32;
            sub_1452b16d0(a1, v12, v12, v11 < 0xffff0000 ? v11 >> 16 : 0xffffffff, v1, 1);
            local_20 = 0xffffffff;
            sub_1431019b0(a1, &local_1c, a1->f0x2b0_32, v1, &local_20);
            v13 = local_1c;
            if ((~v13 & 0x3fffff) != 0) {
                sub_1452b16d0(a1, v13, a1->f0x2b0_32, local_20, (void *)a1 + 472, 0);
            }
        } else if (v9 == 0) {
            sub_14049f9d0(a1);
        }
    }
    v14 = a1->f0x2b0_32;
    if (__builtin_expect(!!((~v14 & 0x3fffff) == 0), 0)) {
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    if ((uint8_t)sub_1455c4c10() == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1456aaba0(v14) != 0), 0)) {
            sub_1409ea8b0(a1, 2500, 150, 1);
            return 0;
        }
    }
    v15 = (struct s_140451360_33 *)sub_144e929d0(v14);
    if (v15 == NULL) {
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    if (v15->f0x1dc_32 - 9 <= 2) {
        v16 = *(ptr_u *)&g_1499aad70;
        if (v16->f0xc_32 == v16->f0x10_32) {
            sub_1409ea8b0(a1, 2500, 150, 1);
            return 0;
        }
    }
    v17 = sub_144f16110(v14);
    if ((a1->f0x13_8 & 4) != 0) {
        a1->f0x2a1_8 = 1;
        return 1;
    }
    v18 = (struct s_140451360_32 *)a1->f0x728_64;
    v19 = sub_1452af4d0(v18);
    v20 = a1->f0x2b0_32;
    if ((uint8_t)v19 != 0) {
        v22 = v20 & 0x3fffff;
        v21 = v18->f0x30_32 & 0x3fffff;
        v23 = (v22 == v21) & (v22 != 0x3fffff);
        if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)v23 : (uint32_t)(v22 == 0x3fffff)) != 0) {
            a1->f0x2a1_8 = 1;
            return 1;
        }
    }
    if ((uint8_t)sub_1452af4f0(v20) != 0) {
        sub_145155b80(v1);
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    sub_1450ebf70(a1);
    a1->f0x2a1_8 = 1;
    return 1;
}

void sub_140451760(struct s_140451760_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19, v21, v28, v30, v31, v32,
        v33, v36, v37, v40, v42, v43, v44, v45, v47, v48, v51, v52, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v68, v71, v73, v75, v76, v79, v80, v81, v82, v83, v85, v86, v91, v93, v95;
    bool v4, v15, v18, v23, v27, v67, v92, v97, v101;
    uint64_t v16, v46, v60, v69, v84, v87, v89, v90;
    uint64_t v20, v22, v24, v25, v26, v94, v96, v98, v99, v100;
    uint8_t v29;
    void *v34, *v38, *v41, *v49, *v53, *v70, *v72, *v77, *v88;
    uint128_t v35, v39, v50, v54, v74, v78;
    uint8_t local_70[28];
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    local_50 = a4;
    v1 = a1->f0x2b0_32;
    v2 = a1->f0x29c_32 & 0x3fffff;
    v3 = v1 & 0x3fffff;
    v4 = v2 == 0x3fffff;
    if ((uint8_t)(v3 != 0x3fffff ? (uint32_t)((v2 == v3) & (v2 != 0x3fffff)) : (uint32_t)v4) != 0) {
        v5 = v1;
    } else {
        if (v4) {
            v6 = v3;
            v5 = v1;
        } else {
            sub_1410f65f0(&local_50, (void *)a1 + 668);
            a1->f0x29c_32 = 0x3fffff;
            v7 = a1->f0x2b0_32;
            v6 = v7 & 0x3fffff;
            v5 = v7;
        }
        if (v6 != 0x3fffff) {
            if (sub_144e929d0(v5) != 0) {
                *(uint32_u *)local_70 = v5;
                sub_1453c5c40((void *)a1 + 680, local_70);
                v8 = a1->f0x2b0_32;
                a1->f0x29c_32 = v8;
                v5 = v8;
            }
        }
    }
    v9 = a1->f0x1c8_32;
    v10 = a3 & 0x3fffff;
    if (__builtin_expect(!!(v9 == a2), 0)) {
        v11 = v5 & 0x3fffff;
        if ((uint8_t)(v10 != 0x3fffff ? (uint32_t)((v11 == v10) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(((v10 != 0x3fffff) & ((uint16_t)a2 != 0x4000)) != 1), 0)) {
        v12 = v9;
    } else {
        *(uint32_u *)&local_70[24] = a3;
        v13 = *(uint32_u *)&g_1498e6bb0;
        for (;;) {
            if ((v13 & 0x10000ff) == 0) {
                v14 = atomic_cas32((uint64_t)&g_1498e6bb0, v13, v13 | 0x1000000);
                v15 = v13 == v14;
                if (v13 == v14) break;
                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
            } else {
                v16 = v13;
                v17 = atomic_cas32((uint64_t)&g_1498e6bb0, v13, v13 + 0x10000);
                v18 = v13 == v17;
                if (v13 != v17) {
                    v13 = v18 ? v16 : (uint64_t)v17;
                    continue;
                }
                v19 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
                if (v19 != 0) {
                    v20 = *(uint64_u *)&g_1498e6bc0;
                    v21 = v19;
                    for (;;) {
                        if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                            pause();
                            v20 = *(uint64_u *)&g_1498e6bc0;
                        } else {
                            v22 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                            v23 = v20 == v22;
                            v24 = v23 ? v20 : v22;
                            if (v20 == v24) goto L_b26;
                            v20 = v24;
                        }
                        if (v21 == 1) break;
                        v21 = v21 - 1;
                    }
                }
                v25 = *(uint64_u *)&g_1498e6bc0;
                do {
                    *(uint64_u *)local_70 = v25;
                    for (; v25 <= 4294967295; v25 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_70) != 0) goto L_b26;
                    }
                    v26 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v27 = v25 == v26;
                    v25 = v27 ? v25 : v26;
                } while (*(uint64_u *)local_70 != (uint64_t)v25);
            L_b26:
                v13 = v16;
            }
        }
        v28 = *(uint32_u *)&g_1498e6bd0;
        v29 = *(uint32_u *)&local_70[24];
        if (v28 != 0) {
            v30 = v28 - 1;
            v31 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v34 = *(ptr_u *)&g_1498e6be0;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v33 >> 7;
            for (;;) {
                v37 = v36 & v30;
                v38 = v34 + (uint64_t)v37 * 5392;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = v38 + 16;
                    v42 = (uint16_t)v40;
                    do {
                        v43 = ctz32(v42);
                        v44 = *(uint32_u *)(v41 + (uint64_t)v43 * 336);
                        if (v44 == -49152 || v44 != a2) goto continue_140451a0a;
                        v45 = (v37 << 4) | v43;
                        if (v45 == -1) goto break_b47;
                        v46 = (uint64_t)(v43 & 0xf) * 336 + ((uint64_t)v34 + (uint64_t)(v45 >> 4) * 5392);
                        v47 = *(uint32_u *)(v46 + 32);
                        if (v47 == 0) goto break_b47;
                        v48 = v47 - 1;
                        v49 = *(ptr_u *)(v46 + 48);
                        v50 = v29 & 0x7f;
                        v51 = v10 >> 7;
                        for (;;) {
                            v52 = v51 & v48;
                            v53 = v49 + (uint64_t)v52 * 144;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v55 != 0) {
                                v56 = (uint16_t)v55;
                                do {
                                    v57 = ctz32(v56);
                                    v58 = *(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) & 0x3fffff;
                                    if (v58 == 0x3fffff || v10 != v58) goto continue_140451aba;
                                    v59 = (v52 << 4) | v57;
                                    if (v59 == -1) goto break_b47;
                                    v60 = (uint64_t)v49 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20;
                                    *(uint32_u *)v60 = *(uint32_u *)v60 - 1;
                                    goto break_b47;
                                continue_140451aba:
                                    v61 = (v56 - 1) & v56;
                                    v56 = v61;
                                } while (v56 != 0);
                            }
                            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) goto break_b47;
                            v51 = v52 + 1;
                        }
                    continue_140451a0a:
                        v62 = (v42 - 1) & v42;
                        v42 = v62;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
        }
    break_b47:
        sub_140465670(&g_1498e6bb0);
        v12 = a1->f0x1c8_32;
    }
    if ((uint16_t)v12 == 0x4000) {
        return;
    }
    v63 = a1->f0x2b0_32;
    v64 = v63 & 0x3fffff;
    if (v64 == 0x3fffff) {
        return;
    }
    v65 = *(uint32_u *)&g_1498e6bb0;
    for (;;) {
        if ((v65 & 0x10000ff) == 0) {
            v66 = atomic_cas32((uint64_t)&g_1498e6bb0, v65, v65 | 0x1000000);
            v67 = v65 == v66;
            if (v65 != v66) {
                v65 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                continue;
            }
            local_54 = v63;
            local_44 = v12;
            sub_1455b9420(&g_1498e6bd0, local_70, &local_44);
            v68 = *(uint32_u *)&local_70[12];
            v69 = (uint64_t)(v68 & 0xf) * 336 + ((uint64_t)(v68 >> 4) * 5392 + *(uint64_u *)local_70);
            v70 = (void *)(v69 + 32);
            v71 = *(uint32_u *)v70;
            if (v71 != 0) {
                v72 = *(ptr_u *)(v69 + 48);
                v73 = v71 - 1;
                v74 = (uint8_t)v63 & 0x7f;
                v75 = v64 >> 7;
                for (;;) {
                    v76 = v75 & v73;
                    v77 = v72 + (uint64_t)v76 * 144;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = (uint16_t)v79;
                        do {
                            v81 = ctz32(v80);
                            v82 = *(uint32_u *)(v77 + ((uint64_t)v81 << 3) + 16) & 0x3fffff;
                            if (v82 == 0x3fffff || v64 != v82) goto continue_140451ccc;
                            v83 = (v76 << 4) | v81;
                            if (v83 == -1) goto break_b78;
                            v84 = (uint64_t)v72 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v81 & 0xf) << 3) + 20;
                            *(uint32_u *)v84 = *(uint32_u *)v84 + 1;
                            sub_140465670(&g_1498e6bb0); return;
                        continue_140451ccc:
                            v85 = (v80 - 1) & v80;
                            v80 = v85;
                        } while (v80 != 0);
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) break;
                    v75 = v76 + 1;
                }
            }
        break_b78:
            sub_1430f96a0(v70, local_70, &local_54);
            v86 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v87 = v86 >> 4;
                v88 = *(ptr_u *)local_70;
                v89 = v86 & 0xf;
            } else {
                v88 = *(ptr_u *)local_70;
                v89 = v86 & 0xf;
                v87 = v86 >> 4;
                *(uint32_u *)(v88 + v87 * 144 + (v89 << 3) + 16) = v63;
            }
            *(uint32_u *)(v88 + v87 * 144 + (v89 << 3) + 20) = 1;
            sub_140465670(&g_1498e6bb0); return;
        }
        v90 = v65;
        v91 = atomic_cas32((uint64_t)&g_1498e6bb0, v65, v65 + 0x10000);
        v92 = v65 == v91;
        if (v65 != v91) {
            v65 = v92 ? v90 : (uint64_t)v91;
            continue;
        }
        v93 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
        v94 = *(uint64_u *)&g_1498e6bc0;
        v95 = v93;
        while (v95 != 0) {
            if (__builtin_expect(!!(v94 < 4294967296), 0)) {
                pause();
                v94 = *(uint64_u *)&g_1498e6bc0;
            } else {
                v96 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                v97 = v94 == v96;
                v98 = v97 ? v94 : v96;
                if (v94 == v98) goto L_b67;
                v94 = v98;
            }
            v95 = v95 - 1;
        }
        v99 = *(uint64_u *)&g_1498e6bc0;
        do {
            *(uint64_u *)local_70 = v99;
            for (; v99 <= 4294967295; v99 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_70) != 0) goto L_b67;
            }
            v100 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
            v101 = v99 == v100;
            v99 = v101 ? v99 : v100;
        } while (*(uint64_u *)local_70 != (uint64_t)v99);
    L_b67:
        v65 = v90;
    }
}

void sub_140451d80(struct s_140451d80_0 *a1)
{
    struct s_140451d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    v256_t v11;

    v1 = *(ptr_u *)&g_1498d79b0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(v256_t *)&g_1461612a0;
            *(uint64_u *)(v10 + 256) = 0;
            *(v256_u *)(v10 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v11;
            *(v256_u *)(v10 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)(v10 + 64) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(uint32_u *)(v10 + 104) = 0xffffffff;
            *(v256_u *)(v10 + 112) = v256(0, 0, 0, 0);
            sub_145155ab0(v10 + 144);
            *(v256_u *)(v10 + 264) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 280) = v256(0, 0, 0, 0);
            *(uint64_u *)(v10 + 312) = 0xffffffff;
            a1->f0x48_64 = (uint64_t)v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_140451eb0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v12, v14, v16, v18;
    struct s_140451eb0_32 *v2;
    uint64_t v3, v4, v7, v8, v15, v20, v21;
    struct s_140451eb0_33 *v5;
    struct s_140451eb0_34 *v6;
    bool v9;
    struct s_140451eb0_35 *v10;
    uint128_t v11;
    void *v13, *v19;
    struct s_140451eb0_36 *v17;
    uint128_t local_48;

    if (__builtin_expect(!!((~a4 & 0x3fffff) == 0), 0)) {
        return 0;
    }
    v1 = a5;
    v2 = (struct s_140451eb0_32 *)sub_144e929d0(a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if ((~v1 & 0x3fffff) == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_140451eb0_33 *)sub_144e929d0(v1);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x60_64;
        }
    }
    v6 = (struct s_140451eb0_34 *)sub_144f91750(a1);
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v8 = sub_1409d3e70(0x5e10a198, v7);
    v9 = v6 == NULL;
    if (!v9 && (uint8_t)v8 != 0 && v6->f0x10_64 == 0xc1d9b34869ae5ba6) {
        v10 = (struct s_140451eb0_35 *)sub_144e929d0(a4);
        if (v10 != NULL && v10->f0x118_32 == 0x9c46d824) {
            *(uint64_u *)a2 = 0x44457590c489c6d3;
            *(uint64_u *)(a2 + 8) = 0xc489c6d3408c3b97;
            v11 = u128(0xbc06e7e63f7fed31, 0x3cb84125bc06e7e6);
            *(uint128_t *)a3 = v11;
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_1409d3e70(0xc11253d9, v7) == 0) {
        if (v9) {
            return 0;
        }
    } else {
        if (v9) {
            return 0;
        }
        if (v6->f0x10_64 == 0xa32dfbb9eee78af6) {
            v10 = (struct s_140451eb0_35 *)sub_144e929d0(a4);
            if (v10 != NULL && v10->f0x118_32 == 0x7d7c88c0) {
                *(uint64_u *)a2 = 0xc5b2e822c47995f0;
                *(uint64_u *)(a2 + 8) = 0xc47995f0bdd8d36b;
                v11 = u128(0xbc5dca4b3f7ff4dc, 0xbc4d4aa1bc5dca4b);
                *(uint128_t *)a3 = v11;
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v12 = v6->f0x48_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = (void *)a7;
    v14 = a6;
    v15 = 0;
    for (;;) {
        v16 = *(uint32_u *)((void *)v6 + (v15 << 2) + 40);
        if ((v16 & 0x3f8000) == 0x148000) break;
        v15 = v15 + 1;
        if (__builtin_expect(!!(v12 == v15), 0)) {
            return 0;
        }
    }
    v17 = *(ptr_u *)&g_14ab7f7d8;
    v18 = v16 & 0x7fff;
    v19 = (void *)v17->f0x0_64;
    if (__builtin_expect(!!(((v19 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & v17->f0x30_32) != 0)) == 0), 0)) {
        local_48 = *(uint128_t *)v13;
        v20 = v18 * v17->f0x8_32;
        v21 = sub_1433ea560(*(uint64_u *)(v19 + v20), a2, a3, v3, v4, v14, v6, &local_48);
        return v21;
    }
    return 0;
}

int8_t sub_140452090(uint64_t a1)
{
    return sub_1430eeb90(a1);
}

void sub_1404520a0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_1404520a0_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x138000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f7c8;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!(((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0), 0)) {
        v2 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 20);
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_140452110(struct s_140452110_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452110_32 *v5;
    void *v7, *v15;
    struct s_140452110_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 8);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return v8;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return v10;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return v10;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 8);
        *(uint32_u *)a2 = v10;
        return v10;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return v10;
}

void sub_140452210(struct s_140452210_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452210_32 *v5;
    void *v7, *v15;
    struct s_140452210_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 16);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 16);
        *(uint32_u *)a2 = v10;
        return;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return;
}

void sub_140452310(struct s_140452310_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452310_32 *v5;
    void *v7, *v15;
    struct s_140452310_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 12);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 12);
        *(uint32_u *)a2 = v10;
        return;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return;
}

int8_t sub_140452410(struct s_144e68450_0 *a1, uint32_t a2)
{
    uint64_t rax;
    float v1, v6, v8;
    uint64_t v2, v3, v4, v5, v7;
    uint64_t local_30;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        if (*(float_u *)&g_14ab46204 >= 0.05f) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_144e68450(a1) == 0) {
            return 0;
        }
        if (__builtin_expect(!!(*(float_u *)&g_14ab46204 >= 0.05f), 1)) {
            return 0;
        }
        rax = 0;
    }
    v1 = *(float_u *)&g_14ab46208;
    if (((v1 >= 0.2f) | (uint8_t)a2) != 0) {
        return !(v1 >= 0.2f);
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_144e523e0(&local_30, (uint32_t)v3 & 0x7fff);
    v4 = local_30;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    local_30 = v5;
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
    v7 = ((int8_t (*)(FD_ANYARGS))sub_144db8060)((uint8_t)v5);
    if ((uint8_t)v7 != 0) {
        v8 = 0.2f;
    } else {
        v8 = 0.3f;
    }
    return v8 >= v6;
}

int8_t sub_140452510(struct s_140452510_0 *a1)
{
    uint64_t r13;
    uint64_t rbp;
    int8_t v1, v3, v12, v49, v50, v76, v77, v82, v83, v96;
    struct s_140452510_34 *v2, *v5, *v86, *v92, *v93;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v58, v60, v61, v69, v78, v79;
    uint16_t v6, v7, v10, v13, v26, v29, v80, v84, v88, v89;
    uint64_t v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v51, v52, v53, v54,
        v64, v68, v71, v87, v90, v91, v95;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v59, v66, v70, v72, v75, v81, v85, v94;
    void *v32, *v62, *v67;
    int64_t v40, v42, v44, v45, v46, v63, v65, v73, v74;
    uint8_t local_58[24];

    if (a1 == NULL) {
        a1 = *(ptr_u *)&g_14ab56e38;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140452510_34 *)sub_144f68b80(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v5 = v2;
    } else {
        v6 = v2->f0xccd0_16;
        v5 = (struct s_140452510_34 *)((uint64_t)v6 & 0xff);
        if ((uint64_t)v5 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b43;
            }
        }
        v7 = ((uint32_t)v6 & 0xffffff00) + (uint64_t)v5 + 256;
        v8 = v6;
        v9 = v6;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_58[8] = a1;
        *(uint32_u *)&local_58[20] = v4;
        if (__builtin_expect(!!((uint16_t)v9 > 255), 1)) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0xccd0_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140452611:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140452611;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b41;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_58 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) goto L_b41;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_58 != (uint64_t)v45);
            L_b41:
                v33 = v36;
            }
        }
        a1 = *(ptr_u *)&local_58[8];
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint32_u *)&local_58[20];
        v48 = (uint64_t)v5 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
        r13 = 0xffffffff00000000;
    }
    if (v2 != NULL) {
    L_b43:
        if (__builtin_expect(!!((int32_t)v2->f0xcc84_32 > 0), 1)) {
            v49 = 1;
        } else {
            v49 = (v2->f0xcc8d_8 & 2) >> 1;
        }
        if ((uint8_t)v4 != 0) {
            *(ptr_u *)&local_58[8] = a1;
            v50 = v2->f0xccd0_16;
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
            *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
            v52 = (uint8_t)v2->f0xccd0_16;
            v53 = v52 * 24;
            v54 = v53 + (uint64_t)g_14a9b3708;
            v55 = atomic_add32(v54, 0xffffffff);
            v56 = v55 - 1;
            if ((uint8_t)v56 == 0) {
                if ((v56 & 0xff0000) == 0) {
                    if ((v56 & 0xff00) != 0) {
                        v57 = *(uint32_u *)v54;
                        for (;;) {
                            v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                            v59 = v57 == v58;
                            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            if (v57 != v58) {
                                v57 = v60;
                            } else {
                                break;
                            }
                        }
                        v61 = (v60 >> 8) & 0xff;
                        if (v61 != 0) {
                            v62 = (void *)g_14a9b3710 + v53;
                            v63 = *(uint64_u *)v62;
                            v64 = (uint64_t)v61 << 32;
                            *(uint64_u *)local_58 = v63;
                            for (;;) {
                                if (v63 < 0) {
                                    if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                    v63 = *(uint64_u *)local_58;
                                } else {
                                    v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                    v66 = v63 == v65;
                                    v63 = v66 ? v63 : v65;
                                    if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                    *(uint64_u *)local_58 = v63;
                                }
                            }
                        }
                    }
                } else {
                    v67 = (void *)g_14a9b3718 + v53;
                    v68 = v56;
                    for (;;) {
                        if (((uint32_t)v68 & 0xff0000) == 0) break;
                        v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                        v70 = (uint32_t)v68 == v69;
                        v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                        v72 = (uint32_t)v68 != v69;
                        if (v72) {
                            v68 = v71;
                        } else {
                            v73 = *(uint64_u *)v67;
                            for (;;) {
                                *(uint64_u *)local_58 = v73;
                                for (;;) {
                                    if (v73 > -1) {
                                        v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                        v75 = v73 == v74;
                                        v73 = v75 ? v73 : v74;
                                        if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b71;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v67, 1, local_58) != 0) goto break_b71;
                                    v73 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b71:
                        if (!v72) break;
                    }
                }
            }
            v76 = v2->f0xccd1_8;
            v77 = v2->f0xccd0_8;
            v78 = (uint64_t)v76 - 1;
            v79 = ((uint32_t)v76 << 8) | v77;
            v80 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
            v81 = (uint16_t)v79 == v80;
            v5 = (struct s_140452510_34 *)(v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80);
            if (v81) {
                v82 = v78;
            } else {
                for (;;) {
                    v83 = (uint8_t)((uint64_t)v5 >> 8) - 1;
                    v84 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)(uint64_t)v5, (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v83 << 8)));
                    v85 = (uint16_t)(uint64_t)v5 == v84;
                    v86 = (struct s_140452510_34 *)(v85 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v84);
                    if ((uint16_t)(uint64_t)v5 != v84) {
                        v5 = v86;
                    } else {
                        v82 = v83;
                        v5 = v86;
                        break;
                    }
                }
            }
            a1 = *(ptr_u *)&local_58[8];
            if (v82 == 0) {
                v87 = v52 << 32;
                v88 = *(uint16_u *)&g_14a9b3dac;
                v89 = *(uint16_u *)&g_14a9b3dae;
                v5 = (struct s_140452510_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                do {
                    v90 = v88;
                    *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v88;
                    v91 = (uint32_t)(uint64_t)v5;
                    v92 = (struct s_140452510_34 *)((v90 << 32) | ((uint64_t)v89 << 48) | v91);
                    v93 = (struct s_140452510_34 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v92, (v90 << 48) | v87 | v91);
                    v94 = v92 == v93;
                    v5 = v94 ? v92 : v93;
                    v88 = (uint64_t)v5 >> 32;
                    v89 = (uint64_t)v5 >> 48;
                } while (v92 != v93);
            }
        }
        if (v49 != 0) {
            return 1;
        }
    }
    v95 = sub_144ef6280(a1->f0x9c_32);
    if (v95 != 0) {
        v96 = 1;
        if ((*(uint8_t *)(v95 + 120) & 2) != 0 || (*(uint8_t *)(v95 + 260) & 2) != 0) {
            return v96;
        }
    }
    return 0;
}

void sub_140452aa0(void *a1)
{
    *(uint32_u *)a1 = 0x8f86e0c6;
    return;
}

float sub_140452ab0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12;
    float v10, v13;
    uint32_t v11;
    uint8_t local_118[8];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, -1, -1), a1, 0, 1, -1, 4);
    v2 = v_shuffle32x4(a3, a4, 0, 4, -1, -1);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = sub_144f7b090(a3, a4);
    v9 = insert128(a1, as_u32(as_f32((uint32_t)a1) * -2.0f), 0, 32);
    local_a8 = v7;
    local_c8 = v1;
    local_b8 = v_shuffle32x4(v9, v9, 0, -1, -1, 4);
    sub_140452ce0(&local_108, &local_c8, &local_b8, &local_a8, local_118, local_88, local_98);
    if (__builtin_expect(!!(local_108 != 0), 0)) {
        v10 = as_f32((uint32_t)sub_140452e80(v8, sub_144f7b090(*(uint32_u *)local_118, *(uint32_u *)&local_118[4])));
        v11 = as_u32(f32_min_x86(6.2831855f, f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)));
    } else {
        v11 = 0x40c90fdb;
    }
    v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) * -2.0f), 0, 32);
    local_d8 = v7;
    local_f8 = v1;
    local_e8 = v_shuffle32x4(v12, v12, -1, 4, -1, -1);
    sub_140452ce0(&local_108, &local_f8, &local_e8, &local_d8, local_118, local_88, local_98);
    if (local_108 != 0) {
        v13 = as_f32((uint32_t)sub_140452e80(sub_144f7b090(*(uint32_u *)local_118, *(uint32_u *)&local_118[4]), v8));
        v11 = as_u32(f32_min_x86(as_f32(v11), f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)));
    }
    return as_f32(v11);
}

void sub_140452ce0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a4;
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v11, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v17, v17, v_fmul32x4(v_fsub32x4(v11, v14), v7));
    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v18, 0)) == 0), 1)) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v19 = rcpps(v7);
    v20 = rsqrtps(v18);
    v21 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v18), v17), v_fmuladd32x4(v_fmuladd32x4(v19, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    if ((v_fcmp_uge32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = 0;
    } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21)) == 0) {
        v8 = 0;
    } else {
        *(uint128_t *)v3 = v21;
        v22 = *(uint128_t *)a3;
        v23 = v_fmuladd32x4(v22, v21, *(uint128_u *)a2);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = 0;
        } else {
            v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v23);
            *(uint128_t *)v2 = v30;
            v31 = v_fmul32x4(v30, *(uint128_u *)a4);
            *(uint128_t *)v1 = v31;
            v8 = v_eq32x4(v31, v31);
        }
    }
    *(uint128_t *)a1 = v8;
    return;
}

uint128_t sub_140452e80(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = cosf(a1);
    v2 = as_u128(sinf(a1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = cosf(a2);
    v4 = sinf(a2);
    v5 = (uint64_t)v_shuffle32x4(v2, v1, 0, 4, -1, -1);
    v6 = (uint64_t)v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1);
    v7 = v_shuffle64x2(v6, v6, 0, 0);
    v8 = v_fmul32x4(v7, v_shuffle64x2(v5, v5, 0, 0));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint64_t)v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 4, 1, 5);
    v11 = v_fmul32x4(v7, v_shuffle64x2(v10, v10, 0, 0));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = acosf(v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32)));
    return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
}

void sub_140452f90(struct s_140452f90_0 *a1, struct s_140452f90_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140452f90_32 *v2, *v3;
    void *v4;
    struct s_140452f90_33 *v5, *v7;
    uint8_t v6;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    if ((~a3 & 0x3fffff) == 0) {
        return;
    }
    v1 = a2->f0x630_32;
    v2 = (struct s_140452f90_32 *)sub_144e929d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (v2->f0x99_8 & 7) == 5 ? v2 : NULL;
    }
    v4 = (void *)a2 + 216;
    local_4d = 0;
    *(uint32_u *)a1->f0x48_64 = v1;
    v5 = (struct s_140452f90_33 *)a1->f0x48_64;
    v5->f0xc_64 = a2->f0x2d8_64;
    v5->f0x14_32 = a2->f0x69c_32;
    sub_145288b90((void *)v5 + 144, v4);
    sub_140453b30(&local_4c, &local_4d, a1->f0x48_64 + 144);
    *(uint32_u *)(a1->f0x48_64 + 316) = local_4c;
    v6 = (a1->f0x0_8 & 0xf7) | (local_4d << 3);
    a1->f0x0_8 = v6;
    v7 = (struct s_140452f90_33 *)a1->f0x48_64;
    a1->f0x0_8 = (v6 & 0xef) | ((v7->f0x13c_32 != 0) << 4);
    sub_140b381d0(&local_48, (void *)v7 + 144, v2->f0x60_64);
    sub_1404530e0(a1->f0x48_64 + 312, v3, v4, a2->f0x120_32, (void *)a2 + 1616, local_48, 2, 0);
    return;
}

uint64_t sub_1404530e0(struct s_1404530e0_0 *a1, struct s_1404530e0_1 *a2, struct s_1435cf450_3 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1;
    struct s_144f14830_1 *v2;
    uint64_t v3, v8, v10;
    int16_t v4;
    void *v5;
    uint32_t v6, v9;
    uint32_t v7;
    uint32_t local_5c;

    v1 = a8;
    local_5c = a7;
    v2 = (struct s_144f14830_1 *)a5;
    sub_140004b40(&g_147f56698);
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return sub_144d9dab0(&g_147f56698);
    }
    v3 = sub_1408465d0(a2, a3, a4);
    v4 = a1->f0x2_16;
    v5 = (void *)(((uint64_t)(uint32_t)v3 << 6) + *(uint64_u *)&g_148d7a9f8);
    if (__builtin_expect(!!(v4 > -1), 0)) {
        v6 = v4;
    } else {
        v7 = (uint32_t)sub_1430ee990(v5, a1, v1);
        if (v7 < 0) {
            return sub_144d9dab0(&g_147f56698);
        }
        v6 = v7;
    }
    a1->f0x0_16 = v3;
    a1->f0x2_16 = v6;
    sub_145000690(*(uint64_u *)v5, v6, v2);
    ((void (*)(FD_ANYARGS))sub_1453f71f0)(sub_144d9d700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + 56) + 272) + 144), v6), &a6,   &v8);
    v9 = local_5c;
    if (v9 == 2) {
        v10 = (v8 & 0xffffffffffff0000) | 0xfffe;
    } else if (v9 == 1) {
        v10 = (v8 & 0xffffffffffff0000) | 0xffff;
    } else {
        v10 = sub_1435cf320(a1, a2->f0x60_64, a4, a3);
    }
    *(uint16_u *)(*(uint64_u *)(v5 + 32) + ((uint64_t)v6 << 1)) = v10;
    return sub_144d9dab0(&g_147f56698);
}

int8_t sub_140453220(struct s_140453220_0 *a1)
{
    uint64_t v1;
    struct s_140453220_32 *v2;
    uint16_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x15671697)   != 0) {
        return 0;
    }
    v1 = VCALL(a1, 1)(a1, 0x5fb5faf3);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = a1->f0x28_32;
    if (v2 != NULL) {
        if ((v3 >> 10) & 1) {
            v1 = sub_141097410(v2->f0x9c_32, 12);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)v3 & 0x20) != 0) {
            v1 = sub_141097410(v2->f0x9c_32, 8);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v1 = sub_143b5f780();
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1404532b0(uint32_t a1, void *a2, void *a3)
{
    struct s_1404532b0_32 *v1;

    v1 = (struct s_1404532b0_32 *)sub_144e929d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x84_8 & 8) == 0), 0)) {
        return;
    }
    sub_1404532f0(v1, a2, a3); return;
}

void sub_1404532f0(struct s_1404532f0_0 *a1, void *a2, void *a3)
{
    struct s_145289d60_3 *v1;

    v1 = (struct s_145289d60_3 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    sub_145289d60(a1, a2, a3, v1, a1->f0x1ec_32, a1->f0x1f0_32, 0, 0);
    return;
}

void sub_140453350(void *a1, struct s_140453350_1 *a2, uint32_t a3)
{
    if (a2 == NULL || a2->f0x8a8_16 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(a2->f0x8a0_64 + ((uint64_t)(a3 - 30) << 4));
    return;
}

void *sub_140453390(uint32_t a1, struct s_140453390_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint8_t v1, v6;
    uint16_t v2;
    void *v3, *v5, *v7, *v10, *v16;
    uint64_t v4, v11, v12, v13, v17, v18;
    uint32_t v8, v9, v14, v15;

    v1 = a5;
    if (__builtin_expect(!!(((a2 != NULL) | (a6 ^ 1)) != 0 && a2 != NULL), 0)) {
        v2 = a2->f0x10_16;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            if (__builtin_expect(!!(v1 == 0), 0)) {
                v4 = 0;
                v5 = NULL;
                v6 = 0;
                for (;;) {
                    v7 = v3 + v4 * 240;
                    v8 = *(uint32_u *)(v7 + 216);
                    if (((uint8_t)v8 & 4) != 0) {
                        rbp = (rbp & 0xffffffffffffff00) | ((v5 == NULL) & a4);
                    } else {
                        rbp = 0;
                    }
                    if (__builtin_expect(!!(((((uint8_t)v8 >> 1) & a4) | ((uint8_t)v8 & a3) | (uint8_t)rbp) != 0), 1)) {
                        return v7;
                    }
                    if ((v8 & 8) != 0) {
                        return v7;
                    }
                    v9 = *(uint32_u *)(v7 + 228);
                    if (v9 != 0) {
                        v10 = *(ptr_u *)(v7 + 232);
                        v11 = (uint64_t)v9 << 2;
                        v12 = 0;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)(v10 + v12) == a1), 0)) {
                                v5 = v7;
                                v6 = 1;
                                goto continue_b29;
                            }
                            v12 = v12 + 4;
                        } while (v11 != v12);
                    }
                continue_b29:
                    v4 = v4 + 1;
                    if (v4 == v2) {
                        if ((v6 & 1) == 0) {
                            v7 = v3;
                        } else {
                            v7 = v5;
                        }
                        return v7;
                    }
                }
            } else {
                v13 = 0;
                v6 = 0;
                v5 = NULL;
            }
            do {
                v7 = v3 + v13 * 240;
                v14 = *(uint32_u *)(v7 + 216);
                if (((uint8_t)v14 & a3) != 0 || (((uint8_t)v14 >> 1) & a4) != 0) {
                    return v7;
                }
                if ((v14 & 0xc) != 0) {
                    return v7;
                }
                v15 = *(uint32_u *)(v7 + 228);
                if (v15 != 0) {
                    v16 = *(ptr_u *)(v7 + 232);
                    v17 = (uint64_t)v15 << 2;
                    v18 = 0;
                    do {
                        if (__builtin_expect(!!(*(uint32_u *)(v16 + v18) == a1), 0)) {
                            v5 = v7;
                            v6 = 1;
                            goto continue_b16;
                        }
                        v18 = v18 + 4;
                    } while (v17 != v18);
                }
            continue_b16:
                v13 = v13 + 1;
            } while (v13 != v2);
            if ((v6 & 1) == 0) {
                v7 = v3;
            } else {
                v7 = v5;
            }
            return v7;
        }
    }
    if (*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_1492e3430;
    }
    sub_1455db8cc(&g_1492e3520);
    if (*(uint32_u *)&g_1492e3520 != -1) {
        return (void *)&g_1492e3430;
    }
    sub_140faf270(&g_1492e3430);
    atexit(sub_1424f1a80);
    sub_1455db934(&g_1492e3520);
    return (void *)&g_1492e3430;
}

void sub_140453560(struct s_140453560_0 *a1, struct s_140453560_1 *a2, struct s_140453560_2 *a3)
{
    int32_t v1;
    struct s_140453560_32 *v2, *v13, *v40;
    uint32_t v3, v4, v5, v7, v18, v23, v26, v27, v31, v32, v33, v35;
    void *v6, *v10, *v16, *v20, *v21, *v25, *v28, *v34, *v37;
    uint64_t v8, v9, v11, v12, v15, v17, v19, v24, v29, v36;
    bool v14;
    struct s_140453560_34 *v22;
    v256_t v30, v38;
    struct s_140453560_35 *v39;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[40];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a3->f0x2bc_32;
    if (__builtin_expect(!!((a3->f0x2cc_32 | v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_140453560_32 *)a1->f0x48_64;
    v3 = a2->f0x4_32;
    v4 = v2->f0x84_32;
    if (v4 < v3) {
        if (v2->f0x80_32 >= v3) {
            v5 = v4;
            v6 = (void *)v2->f0x88_64;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 3);
            v7 = v2->f0x84_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, v2->f0x88_64, (uint64_t)v7 << 3);
            }
            v8 = v2->f0x88_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            v2->f0x88_64 = (uint64_t)v6;
            v2->f0x80_32 = v3;
            v5 = v2->f0x84_32;
        }
        if (v5 != v3) {
            v9 = (uint64_t)v5 << 3;
            v10 = v6 + v9;
            v11 = ((uint64_t)v3 << 3) - v9;
            do {
                if (v10 != NULL) {
                    *(uint32_u *)v10 = 0xffffffff;
                }
                v10 = v10 + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v2->f0x84_32 = v3;
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return;
    }
    local_110 = (uint64_t)a2;
    local_118 = (uint64_t)a1;
    *(v256_u *)&local_100[8] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v12 = 0;
    for (;;) {
        v13 = (struct s_140453560_32 *)a1->f0x48_64;
        v14 = (int64_t)v12 >= v1;
        v15 = a2->f0x8_64 + v12 * 1840;
        v16 = (void *)(v15 + 1584);
        v17 = *(uint64_u *)(v15 + 724);
        local_11c = *(uint32_u *)v16;
        local_124 = *(uint32_u *)(v15 + 732);
        local_128 = *(uint32_u *)(v15 + 1692);
        local_120 = *(uint32_u *)(*(uint64_u *)((void *)a3 + ((uint32_t)v14 << 4) + 704) + (uint64_t)((uint32_t)v12 - (v14 ? v1 : 0)) * 24 + 8);
        v18 = v13->f0x10c_32;
        if (v18 != v13->f0x108_32) {
            v19 = v18;
        } else {
            sub_140453a40((void *)v13 + 264, (v18 < 2 ? 1 : v18 >> 1) + v18);
            v19 = v13->f0x10c_32;
        }
        v20 = (void *)v13->f0x110_64;
        v21 = (void *)(v15 + 216);
        v13->f0x10c_32 = v19 + 1;
        local_108 = (uint64_t)v21;
        if (v20 != NULL) {
            sub_1404539e0(v20 + (uint64_t)(uint32_t)v19 * 120, v21);
        }
        v22 = *(ptr_u *)(local_118 + 72);
        v23 = v22->f0x74_32;
        if (v23 != v22->f0x70_32) {
            v24 = v23;
            v25 = (void *)v22->f0x78_64;
        } else {
            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v25 = (void *)sub_144d9c140(4, (uint64_t)v26 * 108);
            v27 = v22->f0x74_32;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                v28 = (void *)v22->f0x78_64;
                local_130 = (uint64_t)v25;
                memcpy(v25, v28, (uint64_t)v27 * 108);
                v25 = (void *)local_130;
            }
            v29 = v22->f0x78_64;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                local_130 = (uint64_t)v25;
                sub_144d9c130(v29);
                v25 = (void *)local_130;
            }
            v22->f0x78_64 = (uint64_t)v25;
            v22->f0x70_32 = v26;
            v24 = v22->f0x74_32;
        }
        v30 = *(v256_u *)&local_100[8];
        v31 = local_11c;
        v32 = local_128;
        v22->f0x74_32 = v24 + 1;
        v33 = local_124;
        v34 = v25 + (uint64_t)(uint32_t)v24 * 108;
        *(uint32_u *)v34 = v31;
        *(uint32_u *)(v34 + 4) = 0;
        *(uint64_u *)(v34 + 8) = v17;
        *(uint32_u *)(v34 + 16) = v33;
        *(uint32_u *)(v34 + 20) = v32;
        v35 = local_120;
        *(v256_u *)(v34 + 24) = v30;
        *(v256_u *)(v34 + 56) = v30;
        *(uint64_u *)(v34 + 88) = 0xffffffff00000000;
        a1 = (struct s_140453560_0 *)local_118;
        *(uint32_u *)(v34 + 96) = 0;
        *(uint8_t *)(v34 + 100) = 0;
        *(uint32_u *)(v34 + 104) = v35;
        v36 = v12 << 3;
        *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 136) + v36) = ((uint64_t)v14 << 32) | 0xffffffff;
        v37 = (void *)a3 + ((uint64_t)((uint32_t)v14 << 6) + 1616);
        v38 = *(v256_u *)v37;
        *(v256_u *)&local_d8[32] = *(v256_u *)(v37 + 32);
        *(v256_u *)local_d8 = v38;
        sub_140453f80(a3, local_98, local_d8, a3->f0x2b0_32, *(uint32_u *)((void *)a3 + ((uint64_t)v14 << 2) + 688), v31, v35, v14);
        v39 = (struct s_140453560_35 *)sub_144e929d0(*(uint32_u *)v16);
        v40 = (struct s_140453560_32 *)a1->f0x48_64;
        sub_140b381d0(local_100, (uint64_t)(v40->f0x10c_32 - 1) * 120 + v40->f0x110_64, v39->f0x60_64);
        sub_1404530e0(v36 + *(uint64_u *)(a1->f0x48_64 + 136), v39, local_108, *(uint32_u *)(v15 + 288), local_98, *(uint64_u *)local_100, 2, 0);
        a2 = (struct s_140453560_1 *)local_110;
        v12 = v12 + 1;
        if (v12 >= a2->f0x4_32) break;
    }
    return;
}

struct s_1404539e0_0 *sub_1404539e0(struct s_1404539e0_0 *a1, struct s_145288d70_1 *a2)
{
    *(v256_u *)a1 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)((void *)a1 + 64) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x52_8 = 0;
    sub_145155b10((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 104) = 0;
    sub_145288d70(a1, a2);
    return a1;
}

void sub_140453a40(struct s_140453a40_0 *a1, uint32_t a2)
{
    struct s_1404539e0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_1404539e0_0 *)sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1404539e0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 120;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1404539e0(v5, v6);
            }
            v5 = (void *)v5 + 120;
            v6 = (void *)v6 + 120;
            v7 = v7 - 120;
        } while (v7 != 0);
        v8 = 0;
        for (;;) {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 108) = 0;
            v10 = v9 + 112;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 104) = 0;
            *(uint64_u *)v10 = 0;
            sub_145224170(*(uint64_u *)(v9 + 88));
            v8 = v8 + 120;
            if (v4 == v8) break;
        }
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_140453b30(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v8, v15, v16, v17, v18, v21, v22, v27, v34, v35, v36, v39, v41, v46, v53, v54, v55,
        v56, v58, v64, v65;
    struct s_140453b30_32 *v2;
    void *v4, *v5, *v11, *v12, *v23, *v24, *v30, *v31, *v42, *v43, *v49, *v50;
    uint64_t v6, v7, v13, v14, v25, v26, v32, v33, v37, v38, v44, v45, v51, v52, v57, v63;
    struct s_140453b30_33 *v9;
    uint32_t v10, v29, v48, v59;
    uint8_t v19, v60, v61;
    struct s_140453b30_34 *v20;
    struct s_140453b30_35 *v28;
    struct s_140453b30_37 *v40;
    struct s_140453b30_38 *v47;
    struct s_140453b30_39 *v62;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)(a3 + 72);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922f18;
        if (v2 == NULL) {
            *(uint32_u *)a1 = 0;
            return;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v5 = *(ptr_u *)&g_14ab83ec0;
            v4 = (void *)v2->f0x18_64;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                v9 = v12 + v16;
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v1) break;
                if (__builtin_expect(!!(v17 > v1), 0)) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
            }
        }
        if (v9 == NULL || v9->f0x19_8 != 1) {
            *(uint32_u *)a1 = 0;
            return;
        }
        sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 108), a1);
        v18 = *(uint32_u *)a1;
        if (v18 == 0 || v18 == 0x3adb3357) {
            v19 = 0;
        } else {
            v19 = v18 != 0x743e1628;
        }
        *(uint8_t *)a2 = v19;
        return;
    }
    v20 = *(ptr_u *)&g_14a922f28;
    if (v20 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v21 = *(uint32_u *)a3;
    if (v21 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
        v22 = v20->f0x14_32;
        if (__builtin_expect(!!(v22 == 0), 1)) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v23 = (void *)v20->f0x18_64;
        v24 = *(ptr_u *)&g_14ab83ec0;
        v25 = (uint64_t)v22 << 2;
        v26 = 0;
        for (;;) {
            v27 = *(uint32_u *)(v23 + v26);
            v28 = v24 + v27;
            if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v21) break;
            v26 = v26 + 4;
            if (v25 == v26) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v29 = v20->f0x14_32 - 1;
        if (v29 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v30 = (void *)v20->f0x18_64;
        v31 = *(ptr_u *)&g_14ab83ec0;
        v32 = 0;
        v33 = (uint32_t)v29;
        for (;;) {
            v34 = (uint32_t)(v32 + v33) >> 1;
            v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2));
            v28 = v31 + v35;
            v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
            if (v36 == v21) break;
            if (v36 > v21) {
                v33 = v34 - 1;
            } else {
                v32 = v34 + 1;
            }
            if ((int32_t)v32 > (int32_t)v33) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v28 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v28->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1452891d0(v28, a3);
    v37 = 8;
    do {
        v38 = a3 + (v37 << 3);
        v39 = *(uint32_u *)v38;
        if (v39 == 0) goto continue_b76;
        v40 = *(ptr_u *)&g_14a922f28;
        if (v40 == NULL) goto continue_b76;
        if (v40->f0x20_8 != 1 || v40->f0x21_8 == 1) {
            v41 = v40->f0x14_32;
            if (v41 == 0) goto continue_b76;
            v42 = (void *)v40->f0x18_64;
            v43 = *(ptr_u *)&g_14ab83ec0;
            v44 = (uint64_t)v41 << 2;
            v45 = 0;
            for (;;) {
                v46 = *(uint32_u *)(v42 + v45);
                v47 = v43 + v46;
                if (*(uint32_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == v39) break;
                v45 = v45 + 4;
                if (v44 == v45) goto continue_b76;
            }
        } else {
            v48 = v40->f0x14_32 - 1;
            if (v48 < 0) goto continue_b76;
            v49 = (void *)v40->f0x18_64;
            v50 = *(ptr_u *)&g_14ab83ec0;
            v51 = 0;
            v52 = (uint32_t)v48;
            for (;;) {
                v53 = (uint32_t)(v51 + v52) >> 1;
                v54 = *(uint32_u *)(v49 + ((uint64_t)v53 << 2));
                v47 = v50 + v54;
                v55 = *(uint32_u *)((v54 != 0 ? (uint64_t)v47 : (uint64_t)v54) + 32);
                if (v55 == v39) break;
                if (v55 > v39) {
                    v52 = v53 - 1;
                } else {
                    v51 = v53 + 1;
                }
                if ((int32_t)v51 > (int32_t)v52) goto continue_b76;
            }
        }
        if (v47 == NULL || v47->f0x19_8 != 1) goto continue_b76;
        v56 = *(uint32_u *)(v47->f0x10_64 + 12);
        sub_140019da0(v56, &local_4c);
        if (local_4c == 0) {
            v57 = (uint64_t)&local_4c;
        } else {
            sub_140019da0(v56, &local_44);
            sub_140019da0(*(uint32_u *)(v28->f0x10_64 + 12), &local_48);
            if (local_44 != local_48) goto continue_b76;
            v57 = a3;
        }
        if ((uint8_t)sub_1409d3e70(0xf6be9d6, (v57 & 0xffffffffffffff00) | 1) != 0) {
            v58 = v47->f0x20_32;
            if (v58 == 0xf4bef96) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v59 = v28->f0x20_32;
            v60 = 1;
            if (__builtin_expect(!!(v59 > 986159258), 0)) {
                if (__builtin_expect(!!(v59 == 986159259), 0)) {
                    v61 = v59 == 473318528;
                    goto L_b72;
                }
                if (v59 == 1401326119) {
                    v61 = v59 == 473318528;
                    goto L_b72;
                }
            } else {
                if (v59 == -332322565) {
                    v61 = v59 == 473318528;
                    goto L_b72;
                }
                if (v59 == 443723215) {
                    v61 = v59 == 473318528;
                    goto L_b72;
                }
            }
            v61 = 1;
            v60 = v59 == -716104325;
            if (v59 > 109728536) {
                if (v59 != 109728537 && v59 != 1353987718) {
                    v61 = v59 == 473318528;
                }
            } else if (v59 != -1782603498 && v59 != -1712230794) {
                v61 = v59 == 473318528;
            }
        L_b72:
            if (v58 == 0x218f8714 && (v60 | v61) != 0) goto continue_b76;
        }
        v62 = (struct s_140453b30_39 *)v47->f0x10_64;
        sub_1432ec5f0(v62, &local_4c, *(uint32_u *)(v38 + 4));
        v63 = sub_1455bddf0(v62);
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v63;
        v64 = local_4c;
        if (v64 != 0) {
            if (v64 == 0x743e1628 || v64 == 0x3adb3357) {
                v65 = 0;
            } else {
                v65 = v64;
            }
            *(uint32_u *)a1 = v65;
            return;
        }
    continue_b76:
        v37 = v37 - 1;
    } while (v37 != -1);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_140453f80(struct s_140453f80_0 *a1, struct s_140453f80_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    v256_t v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_140453f80_32 *v5;
    uint64_t v7;
    float v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = *(v256_u *)a3;
    v2 = a5;
    v3 = a6;
    v4 = (void *)a2 + 32;
    *(v256_u *)v4 = *(v256_u *)(a3 + 32);
    *(v256_u *)a2 = v1;
    if (__builtin_expect(!!((~v2 & 0x3fffff) == 0), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140453f80_32 *)sub_144e929d0(v2);
    }
    v6 = a7;
    if ((~v3 & 0x3fffff) != 0) {
        v7 = sub_144e929d0(v3);
        if (v5 != NULL && v7 != 0) {
            v8 = f32_fma(v5->f0x38_f32 - v5->f0x48_f32, 0.5f, a2->f0x38_f32);
            a2->f0x38_f32 = v8;
            a2->f0x38_f32 = v8 - v5->f0x38_f32;
        }
    }
    local_f8 = 0;
    local_108 = 0;
    local_c8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140451eb0(a1->f0x8_32, &local_f8, &local_108, v3, a4, v6, &local_c8) != 0), 0)) {
        v9 = *(uint128_t *)((void *)a1 + 1440);
        if (a8 != 0) {
            ((float (*)(FD_ANYARGS))sub_1452878e0)(a1, v2,   &v10);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.017453292f);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.01111111f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
            v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
            v27 = v_fadd32x4(v25, v26);
            v9 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v9, v27, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v28 = local_108;
        v29 = local_f8;
        local_d8 = v9;
        local_e8 = v28;
        sub_145287ac0(local_b8, &local_e8, &local_d8);
        v30 = *(uint128_t *)&local_b8[32];
        *(uint128_t *)v4 = v30;
        *(v256_u *)a2 = *(v256_u *)local_b8;
        *(uint128_t *)((void *)a2 + 48) = v29;
    }
    return;
}
