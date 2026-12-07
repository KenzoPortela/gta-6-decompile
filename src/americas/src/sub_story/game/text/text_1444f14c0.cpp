#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/text/text_140bcccd0.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/text/text_141390610.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/network/network_141b62c30.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/audio/audio_141cf06d0.h"
#include "americas/src/sub_story/game/audio/audio_14225c6f0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/text/text_14225e270.h"
#include "americas/src/sub_story/game/text/text_14225e890.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/control/control_1423bfdd0.h"
#include "americas/src/sub_story/game/control/control_1423c08e0.h"
#include "americas/src/sub_story/game/control/control_1423c0cb0.h"
#include "americas/src/sub_story/game/control/control_1423c1000.h"
#include "americas/src/sub_story/game/control/control_1423c1170.h"
#include "americas/src/sub_story/game/peds/peds_1424b68f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_1429e8e20.h"
#include "americas/src/sub_story/game/network/network_1429e8e30.h"
#include "americas/src/sub_story/game/network/network_1429ea9c0.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/text/text_142f78ac0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/text/text_14304c530.h"
#include "americas/src/sub_story/game/network/network_1444bb430.h"
#include "americas/src/sub_story/game/network/network_1444bb570.h"
#include "americas/src/sub_story/game/network/network_1444bba80.h"
#include "americas/src/sub_story/game/text/text_1444f3170.h"
#include "americas/src/sub_story/game/text/text_144a0e510.h"
#include "americas/src/sub_story/game/camera/camera_144a4e870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e51ce0.h"
#include "americas/src/sub_story/game/text/text_145e53300.h"

uint64_t sub_1444f14c0(struct s_1444f14c0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint8_t v2, v5;
    uint64_t v3, v7, v8;
    void *v6;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[24];
    uint8_t local_78[32];
    uint8_t local_58[20];

    local_a0 = a2;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        v2 = 1;
        do {
            v3 = sub_144f66960(*(uint64_u *)(((char *)((void *)a1)) + a1->f0x10_32 * v1 + 40));
            v4 = v1 + 1;
            v5 = v2 & (v3 != 0);
            v1 = v4;
            v2 = v5;
        } while (v1 < a1->f0x8_32);
        if (v5 == 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1444f1770)(&g_149e24760, (uint8_t)a3);
        }
    }
    ((struct class_1463098d0 *)((struct class_1463098d0 *)local_58))->ctor(a1);
    if (sub_140a54d90() != 0) {
        v6 = (void *)sub_140a54d90();
        VCALL(v6, 19)(v6, local_58, 0);
    }
    v7 = sub_1444f15f0(*(uint32_u *)&local_58[16]);
    local_a8 = v7;
    if (v7 != *(uint64_u *)&g_149e24760) {
        if ((uint8_t)sub_1444f1730(v7) != 0) {
            v8 = ((uint64_t (*)(FD_ANYARGS))sub_1444f1770)(&local_a8, (uint8_t)a3);
            return v8;
        }
    }
    sub_145e51ce0(((struct s_1452bb1f0_36 *)(local_90)), &local_a0, a3);
    sub_144f61f00(&local_94);
    sub_1444f1820(((struct s_140d95680_0 *)(local_78)), v7, local_94);
    v8 = *(uint64_u *)&local_90[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_78)));
    if (*(uint64_u *)local_90 != 0) {
        sub_145171ef0(*(uint32_u *)&local_90[8]);
    }
    return v8;
}

uint64_t sub_1444f15f0(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v8, v9, v10, v11;
    uint32_t v3, v5, v6, v7, v12;
    bool v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e24918)));
    if (a1 == -1) {
        v1 = (void *)&g_149e24760;
        v2 = *(uint64_u *)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
        return v2;
    }
    v3 = *(uint32_u *)&g_149e24908;
    v4 = *(ptr_u *)&g_149e24910;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        v1 = (void *)&g_149e24760;
        v2 = *(uint64_u *)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
        return v2;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v1 = ((char *)(v4)) + v11;
        if (*(uint32_u *)(((char *)(v1)) + 12) == a1) break;
        if (v6 == v5) {
            v12 = v5;
            goto continue_b18;
        }
        v12 = v6 + 1;
        for (;;) {
            v13 = v12 == v5;
            if (v12 >= v5) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b18;
            v12 = v12 + 1;
        }
        v12 = v5;
    continue_b18:
        v11 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        if (v11 == v10) {
            v1 = (void *)&g_149e24760;
            v2 = *(uint64_u *)v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
            return v2;
        }
        v6 = v12;
    }
    v2 = *(uint64_u *)v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
    return v2;
}

