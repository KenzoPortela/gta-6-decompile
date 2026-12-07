#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/physics/physics_141fcd0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2330.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf49c0.h"
#include "americas/src/sub_story/game/stats/stats_142db7850.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_143c91be0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_1442c6db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"

uint64_t class_1465d7a90__vf1(uint64_t a1, struct s_1442c74d0_1 *a2)
{
    struct s_1442c74d0_32 *v1;
    struct s_1442c74d0_33 *v2;
    struct s_1442c74d0_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_1442c74d0_35 *v8;
    struct s_1442c74d0_37 *v9;

    v1 = (struct s_1442c74d0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c74d0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c74d0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 != NULL) {
                        v1 = (struct s_1442c74d0_32 *)VCALL(v8, 0)(v8, 0x29432610);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                            return sub_1442c75b0(v8);
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c74d0_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_1442c74d0_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = *(ptr_u *)((void *)v1 + 32);
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v8 = *(ptr_u *)(v11 + v13);
            if (v8 != NULL) {
                v1 = (struct s_1442c74d0_32 *)VCALL(v8, 0)(v8, 0x29432610);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    return sub_1442c75b0(v8);
                }
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b17:
        v9 = (struct s_1442c74d0_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return (uint64_t)v1;
}

uint64_t sub_1442c75b0(struct s_1442c75b0_0 *a1)
{
    struct s_1442c75b0_33 *v1;
    uint64_t v2, v10, v12;
    uint32_t v3, v5, v9, v11;
    struct s_1442c75b0_34 *v4;
    void *v6, *v8;
    struct s_1442c75b0_35 *v7;
    struct s_1439aa500_0 *v13;
    uint8_t local_31;
    uint8_t local_30[16];

    v1 = (struct s_1442c75b0_33 *)sub_144ecff10(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    sub_1442c77d0(a1, 0, 1);
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_140051b90(v1->f0x20_64) != 0) {
            *(uint32_u *)local_30 = 0x3f800000;
            sub_1405c2470(v1, 0xe06ff0fd, local_30, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
        }
    }
    v2 = sub_1442c7900(v1);
    if ((uint32_t)v2 != 0) {
        if ((uint8_t)sub_141c129c0(v1, (uint32_t)v2) != 0) {
            v3 = v1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v3) == 0) {
                v4 = (struct s_1442c75b0_34 *)sub_144fa1860(v3);
                if (v4 != NULL) {
                    v4->f0xe50_8 = v4->f0xe50_8 | 0x40;
                }
            }
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (void *)sub_140890620(v5);
    if (v6 != NULL) {
        local_31 = 0;
        if ((uint8_t)sub_140913820(v5, &local_31) != 0 && (local_31 & 4) != 0) {
            v7 = (struct s_1442c75b0_35 *)sub_144eda820(v5);
            if (v7 != NULL) {
                v8 = (v7->f0x10_8 & 0x40) == 0 ? (void *)&g_1466cef8c : (void *)&g_1466cef88;
            } else {
                v8 = (void *)&g_1466cef8c;
            }
            *(uint32_u *)local_30 = 0;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&local_30[8] = 0;
            }
            *(uint32_u *)&local_30[12] = 0x1ffff;
            *(uint32_u *)&local_30[4] = 0;
            sub_14133e5b0(v6, v9, 2, local_30);
            sub_1410ff3c0(v6, v9, 2, 0);
        }
    }
    v10 = sub_1458a6da0(v1, 3, 3, 0, 0);
    a1->f0xfd_8 = (a1->f0xfd_8 & 0xef) | ((uint8_t)v10 << 4);
    v11 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
    v12 = sub_14074f4f0(v11);
    if (v12 != 0) {
        sub_140dd2c40(v12);
    }
    v13 = (struct s_1439aa500_0 *)sub_1450bd950(v1->f0x9c_32);
    if (v13 != NULL) {
        sub_1439aa500(v13, 0);
    }
    sub_1442c7ac0(a1);
    v1 = (struct s_1442c75b0_33 *)sub_141bb7c20(v1, 0, sub_142bf2330(a1->f0x20_32));
    return (uint64_t)v1;
}

int32_t sub_1442c77d0(struct s_1442c77d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v10, v11, v13;
    struct s_1442c77d0_32 *v2;
    uint32_t v3, v4, v5, v7, v8;
    struct s_1442c77d0_33 *v6;
    int32_t v9;
    void *v12;

    v1 = a2;
    v2 = (struct s_1442c77d0_32 *)sub_144ecff10(a1->f0x8_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v4 = 0;
        } else {
            sub_1442c7ca0(a1, a2);
            v4 = (uint8_t)sub_1442c4910(a1, a2) == 0 ? a2 : 0;
        }
        v5 = v2->f0x9c_32;
        v6 = (struct s_1442c77d0_33 *)sub_144d9f7c0(v5);
        v7 = v6->f0x6ec0_32;
        if (((v4 == v7) & (a3 ^ 1)) == 0) {
            if (v4 == 0) {
                v8 = v5;
            } else {
                v9 = a1->f0xd4_32;
                if (v9 < 0) {
                    v8 = v5;
                } else {
                    sub_142bf29c0((uint32_t)v9, v4 == 1);
                    v8 = v2->f0x9c_32;
                }
            }
            v10 = sub_144e6ea40(v8);
            if (v7 <= 2) {
                sub_1442c7d30(v2, *(uint32_u *)*(uint64_u *)(g_1465d9990 + ((uint64_t)v7 << 3)));
            }
            if (v4 <= 2) {
                v11 = (uint64_t)v4 << 3;
                v12 = *(ptr_u *)(g_1465d99a8 + v11);
                sub_1442c2d40(v2, 0xd7af320a, *(uint32_u *)*(uint64_u *)(g_1465d9990 + v11));
                sub_143000950(v10, *(uint32_u *)v12);
            }
        }
        v13 = sub_1442c4910(a1, a2);
        sub_143c91be0(v6, v4);
        v3 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    }
    return v3;
}