int32_t sub_1444f1730(uint64_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0x80000000;
    if ((uint8_t)sub_1444f19a0(a1, &local_c) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144e3ee00(local_c);
    }
    sub_144e3af50(&local_c);
    return v1;
}

uint64_t sub_1444f1770(void *a1)
{
    void *v1;
    int64_t v2;
    struct s_140ec2a50_0 *v3;
    uint64_t local_10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    VCALL(v1, 4)(v1);
    v2 = *(uint64_u *)a1;
    local_10 = v2;
    if (__builtin_expect(!!(v2 + 1 > 10), 0)) {
        v3 = (struct s_140ec2a50_0 *)sub_1412d1d40(((struct s_140007210_32 *)(sub_140bcccd0())), 0);
        sub_140bccb60(v3, &local_10, 8);
        sub_140dd2cf0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 5);
    } else {
        v3 = (struct s_140ec2a50_0 *)sub_140bccbe0((uint32_t)v2 + 1);
        sub_140bccb60(v3, &local_10, 8);
    }
    return (uint64_t)v3;
}

void sub_1444f1820(struct s_14192d780_1 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_1444f1820_32 *v3, *v8;
    struct s_1444f1820_33 *v6, *v9;
    void *v12;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_149e2493c;
    if (v1 != *(uint32_u *)&g_149e24938) {
        v2 = v1;
        v3 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_149e24940));
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1444f1820_32 *)sub_144d9c140(8, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        v5 = *(uint32_u *)&g_149e2493c;
        if (v5 != 0) {
            v6 = ((struct s_140308c10_34 *)(*(ptr_u *)&g_149e24940));
            local_60 = a2;
            local_64 = a3;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    v8->f0x8_8 = 0;
                    v8->f0x0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v8)) + 16) = 0;
                    sub_14192d780(v8, ((struct s_140d95680_0 *)(v9)));
                    v8->f0x28_32 = v9->f0x28_32;
                    v8->f0x20_64 = v9->f0x20_64;
                }
                v8 = ((struct s_140d95680_0 *)(((char *)((void *)v8)) + 48));
                v9 = ((struct s_140308c10_34 *)(((char *)((void *)v9)) + 48));
                v10 = v10 - 48;
            } while (v10 != 0);
            do {
                sub_140d95680(((struct s_140d95680_0 *)(v6)));
                v6 = ((struct s_140308c10_34 *)(((char *)((void *)v6)) + 48));
                v7 = v7 - 48;
            } while (v7 != 0);
        }
        v11 = *(uint64_u *)&g_149e24940;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_149e24940 = v3;
        *(uint32_u *)&g_149e24938 = v4;
        v2 = *(uint32_u *)&g_149e2493c;
    }
    *(uint32_u *)&g_149e2493c = v2 + 1;
    if (v3 != NULL) {
        v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 48;
        *(uint8_t *)(((char *)(v12)) + 8) = 0;
        *(uint64_u *)v12 = 0;
        *(uint128_u *)(((char *)(v12)) + 16) = 0;
        sub_14192d780(((struct s_140d95680_0 *)(v12)), a1);
        *(uint64_u *)(((char *)(v12)) + 32) = a2;
        *(uint32_u *)(((char *)(v12)) + 40) = a3;
    }
    return;
}

int32_t sub_1444f19a0(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v7, v9, v22;
    void *v8, *v14, *v17;
    uint128_t v11, v15;
    uint64_t v26, v28, v30, v31, v32;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e24bc8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e24bc8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24be0;
            if (v4 == 0) {
                sub_144e3af50(a2);
                v5 = 0;
            } else {
                v6 = v4 - 1;
                v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v8 = *(ptr_u *)&g_149e24be8;
                v10 = (v9 >> 33) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) != a1) goto continue_1444f1b39;
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) {
                                sub_144e3af50(a2);
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_149e24bc8)));
                                return v5;
                            }
                            sub_144e9e0a0(a2, ((char *)(v8)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_149e24bc8)));
                            return v5;
                        continue_1444f1b39:
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        sub_144e3af50(a2);
                        v5 = 0;
                        break;
                    }
                    v12 = v13 + 1;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e24bc8)));
            return v5;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&g_149e24bc8, v1, v1 + 256);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_149e24bd0 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_149e24bd0;
        v27 = v25;
        while (v27 != 0) {
            if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                pause();
                v26 = *(uint64_u *)&g_149e24bd0;
            } else {
                v28 = atomic_cas64((uint64_t)&g_149e24bd0, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                v29 = v26 == v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) {
                    v1 = v22;
                    goto continue_b1;
                }
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_149e24bd0;
        do {
            local_40 = v31;
            for (; v31 <= 4294967295; v31 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e24bd0, 1, &local_40) != 0) {
                    v1 = v22;
                    goto continue_b1;
                }
            }
            v32 = atomic_cas64((uint64_t)&g_149e24bd0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_40 != (uint64_t)v31);
        v1 = v22;
    }
}

int32_t sub_1444f1bb0(struct s_1444f1bb0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v11;
    struct s_140e34740_0 *v3;
    struct s_1444f1bb0_32 *v4;
    uint32_t v6, v9;
    struct s_1444f1bb0_33 *v7;
    struct s_1444f1bb0_34 *v8;
    struct s_141293e30_2 *v10;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140e34740_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444f1bb0_32 *)sub_140e34740(v3, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x158_64;
    v6 = v4->f0x3a4_32;
    v7 = (struct s_1444f1bb0_33 *)sub_141778eb0(v5, v6);
    if (a2 == 0) {
        if (v7 != NULL) {
            for (;;) {
                if ((v7->f0x148_8 & 1) == 0) break;
                v7 = (struct s_1444f1bb0_33 *)sub_141779490(v3, ((void *)(sub_1416a4a50(v4))), v7, 0, 0);
                if (v7 == NULL) goto L_b11;
            }
        }
    L_b11:
        v8 = (struct s_1444f1bb0_34 *)sub_141779490(v3, ((void *)(sub_1416a4a50(v4))), v7, 0, 0);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x8_32;
        }
    } else {
        v10 = (struct s_141293e30_2 *)sub_141778f20(v5, v6);
        v11 = ((uint64_t)(sub_142f78ac0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), v10, a2)));
        if (((v11 == (uint64_t)v7) & ((a3 ^ 1) & (v11 != 0))) != 0) {
            return 0;
        }
        v9 = a2;
    }
    return sub_142fca200(v4, v9);
}

void sub_1444f1ce0(struct s_1444f1ce0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444f1ce0_32 *v3;
    struct s_142d9ef50_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f1ce0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_142d9ef50_0 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_142d9ef50(v4, a2); return;
            }
        }
    }
    return;
}

void sub_1444f1d40(struct s_1444f1d40_0 *a1, struct s_1444f1d40_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v4, v5;
    struct s_143043530_0 *v3;
    struct s_143043530_1 *v6;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143043530_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_30)));
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_30 = v4;
        *(uint64_u *)&local_30[8] = v5;
        if (v4 != 0) {
            v6 = (struct s_143043530_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_30)));
            if (v6 != NULL) {
                sub_143043530(v3, v6, a3, a4, a5, 0);
            }
        }
    }
    return;
}

void sub_1444f1dd0(uint32_t a1, struct s_1444f1dd0_1 *a2)
{
    struct s_1444f1dd0_32 *v1;
    uint64_t v2, v3;
    struct s_1424b69c0_2 *v4;
    void *v5;
    uint8_t local_48[16];

    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    if (sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, a1) == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1424b69c0_2 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_48)));
    }
    ((struct class_146309fa0 *)((struct class_146309fa0 *)local_48))->ctor(a1, v4);
    v5 = (void *)sub_140a54d90();
    VCALL(v5, 19)(v5, local_48, 0);
    return;
}