int32_t sub_1442c7900(struct s_1442c7900_0 *a1)
{
    struct s_1442c7900_33 *v1;
    struct s_1442c7900_34 *v2;
    struct s_1442c7900_35 *v3;
    uint32_t v4;
    uint8_t v5, v6;
    uint64_t v7;
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_78[44];
    uint8_t local_48[48];

    v1 = (struct s_1442c7900_33 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1442c7af0(a1, 0) != 0) {
        v2 = (struct s_1442c7900_34 *)v1->f0x90_64;
        if (v2 != NULL) {
            v3 = (struct s_1442c7900_35 *)v2->f0x20_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_1425329d0(*(uint64_u *)(v3->f0x28_64 + 16)) == 0) {
                    return 4;
                }
                sub_144f3ef00(local_48, a1);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_ac = 0xfffffffe;
                sub_1405487b0(local_48, local_a8, 0xac227af4, &local_ac, 0);
                *(uint128_t *)local_78 = *(uint128_u *)local_a8;
                v4 = *(uint32_u *)&local_a8[28] & 0xffffffdf;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
                    if (v5 != 0) {
                        *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
                    } else {
                        sub_1455db994();
                        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
                        if (v6 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
                    *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
                }
                v7 = *(uint64_u *)&local_a8[32];
                *(uint32_u *)&local_78[28] = v4;
                *(uint64_u *)&local_78[32] = v7;
                *(uint32_u *)&local_78[40] = *(uint32_u *)&local_a8[40];
                if ((uint8_t)sub_140c70250(local_78) != 0) {
                    return 4;
                }
            }
        }
    }
    if ((uint8_t)sub_144ef6800(a1->f0x9c_32, 0) != 0) {
        return 1;
    }
    return 0;
}

void sub_1442c7ac0(struct s_1442c7ac0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 32;
    sub_142bf49c0(v1, sub_144ecff10(a1->f0x8_64)); return;
}