void sub_1444f1e50(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_1444f1e50_32 *v2;
    struct s_1444f1e50_33 *v3;
    struct s_144a0e510_0 *v4;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444f1e50_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    if (v2 != NULL) {
        v3 = (struct s_1444f1e50_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144a0e510_0 *)sub_1408a3b20(((struct class_146628a10 *)(v3->f0x78_64)), 482);
            if (v4 != NULL) {
                sub_144a0e510(v4, a2); return;
            }
        }
    }
    return;
}

void sub_1444f1ee0(struct s_1444f1ee0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1444f1ee0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f1ee0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_1411b96e0(v3->f0x9c_32, 5, a2); return;
        }
    }
    return;
}

void sub_1444f1f30(struct s_1444f1f30_0 *a1)
{
    uint64_t v1, v2;
    struct s_141564050_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141564050_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            sub_145d27df0(v3, 0); return;
        }
    }
    return;
}

void sub_1444f1f70(uint64_t a1)
{
    sub_144ec8b40();
    sub_141b62c30(((struct s_140440170_0 *)(sub_1451cc7d0())), a1); return;
}

void sub_1444f1fa0(uint32_t a1)
{
    sub_144ec8b40();
    sub_14225e890(((struct s_14005b720_0 *)(sub_1404c2ba0())), a1); return;
}

void sub_1444f1fc0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140a54d90();
    VCALL(v1, 21)(v1, 12, a1, 0, 1);
    return;
}

void sub_1444f1ff0(void *a1, void *a2)
{
    uint32_t local_14;

    sub_145e53300(a1);
    sub_144f61e80(&local_14);
    if (*(uint8_t *)(((char *)(sub_144f61f30(local_14))) + 927) != 1) {
        sub_140a54d90(); return;
    }
    sub_140bd3130((__clobbered_rcx & 0xffffffffffff0000) | 80, *(uint32_u *)a2); return;
}

void sub_1444f2040(void *a1)
{
    uint128_t v1;
    struct s_1444f2040_32 *v2;
    struct s_1444f2040_33 *v3;
    uint64_t v4;
    void *v5;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_1444f2040_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
        if (v2 != NULL) {
            v3 = (struct s_1444f2040_33 *)sub_144da10f0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = ((uint64_t)(sub_14044cb70(v3)));
                v5 = (void *)v3->f0x650_64;
                VCALL(v5, 8)(v5, v4, 5);
                VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600); return;
            }
        }
    }
    return;
}

void sub_1444f20f0(struct s_1444f20f0_0 *a1, struct s_1444f20f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1403eadd0_1 *v3;
    struct s_145224ba0_1 *v6;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1403eadd0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_58 = v4;
        *(uint64_u *)&local_58[8] = v5;
        if (v4 != 0) {
            v6 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
            if (v6 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v6);
                sub_1444f2180(v3, ((struct s_1401013c0_1 *)(local_58)), a3);
            }
        }
    }
    return;
}

void sub_1444f2180(struct s_1403eadd0_1 *a1, struct s_1403eadd0_2 *a2, uint32_t a3)
{
    struct s_1444f2180_32 *v1;
    void *v2;
    uint32_t local_15c;
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_138[264];

    v1 = (struct s_1444f2180_32 *)sub_140d4a330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 944;
    if ((uint8_t)a3 == 0) {
        local_15c = 0x17bef;
    } else {
        if (v1->f0x7e0_32 == 1) {
            return;
        }
        local_15c = 0x17bef;
        if (__builtin_expect(!!((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v2))) != 0), 0)) {
            return;
        }
    }
    local_148 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_138)));
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[204] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[256] = 0x17bef;
    *(uint128_t *)&local_138[240] = 0;
    local_158 = 0;
    sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_148)), a1, a2, &local_15c, ((uint64_t)(&local_158)));
    sub_1403f7e30(((struct s_1403e6660_0 *)(v2)), ((struct s_1403f7e30_1 *)(&local_148)), 1500, 3000, 0);
    return;
}