int32_t sub_1442c7af0(struct s_1442c7af0_0 *a1, uint8_t a2)
{
    struct s_1442c7af0_32 *v1;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1442c7af0_33 *v3;
    struct s_1442c7af0_34 *v5;
    uint8_t v7;
    uint32_t v16;
    uint8_t local_200[424];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1442c7af0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v2 = sub_145315c50(v1->f0x90_64);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        return sub_145315c50(v1->f0xb8_64);
    }
    v3 = (struct s_1442c7af0_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x20_64;
    }
    v5 = (struct s_1442c7af0_34 *)v1->f0xb0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x20_64;
    }
    if (v4 == 0) {
        v7 = 0;
    } else {
        sub_1450e1570(local_200, v4, a1);
        v8 = sub_141138050(local_200);
        *(uint32_u *)&local_200[412] = 0;
        v7 = v8;
        v9 = *(uint64_u *)&local_200[416];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_200[408] = 0;
        *(uint64_u *)&local_200[416] = 0;
        *(uint32_u *)&local_200[380] = 0;
        v10 = *(uint64_u *)&local_200[384];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (v6 == 0) {
        v11 = 0;
    } else {
        sub_1450e1570(local_200, v6, a1);
        v12 = sub_141138050(local_200);
        *(uint32_u *)&local_200[412] = 0;
        v11 = (uint32_t)v12;
        v13 = *(uint64_u *)&local_200[416];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)&local_200[408] = 0;
        *(uint64_u *)&local_200[416] = 0;
        *(uint32_u *)&local_200[380] = 0;
        v14 = *(uint64_u *)&local_200[384];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = sub_145315c50(v1->f0x90_64);
    if ((v7 & (uint8_t)v15) != 0) {
        return (v15 & 0xffffffffffffff00) | 1;
    }
    v16 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)sub_145315c50(v1->f0xb8_64));
    return v16;
}

void sub_1442c7ca0(struct s_1442c7ca0_0 *a1, uint32_t a2)
{
    struct s_1442c7d80_1 *v1;
    uint8_t local_38[32];

    if ((a1->f0xfd_8 & 0x20) == 0) {
        v1 = (struct s_1442c7d80_1 *)sub_144ecff10(a1->f0x8_64);
        if (v1 != NULL) {
            *(uint32_u *)local_38 = a2;
            *(uint16_u *)&local_38[4] = 256;
            *(uint64_u *)&local_38[8] = 0xbf800000bf800000;
            *(uint8_t *)&local_38[16] = 0;
            *(uint64_u *)&local_38[24] = 0;
            sub_1442c7d80(a1, v1, local_38);
            a1->f0xfd_8 = a1->f0xfd_8 | 0x20;
            a1->f0xf8_32 = *(uint32_u *)&local_38[12];
            a1->f0xfc_8 = (a1->f0xfc_8 & 0xfe) | *(uint8_t *)&local_38[16];
        }
    }
    return;
}

void sub_1442c7d30(struct s_1442c7d30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1400b25e0(sub_144e6e9f0(v1), (uint64_t)a2 | 0x300000000); return;
        }
    }
    return;
}