void sub_1444f22a0(struct s_1444f22a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1403eadd0_1 *v3;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1403eadd0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
        if (v3 != NULL) {
            local_68 = *(uint128_t *)a2;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
            sub_1444f2180(v3, ((struct s_1401013c0_1 *)(local_58)), a3);
        }
    }
    return;
}

int32_t sub_1444f2310(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f2380(a1);
}

int32_t sub_1444f2380(void *a1)
{
    struct s_1423c08e0_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1463a7c80 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1463a7c80 *)sub_144f97130(200);
    ((struct class_1463a7c80 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 12;
    return sub_141ca1cd0(v2, 12, ((struct class_1461c9580 *)(v3)));
}

int32_t sub_1444f23e0(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f2450(a1);
}

int32_t sub_1444f2450(void *a1)
{
    struct s_1423c0cb0_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9af0 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9af0 *)sub_144f97130(136);
    ((struct class_1461c9af0 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 8;
    return sub_141ca1cd0(v2, 8, ((struct class_1461c9580 *)(v3)));
}

int32_t sub_1444f24b0(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f2520(a1);
}

int32_t sub_1444f2520(void *a1)
{
    struct s_1423c0400_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9710 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9710 *)sub_144f97130(248);
    ((struct class_1461c9710 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 7;
    return sub_141ca1cd0(v2, 7, ((struct class_1461c9580 *)(v3)));
}

int32_t sub_1444f2580(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f25f0(a1);
}

int32_t sub_1444f25f0(void *a1)
{
    struct s_1423c02c0_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9650 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9650 *)sub_144f97130(112);
    ((struct class_1461c9650 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 6;
    return sub_141ca1cd0(v2, 6, ((struct class_1461c9580 *)(v3)));
}

int32_t sub_1444f2650(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f26c0(a1);
}

int32_t sub_1444f26c0(void *a1)
{
    struct s_1423c0080_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9580 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9580 *)sub_144f97130(128);
    ((struct class_1461c9580 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 3;
    return sub_141ca1cd0(v2, 3, v3);
}

int32_t sub_1444f2720(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_141cf06d0(2, a1);
}

int32_t sub_1444f2790(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f2800(a1);
}

int32_t sub_1444f2800(void *a1)
{
    struct s_1423c1000_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9bc0 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9bc0 *)sub_144f97130(112);
    ((struct class_1461c9bc0 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 1;
    return sub_141ca1cd0(v2, 1, ((struct class_1461c9580 *)(v3)));
}

int32_t sub_1444f2860(void *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return sub_1444f28d0(a1);
}

int32_t sub_1444f28d0(void *a1)
{
    struct s_1423c1170_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9c80 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9c80 *)sub_144f97130(216);
    ((struct class_1461c9c80 *)(v3))->ctor(&local_28, v1);
    v3->f0x48_32 = 0;
    return sub_141ca1cd0(v2, 0, ((struct class_1461c9580 *)(v3)));
}

void sub_1444f2930(struct s_1444f2930_0 *a1, struct s_1444f2930_1 *a2)
{
    uint64_t rbp;
    uint128_t v1;
    void *v2, *v17, *v18, *v27, *v28, *v38, *v49;
    uint32_t v3, v4, v15, v25, v36, v47, v54;
    uint8_t v5, v8, v30, v40;
    uint64_t v6, v10, v11, v12, v13, v16, v20, v21, v22, v23, v26, v31, v32, v33, v34, v37, v42, v43,
        v44, v45, v48, v51, v52, v57, v58, v59, v60;
    struct s_1444f2930_32 *v7;
    struct s_1444f2930_35 *v9;
    bool v14, v24, v35, v46;
    struct s_1444f2930_34 *v19;
    struct s_1444f2930_33 *v29;
    struct class_1463be090 *v39, *v50;
    struct s_1444f2930_36 *v41;
    struct s_1444f2930_37 *v53;
    struct s_1444f2930_38 *v55;
    struct s_1444f2930_40 *v56;
    struct s_1444f2930_41 *v61;
    uint8_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    v2 = ((char *)((void *)a2)) + 8;
    v3 = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 == 0) {
        v4 = *(uint32_u *)&g_146dc49b4;
        if (v4 <= 127 && *(uint8_t *)(g_149e1dae0 + v4) != 0) {
            v5 = 0;
            goto L_b9;
        }
        v6 = 0;
    } else {
        v6 = (uint32_t)(v1 >> 96);
    }
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = (uint32_t)(v1 >> 64) | (v6 << 32);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v7 = (struct s_1444f2930_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_78)));
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x30_8;
    if (__builtin_expect(!!(v8 == 2), 0)) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v10 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 != v13) {
                v10 = v14 ? v10 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v16 = v9->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
        v17 = (void *)v9->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
        if (v9->f0x18_64 != 0) {
            sub_14004c030(v9, v18);
        }
        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v18))->ctor_4(((struct s_144a4e870_1 *)(v2)));
        *(ptr_u *)local_78 = v18;
        sub_1444f2de0(v7, local_78);
        return;
    }
    if (v8 == 4) {
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v20 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 != v23) {
                v20 = v24 ? v20 : v23;
            } else {
                break;
            }
        }
        v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        v26 = v19->f0x28_64 + v21;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
        v27 = (void *)v19->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v28);
        }
        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v28))->ctor_4(((struct s_144a4e870_1 *)(v2)));
        sub_1417f1d50(v7, v28, *(uint32_u *)(((char *)(v28)) + 1296) & 1, __noarg); return;
    }
    if (v8 != 3) {
        return;
    }
    v5 = v3;