void sub_1442c7d80(struct s_1442c7d80_0 *a1, struct s_1442c7d80_1 *a2, struct s_1442c7d80_2 *a3)
{
    uint32_t v1, v23, v33;
    struct s_1442c7d80_32 *v2;
    uint64_t v3, v4, v24, v34, v36, v37, v38, v39, v41, v45, v46, v47;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v31;
    float v20, v21, v22;
    v256_t v25, v26, v27, v28, v29, v30;
    void *v32, *v35, *v43;
    uint16_t v40;
    struct s_1442c7d80_38 *v42, *v44;
    uint64_t local_1188;
    uint32_t local_1180;
    uint32_t local_117c;
    uint8_t local_1178[16];
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[40];
    uint8_t local_1110[8];
    uint8_t local_1108[2032];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    __chkstk();
    v1 = a1->f0x20_32;
    v2 = (struct s_1442c7d80_32 *)sub_140b961d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 0x20) == 0) {
        return;
    }
    v3 = sub_141fcce00(v1, a2);
    v4 = (a3->f0x4_8 != 0 ? (uint64_t)8192 : 0x2a00) | v3;
    if (a3->f0x5_8 != 0 || v2->f0x30_8 == 1) {
        v4 = v4 | 4;
    }
    local_1188 = v4;
    sub_145775570(a2, &local_1180, &local_117c);
    v5 = *(uint128_t *)((void *)a1 + 160);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(a3->f0x0_32 == 2) << 2));
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v12 = v_fmul32x4(v11, v_fmul32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    local_1168 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_1168, &local_1148);
    v13 = local_1148;
    v14 = *(uint128_t *)((void *)a1 + 176);
    v15 = (uint128_t)as_u32(f32_fma(as_f32(local_117c), 0.5f, 1.2f));
    v16 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_shuffle32x4(v_fmul32x4(v5, v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = v20 + -0.7f;
    if (0.0f > v21) {
        v16 = v_fmuladd32x4(v_fneg32x4(v11), v_fmul32x4(v5, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)), v16);
    }
    v22 = v20 - a1->f0x38_f32 + -1.0f;
    if (v22 > 0.0f) {
        v16 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v5, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0))), v11, v16);
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_1405ca410(local_1138);
    if (*(uint8_t *)(*(uint64_u *)local_1138 + 30) != 3) {
        memcpy(local_908, local_1138, 1280);
    } else {
        v23 = *(uint32_u *)&local_1138[36];
        *(v256_u *)local_908 = *(v256_u *)local_1138;
        *(uint64_u *)&local_908[32] = 256;
        if (v23 != 0) {
            v24 = (uint64_t)v23 << 2;
            if (v23 >= 257) {
                *(uint32_u *)&local_908[32] = v23;
            }
            memcpy(local_8e0, local_1110, v24);
            *(uint32_u *)&local_908[36] = v23;
        }
        v25 = *(v256_u *)&local_1108[1016];
        v26 = *(v256_u *)&local_1108[1093];
        v27 = *(v256_u *)&local_1108[1080];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_1108[1048];
        v28 = *(v256_u *)&local_1108[1136];
        *(v256_u *)&local_8e0[1101] = v26;
        *(v256_u *)&local_8e0[1088] = v27;
        *(v256_u *)&local_8e0[1024] = v25;
        v29 = *(v256_u *)&local_1108[1168];
        *(v256_u *)local_468 = v28;
        v30 = *(v256_u *)&local_1108[1200];
        *(v256_u *)&local_468[32] = v29;
        *(v256_u *)&local_468[64] = v30;
    }
    v31 = (uint128_t)as_u32(as_f32(local_1180) * 0.8f);
    *(ptr_u *)local_908 = local_468;
    *(uint64_u *)&local_8e0[1104] = 2560;
    v32 = (void *)sub_144febb80(local_908);
    *(uint128_t *)local_1138 = v_fmuladd32x4(v12, u128(0x3f3333333f333333, 0x3f3333333f333333), v13);
    *(uint128_t *)local_1178 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_1138[16] = v16;
    sub_1453159b0(v32, local_1138, local_1178);
    *(uint64_u *)&local_8e0[1096] = local_1188;
    sub_1400d0320(local_908, v2, 0);
    sub_1400d0320(local_908, a2, 0);
    *(uint64_u *)&local_8e0[1112] = 0xd0000;
    *(ptr_u *)local_1178 = a2;
    v33 = a1->f0x20_32;
    if (((uint32_t)28 >> (*(uint32_u *)(sub_140b961d0(v33) + 48) & 0x1f)) & 1) {
        *(uint64_u *)&local_1178[8] = sub_140b961d0(v33);
        v34 = 2;
    } else {
        v34 = 1;
    }
    sub_1451ae770(local_908, local_1178, v34, 0);
    *(ptr_u *)&local_468[376] = local_1138;
    *(ptr_u *)local_1138 = local_1108;
    *(uint128_u *)&local_1138[8] = 0;
    *(uint64_u *)&local_1138[24] = 0x20ffffffff;
    *(uint32_u *)&local_1138[32] = 0;
    *(uint8_t *)&local_1138[36] = 0;
    *(v256_u *)&local_1108[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1108 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1108[40] = 0xffff;
    *(uint64_u *)&local_1108[32] = 0xffffffff00000000;
    *(v256_u *)&local_1108[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[104] = 0xffff;
    *(v256_u *)&local_1108[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[168] = 0xffff;
    *(v256_u *)&local_1108[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[232] = 0xffff;
    *(v256_u *)&local_1108[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[296] = 0xffff;
    *(v256_u *)&local_1108[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[360] = 0xffff;
    *(v256_u *)&local_1108[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[424] = 0xffff;
    *(v256_u *)&local_1108[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[488] = 0xffff;
    *(v256_u *)&local_1108[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[552] = 0xffff;
    *(v256_u *)&local_1108[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[616] = 0xffff;
    *(v256_u *)&local_1108[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[680] = 0xffff;
    *(v256_u *)&local_1108[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[744] = 0xffff;
    *(v256_u *)&local_1108[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[808] = 0xffff;
    *(v256_u *)&local_1108[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[872] = 0xffff;
    *(v256_u *)&local_1108[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[936] = 0xffff;
    *(v256_u *)&local_1108[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1000] = 0xffff;
    *(v256_u *)&local_1108[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1064] = 0xffff;
    *(v256_u *)&local_1108[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1128] = 0xffff;
    *(v256_u *)&local_1108[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1192] = 0xffff;
    *(v256_u *)&local_1108[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1256] = 0xffff;
    *(v256_u *)&local_1108[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1320] = 0xffff;
    *(v256_u *)&local_1108[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1384] = 0xffff;
    *(v256_u *)&local_1108[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1448] = 0xffff;
    *(v256_u *)&local_1108[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1512] = 0xffff;
    *(v256_u *)&local_1108[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1576] = 0xffff;
    *(v256_u *)&local_1108[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1640] = 0xffff;
    *(v256_u *)&local_1108[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1704] = 0xffff;
    *(v256_u *)&local_1108[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1768] = 0xffff;
    *(v256_u *)&local_1108[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1832] = 0xffff;
    *(v256_u *)&local_1108[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1896] = 0xffff;
    *(v256_u *)&local_1108[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[1960] = 0xffff;
    *(v256_u *)&local_1108[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1108[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1108[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1108[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1138[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1138[24]);
        *(uint16_u *)&local_1138[30] = 0;
        *(uint32_u *)&local_1138[32] = 0;
        v35 = *(ptr_u *)local_1138;
        if (v35 == NULL) goto L_b33;
        memset(v35, 0, (uint32_t)*(uint16_u *)&local_1138[28] << 6);
        if (*(uint16_u *)&local_1138[28] != 0) {
            v36 = 0;
            v37 = 42;
            do {
                v36 = v36 + 1;
                v38 = *(uint64_u *)local_1138 + v37;
                *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                *(uint8_t *)v38 = 0;
                *(uint16_u *)(v38 - 2) = 0xffff;
                v37 = v37 + 64;
            } while (v36 < *(uint16_u *)&local_1138[28]);
        }
    }
    v39 = *(uint64_u *)local_1138;
    if (__builtin_expect(!!(v39 == 0), 0)) {
    L_b33:
        sub_144ec6720();
        v40 = *(uint16_u *)&local_1138[28];
        v41 = (uint32_t)v40 << 6;
        v42 = (struct s_1442c7d80_38 *)sub_144f97130(v41);
        if (__builtin_expect(!!(v40 != 0 && v42 != NULL), 1)) {
            v43 = (void *)v42 + v41;
            v44 = v42;
            do {
                *(v256_u *)((void *)v44 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v44 = v256(0, 0, 0, 0);
                v44->f0x20_64 = 0xffffffff00000000;
                v44->f0x28_16 = 0xffff;
                v44 = (void *)v44 + 64;
            } while (v44 != v43);
        }
        *(ptr_u *)local_1138 = v42;
        sub_144ec6670();
        *(uint8_t *)&local_1138[36] = 1;
        v39 = *(uint64_u *)local_1138;
    }
    sub_144f65500(*(uint64_u *)local_908, v39, *(uint16_u *)&local_1138[28], 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_1138;
    if ((uint8_t)sub_1400d0610(local_908, 0) != 0) {
        v45 = sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1138 + 32));
        v46 = local_1188;
        a3->f0x18_64 = v45;
        local_1158 = v12;
        sub_1442c87c0(a1, a2, &local_1158, local_1138, v46, a3);
    }
    sub_144e510e0(local_1138);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v47 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v47 && v47 != 0), 1)) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    return;
}

void sub_1442c87c0(struct s_1442c87c0_0 *a1, struct s_1442c87c0_1 *a2, struct s_1442c87c0_2 *a3, struct s_1442c87c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v16, v23, v24, v26, v28, v35, v60, v61, v66, v68, v70;
    uint64_t v2, v8, v12, v14, v15, v20, v21, v56, v57, v58, v59;
    struct s_1442c87c0_34 *v3;
    struct s_1442c87c0_35 *v4;
    struct s_1442c87c0_1 *v5, *v67;
    bool v7, v62;
    uint8_t v9, v25;
    struct s_1442c87c0_32 *v10;
    uint128_t v11, v13, v38, v39, v42, v43, v44, v45, v46, v47, v51, v52, v53, v54, v55, v73;
    struct s_1442c87c0_36 *v17;
    struct s_1442c87c0_37 *v18;
    struct s_1442c87c0_38 *v19;
    struct s_144ecff10_0 *v22;
    struct s_1442c87c0_45 *v27;
    struct s_1442c87c0_47 *v29, *v33, *v37;
    struct s_1442c87c0_46 *v30;
    struct s_1442c87c0_48 *v31;
    struct s_1442c87c0_49 *v32;
    int32_t v34, v36;
    void *v40, *v41;
    float v48, v49, v50;
    struct s_1442c87c0_39 *v63;
    struct s_1442c87c0_40 *v64;
    struct s_1442c87c0_41 *v65;
    struct s_1442c87c0_42 *v69;
    struct s_1442c87c0_43 *v71;
    struct s_1442c87c0_44 *v72;
    uint8_t local_1c9;
    uint8_t local_1c8[16];
    uint8_t local_1b8[12];
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((uint8_t)sub_141f7b960(a2, a5, a4) == 0) {
        return;
    }
    if (a4->f0x20_32 != 4) {
        return;
    }
    v1 = *(uint32_u *)(a4->f0x0_64 + 32);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442c87c0_35 *)a6;
    if (__builtin_expect(!!((v3->f0x154_8 & 1) == 0), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1442c87c0_1 *)v3->f0x48_64;
    }
    v6 = v4->f0x0_32;
    v7 = v5 == NULL;
    if (v7 || v5->f0x30_8 != 3) {
        if (v6 == 2) {
            *(uint8_t *)local_1a8 = 0;
            v8 = sub_141fcd0e0((void *)a1 + 32, v5, v3, local_1a8);
            if (v7) {
                v9 = 0;
            } else {
                v9 = v5->f0x30_8 == 2;
            }
            if (v9 == 0 && *(uint8_t *)local_1a8 == 0) {
                return;
            }
            v4->f0x10_8 = (uint8_t)v8 & (0.0f > a3->f0x8_f32);
        } else if (v6 == 1) {
            if (__builtin_expect(!!(!v7 && ((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1), 1)) {
                if ((uint8_t)sub_1413ab740(v5, v3, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
                    return;
                }
            }
            if ((a1->f0x30_8 & 1) == 0) {
                if (*(float_u *)(a4->f0x0_64 + 8) >= a1->f0x78_f32) {
                    return;
                }
            }
            v4->f0x10_8 = 0;
        }
        v10 = (struct s_1442c87c0_32 *)a4->f0x0_64;
        v11 = *(uint128_t *)((void *)a1 + 176);
        v12 = (uint64_t)local_178;
        v13 = *(uint128_t *)((void *)a1 + 160);
        v14 = (uint64_t)local_168;
        v15 = (uint64_t)local_188;
    } else {
        v16 = v5->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v16) != 0), 1)) {
            return;
        }
        if ((uint8_t)sub_140a39500(v16) == 0) {
            return;
        }
        *(uint64_u *)local_1b8 = 0;
        v17 = (struct s_1442c87c0_36 *)sub_144d9f7c0(v5->f0x9c_32);
        if (v17 != NULL) {
            v18 = (struct s_1442c87c0_37 *)v17->f0x6e70_64;
            if (v18 != NULL) {
                *(uint32_u *)local_1c8 = 0;
                *(ptr_u *)local_1a8 = local_1c8;
                *(ptr_u *)&local_1c8[8] = local_1b8;
                *(ptr_u *)&local_1a8[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                sub_144ecfc10(v18->f0x14_32, v18->f0x18_64, local_1a8);
                v19 = *(ptr_u *)local_1b8;
                if (v19 != NULL) {
                    v20 = sub_145440dc0(a2->f0x9c_32);
                    v21 = sub_145440dc0(v5->f0x9c_32);
                    v22 = (struct s_144ecff10_0 *)v19->f0x8_64;
                    v23 = v19->f0x2c_32;
                    local_1c9 = v21;
                    v24 = (uint32_t)sub_1442c6db0(v22, v23);
                    if (((v24 == 0) | (v6 == v24)) == 0) {
                        v25 = local_1c9;
                        if (__builtin_expect(!!((uint8_t)v20 == v25), 0)) {
                            if (((uint8_t)v20 | v25) == 0) {
                                v26 = a1->f0x2c_32;
                                *(uint64_u *)local_1b8 = 0;
                                v27 = (struct s_1442c87c0_45 *)sub_144d9f7c0(a2->f0x9c_32);
                                if (v27 == NULL) {
                                    v28 = v26;
                                    v29 = NULL;
                                } else {
                                    v30 = (struct s_1442c87c0_46 *)v27->f0x6e70_64;
                                    if (v30 == NULL) {
                                        v28 = v26;
                                        v29 = NULL;
                                    } else {
                                        *(uint32_u *)local_1c8 = v26;
                                        *(ptr_u *)local_1a8 = local_1c8;
                                        *(ptr_u *)&local_1c8[8] = local_1b8;
                                        *(ptr_u *)&local_1a8[8] = (void *)sub_143492480;
                                        *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                        sub_144ecfc10(v30->f0x14_32, v30->f0x18_64, local_1a8);
                                        v28 = a1->f0x2c_32;
                                        v29 = *(ptr_u *)local_1b8;
                                    }
                                }
                                *(uint64_u *)local_1b8 = 0;
                                v31 = (struct s_1442c87c0_48 *)sub_144d9f7c0(v5->f0x9c_32);
                                if (v31 != NULL) {
                                    v32 = (struct s_1442c87c0_49 *)v31->f0x6e70_64;
                                    if (v32 != NULL) {
                                        *(uint32_u *)local_1c8 = v28;
                                        *(ptr_u *)local_1a8 = local_1c8;
                                        *(ptr_u *)&local_1c8[8] = local_1b8;
                                        *(ptr_u *)&local_1a8[8] = (void *)sub_143492480;
                                        *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                        sub_144ecfc10(v32->f0x14_32, v32->f0x18_64, local_1a8);
                                        v33 = *(ptr_u *)local_1b8;
                                        if (((v33 == NULL) | (v29 == NULL)) == 0) {
                                            v34 = v29->f0x50_32;
                                            if (v34 > -1) {
                                                v35 = v34;
                                                v33->f0x50_32 = v35;
                                            } else {
                                                v36 = v33->f0x50_32;
                                                if (v36 < 0) {
                                                    if ((v29->f0x60_8 & 0x10) != 0) {
                                                        v37 = v29;
                                                    } else {
                                                        if ((v33->f0x60_8 & 0x10) == 0) {
                                                            v38 = *(uint128_t *)((void *)a2 + 112);
                                                            local_a8 = v38;
                                                            sub_144dc3790(&local_a8, local_1a8);
                                                            v39 = *(uint128_t *)local_1a8;
                                                            v40 = (void *)v29 + 64;
                                                            v41 = (void *)v33 + 64;
                                                            v42 = v_fsub32x4(v39, *(uint128_u *)v40);
                                                            v43 = v_fsub32x4(v39, *(uint128_u *)v41);
                                                            v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                                            v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                                            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                                            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                                            *(uint128_t *)local_1c8 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) ? (uint64_t)v40 : (uint64_t)v41);
                                                            v48 = *(float_u *)&local_1c8[8];
                                                            local_b8 = v38;
                                                            sub_144dc3790(&local_b8, local_1b8);
                                                            v49 = *(float_u *)&local_1b8[8];
                                                            local_c8 = *(uint128_t *)((void *)v5 + 112);
                                                            sub_144dc3790(&local_c8, local_1b8);
                                                            v50 = *(float_u *)&local_1b8[8];
                                                            if ((v49 > v48 && v48 > v50) || (v48 > v49 && v50 > v48)) {
                                                                v51 = *(uint128_t *)((void *)a1 + 160);
                                                                v52 = *(uint128_t *)((void *)a1 + 176);
                                                                local_e8 = v52;
                                                                local_d8 = v51;
                                                                local_f8 = v39;
                                                                v53 = sub_142bf31b0(&local_d8, &local_e8, &local_f8);
                                                                v54 = *(uint128_t *)((void *)a1 + 112);
                                                                local_118 = v51;
                                                                local_108 = v54;
                                                                local_128 = v39;
                                                                if (__builtin_expect(!!(as_f32((uint32_t)v53) > as_f32((uint32_t)sub_142bf45b0(&local_108, &local_118, &local_128))), 1)) {
                                                                    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                    v54 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v52);
                                                                }
                                                                *(uint128_t *)local_1c8 = v54;
                                                            }
                                                            sub_1442c2910(v29, local_1c8, 1);
                                                            v56 = (uint64_t)local_1c8;
                                                            v57 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                                            sub_1442c2910(v33, v56, v57);
                                                            goto L_1442c8d45;
                                                        }
                                                        v37 = v33;
                                                    }
                                                    *(uint128_t *)local_1a8 = *(uint128_t *)((void *)v37 + 64);
                                                    sub_1442c2910(v33, local_1a8, 0);
                                                    v58 = (uint64_t)local_1a8;
                                                    v59 = 0;
                                                    sub_1442c2910(v29, v58, v59);
                                                } else {
                                                    v60 = v36;
                                                    v29->f0x50_32 = v60;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v61 = a1->f0x2c_32;
                            *(uint64_u *)local_1b8 = 0;
                            v62 = (uint8_t)v20 != 0;
                            v63 = (struct s_1442c87c0_39 *)sub_144d9f7c0(*(uint32_u *)((v62 ? (uint64_t)v5 : (uint64_t)a2) + 156));
                            if (v63 != NULL) {
                                v64 = (struct s_1442c87c0_40 *)v63->f0x6e70_64;
                                if (v64 != NULL) {
                                    *(uint32_u *)local_1c8 = v61;
                                    *(ptr_u *)local_1a8 = local_1c8;
                                    *(ptr_u *)&local_1c8[8] = local_1b8;
                                    *(ptr_u *)&local_1a8[8] = (void *)sub_143492480;
                                    *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                    sub_144ecfc10(v64->f0x14_32, v64->f0x18_64, local_1a8);
                                    v65 = *(ptr_u *)local_1b8;
                                    if (v65 != NULL) {
                                        v66 = a1->f0x2c_32;
                                        *(uint64_u *)local_1b8 = 0;
                                        v67 = v62 ? a2 : v5;
                                        if (v67 == NULL) {
                                            v68 = 0xffffffff;
                                            v65->f0x50_32 = v68;
                                        } else {
                                            v69 = (struct s_1442c87c0_42 *)sub_144d9f7c0(v67->f0x9c_32);
                                            if (v69 == NULL) {
                                                v70 = 0xffffffff;
                                            } else {
                                                v71 = (struct s_1442c87c0_43 *)v69->f0x6e70_64;
                                                if (v71 == NULL) {
                                                    v70 = 0xffffffff;
                                                } else {
                                                    *(ptr_u *)local_1a8 = local_1c8;
                                                    *(uint32_u *)local_1c8 = v66;
                                                    *(ptr_u *)&local_1c8[8] = local_1b8;
                                                    *(ptr_u *)&local_1a8[8] = (void *)sub_14556f630;
                                                    *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
                                                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                                    sub_144ecfc10(v71->f0x14_32, v71->f0x18_64, local_1a8);
                                                    v72 = *(ptr_u *)local_1b8;
                                                    if (v72 == NULL) {
                                                        v70 = 0xffffffff;
                                                    } else {
                                                        v70 = v72->f0xd4_32;
                                                    }
                                                }
                                            }
                                            v65->f0x50_32 = v70;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_1442c8d45:
        v10 = (struct s_1442c87c0_32 *)a4->f0x0_64;
        v11 = *(uint128_t *)((void *)a1 + 176);
        v12 = (uint64_t)local_148;
        v13 = *(uint128_t *)((void *)a1 + 160);
        v14 = (uint64_t)local_138;
        v15 = (uint64_t)local_158;
    }
    v73 = *(uint128_t *)v10;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)v14 = v13;
    *(uint128_t *)v15 = v73;
    v4->f0xc_32 = (uint32_t)sub_142bf31b0(v14, v12, v15);
    return;
}