L_b9:
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = a2->f0x40_64;
    v31 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v29->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v29->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v37 = v29->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v29->f0x30_32;
            v38 = (void *)v29->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((struct class_1463be090 *)(((char *)(v38)) + v29->f0x8_32 * (uint32_t)v31));
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v39);
            }
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v39))->ctor_4(((struct s_144a4e870_1 *)(v2)));
            v40 = v30 & 1;
            if (__builtin_expect(!!(((v40 == 0) | v5) == 0), 1)) {
                v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v42 = v41->f0x20_64;
                for (;;) {
                    if ((uint32_t)v42 == 0x1fffe) break;
                    v43 = (uint64_t)(uint32_t)v42 << 2;
                    v44 = (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000);
                    v45 = atomic_cas64((uint64_t)&v41->f0x20_64, v42, v44);
                    v46 = v42 == v45;
                    if (v42 == v45) {
                        v47 = atomic_add32((uint64_t)&v41->f0x10_32, 1);
                        v48 = v41->f0x28_64 + v43;
                        *(uint32_u *)v48 = *(uint32_u *)v48 | v41->f0x30_32;
                        v49 = (void *)v41->f0x0_64;
                        if (v49 == NULL) break;
                        v50 = ((struct class_1463be090 *)(((char *)(v49)) + v41->f0x8_32 * (uint32_t)v42));
                        if (v41->f0x18_64 != 0) {
                            sub_14004c030(v41, v50);
                        }
                        ((struct class_1463be090 *)(v50))->ctor(1, 1, v39);
                        v39 = v50;
                        goto L_b49;
                    }
                    v42 = v46 ? v42 : v45;
                }
                __trap("bp");
            }
            if (v40 != 0) {
                v51 = a1->f0x0_64;
                v52 = a1->f0x8_64;
                *(uint64_u *)local_78 = v51;
                *(uint64_u *)&local_78[8] = v52;
                if (v51 == 0) {
                    return;
                }
                v53 = (struct s_1444f2930_37 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
                if (v53 == NULL) {
                    return;
                }
                v54 = v53->f0x9c_32;
                v55 = (struct s_1444f2930_38 *)sub_1450f21c0(v54);
                if (v55 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v55->f0x8_64, ((void *)(v55->f0x28_64))) != 0) {
                        v56 = (struct s_1444f2930_40 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v54))) + 48))), 0);
                        if (__builtin_expect(!!(v39 != NULL && v56->f0x30c_32 != 3), 1)) {
                            v39->vt->vf0_deleting_dtor(v39, 1); return;
                        }
                    }
                }
                local_58 = *(uint128_u *)a1;
                local_88 = 0;
                local_90 = 0;
                local_a0 = 0;
                local_98 = 1;
                v57 = (uint64_t)&local_58;
                v58 = 152;
                goto L_b53;
            }
        L_b49:
            if (__builtin_expect(!!((v5 & (uint8_t)a2->f0x34_32) == 1), 0)) {
                v59 = a1->f0x0_64;
                v60 = a1->f0x8_64;
                *(uint64_u *)local_78 = v59;
                *(uint64_u *)&local_78[8] = v60;
                if (v59 != 0) {
                    v61 = (struct s_1444f2930_41 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
                    if (v61 != NULL) {
                        sub_1458ae6e0(((struct s_140adc2f0_35 *)(sub_144fa1860(v61->f0x9c_32))));
                    }
                }
            }
            local_68 = *(uint128_u *)a1;
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            v57 = (uint64_t)&local_68;
            v58 = 151;
        L_b53:
            sub_141a5f680(((struct s_141322e40_0 *)(v57)), ((struct s_1400016d0_33 *)(v39)), v58, 0.0, 0, __noarg, local_98, local_90, local_88);
            return;
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}

void sub_1444f2de0(struct s_1408a52a0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1412129f0(a1, a2) == 0) {
        *(uint64_u *)a2 = 0;
    }
    return;
}

void sub_1444f2e00(struct s_1444f2e00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444f2e00_32 *v3;
    struct s_1444f2e00_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f2e00_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v3 != NULL) {
        v4 = (struct s_1444f2e00_33 *)sub_140d6b730(v3->f0x9c_32, 0, 0);
        if (v4 != NULL) {
            if (sub_140a09cc0(((void *)(v4->f0x138_64)), v4->f0x140_16) != 0) {
                sub_1424b9ee0(v3, v4, a2); return;
            }
        }
    }
    return;
}

void sub_1444f2e80(void *a1, void *a2, uint32_t a3)
{
    struct s_14225e270_0 *v1;
    uint128_t v2, v3;
    uint8_t local_38[12];
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_14225e270_0 *)sub_1404c2ba0();
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = (uint32_t)(v2 >> 64);
    local_28 = *(uint64_u *)&local_38[4];
    sub_14225e270(v1, v2, &local_28, v3, (uint32_t)(v3 >> 32), a3);
    return;
}

void sub_1444f2ee0(uint64_t a1)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1444f2f30(a1) != 0) {
        if (sub_140a54d90() != 0) {
            v1 = (void *)sub_140a54d90();
            v2 = sub_1444f3010(a1);
            VCALL(v1, 21)(v1, 7, (uint32_t)v2, 0, 1);
        }
    }
    return;
}

int8_t sub_1444f2f30(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16;
    uint64_t v3, v5;
    void *v4, *v10, *v13;
    uint128_t v7, v11;

    if (*(uint64_u *)&g_149e24760 == a1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e24908;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v4 = *(ptr_u *)&g_149e24910;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v13)) + (v15 << 4)) == a1), 0)) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_1444f3010(uint64_t a1)
{
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v19, v21, v22;
    uint64_t v4, v6, v18;
    void *v5, *v11, *v14, *v20;
    uint128_t v8, v12;
    uint64_t local_30;
    uint8_t local_28[17];

    local_30 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e24918)));
    v1 = *(uint32_u *)&g_149e24908;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v5 = *(ptr_u *)&g_149e24910;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_1444f30cd;
                if ((v16 | (v10 << 4)) == -1) {
                    v2 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
                    return v2;
                }
                sub_1444f3170(((struct s_1400155c0_1 *)(local_28)), &local_30);
                v17 = *(uint32_u *)&local_28[12];
                if (*(uint8_t *)&local_28[16] == 0) {
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    v20 = *(ptr_u *)local_28;
                } else {
                    v20 = *(ptr_u *)local_28;
                    v21 = v17 & 0xf;
                    v18 = v17 >> 4;
                    *(uint64_u *)(((char *)(v20)) + v18 * 272 + (v21 << 4) + 16) = a1;
                    v19 = v21;
                }
                v2 = *(uint32_u *)(((char *)(v20)) + v18 * 272 + (v19 << 4) + 28);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
                return v2;
            continue_1444f30cd:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0xffffffff;
            break;
        }
        v9 = v10 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e24918)));
    return v2;
}
