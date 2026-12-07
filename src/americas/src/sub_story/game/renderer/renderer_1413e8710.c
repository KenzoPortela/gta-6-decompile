#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec890.h"
#include "americas/src/sub_story/game/renderer/renderer_142822d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145867430.h"

void sub_1413e8710(struct s_1413e8710_0 *a1, struct s_1413e8710_1 *a2)
{
    void *v1, *v5, *v9;
    struct s_1413e8710_33 *v2;
    struct s_1413e8710_34 *v3;
    struct s_1413e8bc0_0 *v4;
    uint64_t v6, v7, v8, v10, v11, v12;
    uint32_t v13, v14;
    uint128_t v15, v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = (struct s_1413e8710_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1413e8710_34 *)v2->f0x10b0_64;
    }
    v4 = (struct s_1413e8bc0_0 *)v3->f0x4e0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1413e8bc0(v4) != 0) {
            sub_144e710b0((void *)a1 + 3312);
            sub_144e710b0((void *)a1 + 3352);
            goto L_b20;
        }
    }
    v4 = (struct s_1413e8bc0_0 *)v3->f0xf80_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1413e8bc0(v4) != 0) {
            sub_144e71130(a1->f0xd08_32);
            a1->f0xd0e_16 = 0;
            a1->f0xd10_32 = 0;
            v5 = (void *)a1->f0xcf0_64;
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                memset(v5, 0, (uint32_t)a1->f0xd0c_16 << 6);
                if (a1->f0xd0c_16 != 0) {
                    v6 = 0;
                    v7 = 42;
                    do {
                        v6 = v6 + 1;
                        v8 = a1->f0xcf0_64 + v7;
                        *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v8 = 0;
                        *(uint16_u *)(v8 - 2) = 0xffff;
                        v7 = v7 + 64;
                    } while (v6 < a1->f0xd0c_16);
                }
            }
            sub_144e71130(a1->f0xd30_32);
            a1->f0xd36_16 = 0;
            a1->f0xd38_32 = 0;
            v9 = (void *)a1->f0xd18_64;
            if (v9 == NULL) goto L_b20;
            memset(v9, 0, (uint32_t)a1->f0xd34_16 << 6);
            if (a1->f0xd34_16 == 0) goto L_b20;
            v10 = 0;
            v11 = 42;
            for (;;) {
                v10 = v10 + 1;
                v12 = a1->f0xd18_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                if (v10 >= a1->f0xd34_16) goto L_b20;
                v11 = v11 + 64;
            }
        }
    }
    local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_1413e8ac0(&local_78, local_b8, &local_c8);
    sub_1413e8a80(&local_c8, &local_d8);
    v13 = a1->f0xd10_32;
    if (__builtin_expect(!!(v13 != 3), 0)) {
        v14 = a1->f0xd38_32;
        if (v14 != 3) {
            if (__builtin_expect(!!(((v14 ^ 4) | (v13 ^ 4)) == 0), 0)) {
                sub_1417c9360(a1, a2);
            } else {
                a2->f0x10_16 = a1->f0xc90_16;
                *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 3232);
                a2->f0x2d_64 = a1->f0xcad_64;
                sub_1453c60b0((void *)a2 + 56, (void *)a1 + 3256);
                a2->f0x50_64 = a1->f0xcd0_64;
                a2->f0x68_32 = a1->f0xce8_32;
                a2->f0x60_64 = a1->f0xce0_64;
            }
            v15 = *(uint128_t *)local_b8;
            local_38 = local_c8;
            local_48 = v15;
            sub_1413ea2d0(a1, &local_48, &local_38);
            v16 = *(uint128_t *)local_b8;
            local_58 = local_d8;
            local_68 = v16;
            sub_1413e9ee0(a1, &local_68, &local_58);
            sub_14092ea20(a2);
            sub_144d9dab0(v1);
            return;
        }
    }
    a2->f0x10_16 = a1->f0xc90_16;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 3232);
    a2->f0x2d_64 = a1->f0xcad_64;
    sub_1453c60b0((void *)a2 + 56, (void *)a1 + 3256);
    a2->f0x50_64 = a1->f0xcd0_64;
    a2->f0x68_32 = a1->f0xce8_32;
    a2->f0x60_64 = a1->f0xce0_64;
    sub_144d9dab0(v1);
    return;
L_b20:
    sub_145224aa0(local_b8, v4);
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)local_b8;
    a2->f0x2d_64 = *(uint64_u *)&local_b8[13];
    sub_1453c60b0((void *)a2 + 56, local_a0);
    a2->f0x50_64 = *(uint64_u *)&local_a0[24];
    sub_144d9dab0(v1);
    return;
}

void sub_1413e8a80(void *a1, void *a2)
{
    uint128_t local_28;

    sub_1413e8bb0(&local_28);
    *(uint128_t *)a2 = v_fmuladd32x4(local_28, u128(0x4396000043960000, 0x4396000043960000), *(uint128_u *)a1);
    return;
}

void sub_1413e8ac0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    sub_144f2b0e0(&local_68);
    local_a8 = v1;
    sub_144dc3790(&local_a8, &local_78);
    v2 = local_68;
    v3 = v_fsub32x4(local_78, v2);
    sub_1413e8bb0(&local_88);
    v4 = local_88;
    *(uint128_t *)a2 = local_68;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (!(v7 > 0.0f)) {
        v8 = *(uint128_t *)a2;
    } else {
        sub_1451fccf0(&local_98);
        v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), local_98, v2);
        *(uint128_t *)a2 = v8;
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v4, u128(0x4396000043960000, 0x4396000043960000), v8);
    return;
}

void sub_1413e8bb0(void *a1)
{
    sub_1451fccf0(a1); return;
}

int32_t sub_1413e8bc0(struct s_1413e8bc0_0 *a1)
{
    struct s_1413e8bc0_32 *v1;
    uint32_t v2, v5, v7, v14;
    struct s_1413e8bc0_34 *v3;
    uint64_t v4, v6, v8, v9, v11, v12, v17;
    struct s_1413e8bc0_36 *v10;
    uint8_t v13;
    struct s_1413e8bc0_33 *v15;
    struct s_1413e9630_0 *v16;
    uint8_t local_188[32];
    uint8_t local_168[21];
    uint8_t local_150[8];
    uint8_t local_148[24];
    uint8_t local_130[52];
    uint8_t local_f8[18];
    uint8_t local_d8[21];
    uint8_t local_c0[52];
    uint8_t local_68[21];
    uint8_t local_50[32];

    if (__builtin_expect(!!((uint8_t)sub_1413e8e50(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1413e8bc0_32 *)sub_145234a80(a1, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1413e8bc0_34 *)sub_14074ba60(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144ec8b40();
            v4 = sub_141c02680();
            if ((uint8_t)sub_142a86910(v4 + 536, v3->f0x50_32) != 0) {
                return 0;
            }
            v5 = v1->f0x9c_32;
        } else {
            v5 = v2;
        }
        v6 = sub_144eb3780(v5);
        if (v6 != 0) {
            *(uint64_u *)local_f8 = 16;
            sub_141cec890(v6 + 64, local_f8, 0, 0);
            v7 = *(uint32_u *)&local_f8[4];
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 3;
                v9 = 0;
                for (;;) {
                    v10 = (struct s_1413e8bc0_36 *)sub_14074ba60(*(uint32_u *)(*(uint64_u *)(local_188 + v9 + 152) + 156));
                    if (v10 != NULL) {
                        sub_144ec8b40();
                        v11 = sub_141c02680();
                        if ((uint8_t)sub_142a86910(v11 + 536, v10->f0x50_32) != 0) {
                            return 0;
                        }
                    }
                    v9 = v9 + 8;
                    if (v8 == v9) break;
                }
            }
        }
    }
    *(ptr_u *)local_f8 = (void *)&g_146625d80;
    *(uint16_u *)&local_f8[16] = 0;
    sub_145071840(local_d8);
    *(uint64_u *)&local_c0[40] = 0;
    *(uint32_u *)&local_c0[48] = 0;
    sub_145224aa0(local_168, a1);
    v12 = *(uint64_u *)&local_168[13];
    *(uint128_t *)local_d8 = *(uint128_t *)local_168;
    *(uint64_u *)&local_d8[13] = v12;
    sub_1453c60b0(local_c0, local_150);
    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_148[16];
    if ((uint8_t)sub_1413e8e70(local_f8) == 0) {
        return 0;
    }
    v13 = a1->f0x30_8;
    v14 = ((uint64_t)local_c0 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v13 != 4), 1)) {
        if ((uint32_t)v13 - 2 < 2) {
            return v14;
        }
    } else {
        v15 = (struct s_1413e8bc0_33 *)sub_144fa4a90(a1->f0x9c_32);
        if (v15 != NULL) {
            if ((uint8_t)sub_140d15840(v15->f0x18_64) != 0) {
                return v14;
            }
        }
    }
    v16 = (struct s_1413e9630_0 *)sub_140661230();
    if (v16 != NULL) {
        *(ptr_u *)local_168 = (void *)&g_146625d80;
        *(uint16_u *)&local_168[16] = 0;
        sub_145071840(local_148);
        *(uint64_u *)&local_130[40] = 0;
        *(uint32_u *)&local_130[48] = 0;
        sub_145224aa0(local_68, a1);
        v17 = *(uint64_u *)&local_68[13];
        *(uint128_t *)local_148 = *(uint128_t *)local_68;
        *(uint64_u *)&local_148[13] = v17;
        sub_1453c60b0(local_130, local_50);
        *(uint64_u *)&local_130[24] = *(uint64_u *)&local_50[24];
        if ((uint8_t)sub_1413e9630(v16, local_168) != 0) {
            return v14;
        }
    }
    return 0;
}

int8_t sub_1413e8e50(uint32_t a1)
{
    struct s_1413e8e50_32 *v1;
    uint8_t v2;

    v1 = (struct s_1413e8e50_32 *)sub_144fa0d70(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x13_8 & 0x20) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1413e8e70(struct s_14092ea20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1413e8ea0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        sub_142826970(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_1413e8ea0(struct s_1413e8ea0_0 *a1)
{
    uint64_t rdi;
    struct s_1413e8ea0_32 *v1;
    uint32_t v2, v4, v5, v7;
    uint8_t v3;
    struct s_1413e8ea0_33 *v6;
    uint64_t v8;
    struct s_1413e8ea0_34 *v9;
    struct s_1413e8ea0_35 *v10;
    uint32_t local_2c;

    if ((uint8_t)sub_14092ea20(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1413e8ea0_32 *)sub_140661230();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1413e9090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return v2;
    }
    v3 = v1->f0x11_8;
    v4 = (uint32_t)sub_1413e9930(a1);
    sub_1413e9d10(v1, &local_2c, a1);
    v5 = local_2c;
    if (v5 != 0) {
        v6 = (struct s_1413e8ea0_33 *)sub_1413e9020(v5);
        if (v6 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1413e9630(v1, a1) != 0), 1)) {
                if (v6->f0x32_8 != 0) {
                    return 0;
                }
                if ((uint8_t)sub_1413e8ff0(a1) != 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | (v6->f0x30_8 ^ 1);
                }
                if (v6->f0x8_32 != 0 && v6->f0x0_32 == 0) {
                    return 0;
                }
            } else if ((uint8_t)sub_1413e8ff0(a1) != 0) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | (v6->f0x30_8 ^ 1);
            }
        }
    }
    if (v4 != 1) {
        v7 = v4 - 3;
        if (v7 > 4) {
            v8 = v7;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        switch ((uint64_t)v7) {
        case 0:
            if ((v3 & 2) != 0) {
                return 0;
            }
            v8 = v7;
            break;
        case 1: case 4:
            if ((v3 & 8) != 0) {
                return 0;
            }
            v9 = (struct s_1413e8ea0_34 *)sub_1413975d0(a1->f0x64_32);
            if (v9 == NULL) {
                return 0;
            }
            v10 = (struct s_1413e8ea0_35 *)sub_144f93d60(v9->f0x24_32, v9->f0x28_64, 133);
            if (v10 == NULL) {
                return 0;
            }
            if ((v10->f0xc_8 & 1) != 0) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
            return 0;
        case 2: case 3:
            if ((v3 & 4) != 0) {
                return 0;
            }
            v8 = v7;
            break;
        default:
            __unreachable();
        }
    } else {
        if ((v3 & 1) != 0) {
            return 0;
        }
        v8 = v4;
    }
    return (v8 & 0xffffffffffffff00) | 1;
}

int32_t sub_1413e8ff0(struct s_1413e9260_0 *a1)
{
    if (sub_140661230() == 0) {
        return 0;
    }
    return sub_1413e9260(a1, 1, 1, 0);
}

void *sub_1413e9020(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148efdb60;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148efdb58;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 72 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

int32_t sub_1413e9090(struct s_1413e9090_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_142823590(v1, a2, a3);
    }
    v2 = (uint32_t)sub_1413e9930(a1) - 4;
    if (__builtin_expect(!!(v2 >= 4), 1)) {
        return sub_1413e9150((void *)a1 + 32, (uint8_t)a2, a3, 0);
    }
    switch ((uint64_t)v2) {
    case 0:
        return sub_142823600(a1->f0x64_32, a2, a3);
    case 3:
        v3 = sub_142823600(a1->f0x64_32, a2, a3);
        if ((uint8_t)v3 != 0) break;
    case 1:
        return sub_145867430(a1->f0x60_32, (uint8_t)a2, a3, 0);
    case 2:
        v3 = sub_145867430(a1->f0x60_32, (uint8_t)a2, a3, 0);
        if ((uint8_t)v3 == 0) {
            return sub_1413e9150((void *)a1 + 32, (uint8_t)a2, a3, 0);
        }
        break;
    default:
        __unreachable();
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int8_t sub_1413e9150(struct s_1413e93c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    v1 = sub_140661230();
    if (v1 == 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = sub_1413e93c0(a1, v1 + 32, a4);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    if (a3 != 0) {
        v2 = sub_1413e91c0(a1, v1 + 816);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1413e91c0(struct s_1413e93c0_0 *a1, struct s_1413e91c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v7;
    int64_t v3, v6, v8;
    struct s_1413e91c0_32 *v4;
    uint64_t v5;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == (uint64_t)v3), 1)) {
            return 0;
        }
    }
    v5 = sub_1413e93c0(a1, (void *)v4 + 16, 0);
    for (;;) {
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v4 = (struct s_1413e91c0_32 *)v4->f0x320_64;
        if (v4 != NULL) goto continue_b10;
        v6 = (int32_t)a2->f0x8_32;
        v7 = (void *)a2->f0x0_64;
        v8 = (int32_t)v3;
        do {
            v3 = v8 + 1;
            if (__builtin_expect(!!(v3 >= v6), 1)) {
                return 0;
            }
            v4 = *(ptr_u *)(v7 + (v8 << 3) + 8);
            v8 = v3;
        } while (v4 == NULL);
    continue_b10:
        v5 = sub_1413e93c0(a1, (void *)v4 + 16, 0);
    }
}

int32_t sub_1413e9260(struct s_1413e9260_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v5;

    if (a1->f0x68_32 == 0) {
        v1 = (uint32_t)sub_1413e9930(a1) - 4;
        if (__builtin_expect(!!(v1 < 4), 0)) {
            switch ((uint64_t)v1) {
            case 0:
                break;
            case 1:
                return sub_1428239c0(a1->f0x60_32, a2, a3, (uint8_t)a4);
            case 2:
                v2 = sub_1428239c0(a1->f0x60_32, a2, a3, (uint8_t)a4);
                v3 = (v2 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
                    return sub_1413e9340((void *)a1 + 32, a2, a3, (uint8_t)a4);
                }
                return v3;
            case 3:
                v4 = sub_1428239c0(a1->f0x60_32, a2, a3, (uint8_t)a4);
                if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                break;
            default:
                __unreachable();
            }
            v5 = a1->f0x64_32;
            return sub_142823a40(v5, a2, a3, a4);
        }
        v6 = a1->f0x64_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v5 = v6;
            return sub_142823a40(v5, a2, a3, a4);
        }
        return sub_1413e9340((void *)a1 + 32, a2, a3, (uint8_t)a4);
    }
    return 0;
}

int8_t sub_1413e9340(struct s_1413e93c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    v1 = sub_140661230();
    if (v1 == 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = sub_1413e93c0(a1, v1 + 848, a4);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    if (a3 != 0) {
        v2 = sub_1413e91c0(a1, v1 + 1632);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1413e93c0(struct s_1413e93c0_0 *a1, struct s_1413e93c0_1 *a2, uint64_t a3)
{
    struct s_1413e93c0_32 *v1;
    uint64_t v2, v4, v8, v10, v14, v15;
    uint32_t v3, v6, v7, v9, v12, v13;
    struct s_1413e93c0_33 *v5;
    struct s_1413e93c0_34 *v11;
    int16_t v16;
    void *v17, *v20;
    struct s_1413e93c0_35 *v18;
    uint8_t v19;
    uint128_t v21, v22, v23;
    uint8_t local_91;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return 0;
    }
    v1 = (void *)a2 + 88;
    v2 = 0;
    do {
        if (__builtin_expect(!!((uint8_t)a3 == 0 || v1->f0x4a_8 == 1), 0)) {
            v3 = a1->f0x28_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if (__builtin_expect(!!((v6 & v7) == v7), 0)) {
                            v8 = v5->f0x0_64;
                            if (v8 != 0) {
                                v9 = v1->f0x0_32;
                                v10 = (uint64_t)v9 & 0x1ffff;
                                if (v10 == 0x1ffff) goto continue_b13;
                                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                                if (v11 == NULL) goto continue_b13;
                                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                                if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) goto continue_b13;
                                v14 = v11->f0x0_64;
                                if (v14 == 0) goto continue_b13;
                                v15 = (uint32_t)v4 * v5->f0x8_32;
                                if (v14 + (uint32_t)v10 * v11->f0x8_32 == v8 + v15) {
                                    return 1;
                                }
                                goto continue_b13;
                            }
                        }
                    }
                }
            }
            v16 = a1->f0x2e_16;
            if (v16 == 0) {
                v17 = (void *)v1 + 40;
                local_91 = a3;
                local_90 = (uint64_t)a2;
                if ((uint8_t)sub_1453219e0(v17) == 0) {
                    a2 = (struct s_1413e93c0_1 *)local_90;
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_91;
                    goto continue_b13;
                }
                v18 = (struct s_1413e93c0_35 *)sub_1413e95f0(v17);
                v19 = local_91;
                if (v18 == NULL) {
                    a2 = (struct s_1413e93c0_1 *)local_90;
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | v19;
                    goto continue_b13;
                }
                local_88 = 0;
                v20 = (void *)v18->f0xb0_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 5))(v20, &local_88, v19)   != 0) {
                    sub_144fa06a0(a1, &local_78);
                    v21 = v_fsub32x4(local_78, local_88);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        return 1;
                    }
                }
                a2 = (struct s_1413e93c0_1 *)local_90;
                a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_91;
                goto continue_b13;
            }
            if (v16 != v1->f0x6_16) goto continue_b13;
            return 1;
        }
    continue_b13:
        v2 = v2 + 1;
        v1 = (void *)v1 + 192;
    } while (v2 < a2->f0x4_32);
    return 0;
}

uint64_t sub_1413e95f0(struct s_142b1d680_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142b1d680(a1);
    if (v1 == 0) {
        return 0;
    }
    sub_144ec8b40();
    return sub_140c1a850(sub_140c1a840(), v1);
}

int32_t sub_1413e9630(struct s_1413e9630_0 *a1, struct s_1413e9630_1 *a2)
{
    uint64_t rbp;
    void *v1, *v14, *v15;
    struct s_1413e9630_32 *v2;
    uint32_t v3, v7, v8, v9, v10, v12, v16, v18;
    uint64_t v4, v11;
    uint8_t v5;
    struct s_1413e9630_33 *v6;
    struct s_1413e9630_34 *v13;
    struct s_1413e9630_35 *v17;
    struct s_1413e9630_36 *v19;
    struct s_1413e9630_37 *v20;
    uint8_t local_b8[18];
    uint8_t local_98[21];
    uint8_t local_80[52];

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = (struct s_1413e9630_32 *)sub_1413e99f0(a1, a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v2->f0x4_32 != 0) {
            sub_144d9dab0(v1);
            return rbp;
        }
    }
    if ((uint8_t)sub_14092ea20(a2) == 0) {
        rbp = 0;
        sub_144d9dab0(v1);
        return rbp;
    }
    v3 = a2->f0x48_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v9 = ((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
            v5 = (v6->f0x0_64 != 0) & (v9 == 0);
        }
    }
    if (v5 == 0 && a2->f0x4e_16 != 0) {
        sub_1413e9ac0(a1, local_b8, a2);
        if (__builtin_expect(!!(*(uint32_u *)local_b8 != 0), 0)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return rbp;
        }
    }
    v10 = (uint32_t)sub_1413e98f0(a2);
    if (__builtin_expect(!!(v10 == 0), 1)) {
        rbp = 0;
        sub_144d9dab0(v1);
        return rbp;
    }
    if ((uint32_t)sub_1413e9930(a2) == 6) {
        *(ptr_u *)local_b8 = (void *)&g_146625d80;
        *(uint16_u *)&local_b8[16] = 0;
        sub_145071840(local_98);
        *(uint64_u *)&local_80[44] = 0;
        *(uint32_u *)&local_80[40] = a2->f0x60_32;
        v11 = sub_1413e98f0(local_b8);
        v12 = a1->f0xb68_32;
        if (v12 != 0) {
            v13 = *(ptr_u *)(a1->f0xb60_64 + ((uint64_t)((uint32_t)v11 % v12) << 3));
            for (; v13 != NULL; v13 = v13->f0x90_64) {
                if ((uint32_t)v11 != v13->f0x0_32) continue;
                if (v13->f0x10_32 == 0) break;
                rbp = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v1);
                return rbp;
            }
        }
        v14 = (void *)a2 + 32;
        v15 = (void *)a2 + 56;
        sub_14025cfb0(local_b8);
        *(uint64_u *)&local_98[13] = a2->f0x2d_64;
        *(uint128_t *)local_98 = *(uint128_t *)v14;
        sub_1453c60b0(local_80, v15);
        *(uint64_u *)&local_80[24] = a2->f0x50_64;
        rbp = (uint32_t)sub_1413e98f0(local_b8);
        v16 = v12;
    } else {
        v16 = a1->f0xb68_32;
        rbp = v10;
    }
    if (v16 != 0) {
        v17 = *(ptr_u *)(a1->f0xb60_64 + ((uint64_t)((uint32_t)rbp % v16) << 3));
        for (; v17 != NULL; v17 = v17->f0x90_64) {
            if ((uint32_t)rbp != v17->f0x0_32) continue;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v17->f0x10_32 != 0) {
                sub_144d9dab0(v1);
                return rbp;
            }
            break;
        }
    }
    v18 = a2->f0x64_32;
    if (v18 != 0) {
        v19 = (struct s_1413e9630_36 *)sub_1413975d0(v18);
        if (v19 != NULL) {
            v20 = (struct s_1413e9630_37 *)sub_144f93d60(v19->f0x24_32, v19->f0x28_64, 133);
            if (v20 != NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v20->f0x8_32 != 0) {
                    sub_144d9dab0(v1);
                    return rbp;
                }
            }
        }
    }
    sub_1413e9ac0(a1, local_b8, a2);
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_b8 != 0);
    sub_144d9dab0(v1);
    return rbp;
}

int32_t sub_1413e98f0(struct s_1413e98f0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = (void *)a1 + 32;
        if ((uint8_t)sub_145311e80(v3) != 0) {
            return sub_140b62870(v3);
        }
        v2 = a1->f0x64_32;
    }
    return v2;
}

uint64_t sub_1413e9930(struct s_1413e9930_0 *a1)
{
    uint32_t v1, v3, v4, v8, v9;
    uint64_t v2, v6;
    bool v5;
    struct s_1413e9930_32 *v7;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = a1->f0x60_32;
        v4 = a1->f0x64_32;
        v5 = v3 != 0;
        if ((v3 | v4) != 0) {
            v6 = v5 ? (uint32_t)(((uint64_t)((v4 != 0) & v5) << 1) + 5) : 4;
        } else {
            if (__builtin_expect(!!(a1->f0x4e_16 != 0), 0)) {
                return 2;
            }
            v6 = (uint64_t)((a1->f0x30_32 & 0x7f) == 4) * 3;
        }
        return v6;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v7 != NULL) {
        v8 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
        if (((v8 >> 17) & 0x3ff) == v1 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) {
            return (uint64_t)(a1->f0x60_32 != 0) * 5 + 1;
        }
    }
    v3 = a1->f0x60_32;
    v4 = a1->f0x64_32;
    v5 = v3 != 0;
    if ((v3 | v4) != 0) {
        v6 = v5 ? (uint32_t)(((uint64_t)((v4 != 0) & v5) << 1) + 5) : 4;
    } else {
        if (__builtin_expect(!!(a1->f0x4e_16 != 0), 0)) {
            return 2;
        }
        v6 = (uint64_t)((a1->f0x30_32 & 0x7f) == 4) * 3;
    }
    return v6;
}

void *sub_1413e99f0(struct s_1413e99f0_0 *a1, struct s_1413e99f0_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_142823ac0_0 *v2;
    uint32_t v4;
    int32_t v5;
    int64_t v7, v9;
    struct s_1413e99f0_32 *v8;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = (struct s_142823ac0_0 *)sub_140661230();
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = a2->f0x68_32;
    if (v4 != 0) {
        v3 = (void *)sub_142823ac0(v2, v4);
        if (v3 != NULL) {
            sub_144d9dab0(v1);
            return v3;
        }
    }
    v5 = a1->f0xb80_32;
    if (v5 <= 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v6 = (void *)a1->f0xb78_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 != NULL) break;
        v7 = v7 + 1;
        if (__builtin_expect(!!((uint32_t)v5 == (uint64_t)v7), 1)) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
    }
    for (;;) {
        v3 = (void *)v8 + 8;
        if ((uint8_t)sub_142823320(v3, a2) != 0) break;
        v8 = (struct s_1413e99f0_32 *)v8->f0x48_64;
        if (v8 != NULL) continue;
        v9 = (int32_t)v7;
        do {
            v7 = v9 + 1;
            if (v7 >= (int64_t)(uint64_t)(uint32_t)v5) {
                v3 = NULL;
                sub_144d9dab0(v1);
                return v3;
            }
            v8 = *(ptr_u *)(v6 + (v9 << 3) + 8);
            v9 = v7;
        } while (v8 == NULL);
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_1413e9ac0(struct s_1413e9ac0_0 *a1, void *a2, struct s_142822d30_1 *a3)
{
    void *v1, *v3, *v8, *v12, *v21, *v25;
    int32_t v2, v5, v6, v11, v14, v16, v19, v24, v27;
    uint64_t v4, v13, v18, v26;
    int32_t v7, v20;
    int64_t v9, v15, v22, v28;
    struct s_1413e9ac0_32 *v10;
    struct s_1413e9ac0_33 *v17;
    struct s_1413e9ac0_34 *v23;
    uint64_t local_60;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    local_60 = (uint64_t)a1;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 220;
        v4 = 0;
        do {
            if (*(uint8_t *)(v3 - 19) != 1) goto continue_b6;
            v5 = *(uint32_u *)v3;
            if (v5 != 0 && v5 != 0x3da65649) {
                if ((uint8_t)sub_142822d30(v3 - 172, a3) != 0) {
                    v6 = v5;
                    *(uint32_u *)a2 = v6;
                    sub_144d9dab0(v1); return;
                }
            }
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 192;
        } while (v4 < v2);
    }
    v7 = a1->f0x338_32;
    if (v7 >= 1) {
        v8 = (void *)a1->f0x330_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            if (v10 == NULL) goto continue_1413e9b6e;
            for (;;) {
                v11 = v10->f0x14_32;
                if (v11 != 0) {
                    v12 = (void *)v10 + 204;
                    v13 = 0;
                    do {
                        if (*(uint8_t *)(v12 - 19) != 1) goto continue_b29;
                        v14 = *(uint32_u *)v12;
                        if (v14 != 0 && v14 != 0x3da65649) {
                            if ((uint8_t)sub_142822d30(v12 - 172, a3) != 0) {
                                v6 = v14;
                                *(uint32_u *)a2 = v6;
                                sub_144d9dab0(v1); return;
                            }
                        }
                    continue_b29:
                        v13 = v13 + 1;
                        v12 = v12 + 192;
                    } while (v13 < v11);
                }
                v10 = (struct s_1413e9ac0_32 *)v10->f0x320_64;
                if (v10 != NULL) continue;
                v15 = (int32_t)v9;
                for (;;) {
                    v9 = v15 + 1;
                    if (v9 >= v7) goto break_b11;
                    v10 = *(ptr_u *)(v8 + (v15 << 3) + 8);
                    if (v10 != NULL) break;
                    v15 = v9;
                }
            }
        continue_1413e9b6e:
            v9 = v9 + 1;
        } while (v7 != v9);
    }
break_b11:
    v16 = a1->f0x354_32;
    if (v16 != 0) {
        v17 = (void *)a1 + 864;
        v18 = 0;
        do {
            v19 = v17->f0xac_32;
            if (v19 != 0 && v19 != 0x3da65649) {
                if ((uint8_t)sub_142822d30(v17, a3) != 0) {
                    v6 = v19;
                    *(uint32_u *)a2 = v6;
                    sub_144d9dab0(v1); return;
                }
            }
            v18 = v18 + 1;
            v17 = (void *)v17 + 192;
        } while (v18 < v16);
    }
    v20 = a1->f0x668_32;
    if (v20 < 1) {
        v6 = 0;
        *(uint32_u *)a2 = v6;
        sub_144d9dab0(v1); return;
    }
    v21 = (void *)a1->f0x660_64;
    v22 = 0;
    for (;;) {
        v23 = *(ptr_u *)(v21 + (v22 << 3));
        if (v23 != NULL) break;
        v22 = v22 + 1;
        if (v20 == v22) {
            v6 = 0;
            *(uint32_u *)a2 = v6;
            sub_144d9dab0(v1); return;
        }
    }
    for (;;) {
        v24 = v23->f0x14_32;
        if (v24 != 0) {
            v25 = (void *)v23 + 204;
            v26 = 0;
            do {
                v27 = *(uint32_u *)v25;
                if (v27 != 0 && v27 != 0x3da65649) {
                    if ((uint8_t)sub_142822d30(v25 - 172, a3) != 0) {
                        v6 = v27;
                        *(uint32_u *)a2 = v6;
                        sub_144d9dab0(v1); return;
                    }
                }
                v26 = v26 + 1;
                v25 = v25 + 192;
            } while (v26 < v24);
        }
        v23 = (struct s_1413e9ac0_34 *)v23->f0x320_64;
        if (v23 != NULL) continue;
        v28 = (int32_t)v22;
        do {
            v22 = v28 + 1;
            if (v22 >= v20) {
                v6 = 0;
                *(uint32_u *)a2 = v6;
                sub_144d9dab0(v1); return;
            }
            v23 = *(ptr_u *)(v21 + (v28 << 3) + 8);
            v28 = v22;
        } while (v23 == NULL);
    }
}

void sub_1413e9d10(struct s_1413e9d10_0 *a1, void *a2, struct s_1413e9d10_2 *a3)
{
    void *v1;
    struct s_1413e9d10_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v17, v18, v19, v22, v23;
    uint64_t v10;
    struct s_1413e9d10_33 *v12;
    struct s_1413e9d10_34 *v16;
    struct s_1413e9d10_35 *v20;
    struct s_1413e9d10_36 *v21;
    uint32_t local_ac;
    uint8_t local_a8[18];
    uint8_t local_88[21];
    uint8_t local_70[52];

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = (struct s_1413e9d10_32 *)sub_1413e99f0(a1, a3);
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = v3;
            *(uint32_u *)a2 = v4;
            sub_144d9dab0(v1);
            return;
        }
    }
    sub_1413e9ac0(a1, &local_ac, a3);
    v5 = local_ac;
    if (v5 != 0) {
        v6 = v5;
        *(uint32_u *)a2 = v6;
        sub_144d9dab0(v1);
        return;
    }
    v7 = (uint32_t)sub_1413e9930(a3);
    if (v7 == 2) {
        v8 = 0;
    } else if (v7 != 6) {
        v9 = (uint32_t)sub_1413e98f0(a3);
        if (__builtin_expect(!!(v9 == 0), 1)) {
            *(uint32_u *)a2 = 0x3da65649;
            sub_144d9dab0(v1);
            return;
        }
        v8 = v9;
    } else {
        *(uint16_u *)&local_a8[16] = 0;
        *(ptr_u *)local_a8 = (void *)&g_146625d80;
        sub_145071840(local_88);
        *(uint64_u *)&local_70[44] = 0;
        *(uint32_u *)&local_70[40] = a3->f0x60_32;
        v10 = sub_1413e98f0(local_a8);
        v11 = a1->f0xb68_32;
        if (v11 != 0) {
            v12 = *(ptr_u *)(a1->f0xb60_64 + ((uint64_t)((uint32_t)v10 % v11) << 3));
            for (; v12 != NULL; v12 = v12->f0x90_64) {
                if ((uint32_t)v10 != v12->f0x0_32) continue;
                v13 = v12->f0x10_32;
                if (v13 == 0) break;
                v14 = v13;
                *(uint32_u *)a2 = v14;
                sub_144d9dab0(v1);
                return;
            }
        }
        sub_14025cfb0(local_a8);
        *(uint64_u *)&local_88[13] = a3->f0x2d_64;
        *(uint128_t *)local_88 = *(uint128_t *)((void *)a3 + 32);
        sub_1453c60b0(local_70, (void *)a3 + 56);
        *(uint64_u *)&local_70[24] = a3->f0x50_64;
        v8 = (uint32_t)sub_1413e98f0(local_a8);
    }
    v15 = a1->f0xb68_32;
    if (v15 != 0) {
        v16 = *(ptr_u *)(a1->f0xb60_64 + ((uint64_t)(v8 % v15) << 3));
        for (; v16 != NULL; v16 = v16->f0x90_64) {
            if (v8 != v16->f0x0_32) continue;
            v17 = v16->f0x10_32;
            if (v17 == 0) break;
            v18 = v17;
            *(uint32_u *)a2 = v18;
            sub_144d9dab0(v1);
            return;
        }
    }
    v19 = a3->f0x64_32;
    if (v19 == 0) {
        *(uint32_u *)a2 = 0x3da65649;
        sub_144d9dab0(v1);
        return;
    }
    v20 = (struct s_1413e9d10_35 *)sub_1413975d0(v19);
    if (v20 == NULL) {
        *(uint32_u *)a2 = 0x3da65649;
        sub_144d9dab0(v1);
        return;
    }
    v21 = (struct s_1413e9d10_36 *)sub_144f93d60(v20->f0x24_32, v20->f0x28_64, 133);
    if (v21 == NULL) {
        *(uint32_u *)a2 = 0x3da65649;
        sub_144d9dab0(v1);
        return;
    }
    v22 = v21->f0x8_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = v22;
        *(uint32_u *)a2 = v23;
        sub_144d9dab0(v1);
        return;
    }
    *(uint32_u *)a2 = 0x3da65649;
    sub_144d9dab0(v1);
    return;
}

void sub_1413e9ee0(struct s_1413e9ee0_0 *a1, void *a2, void *a3)
{
    struct s_1413e9ee0_32 *v1, *v17, *v19;
    uint64_t v2, v3, v4, v7, v14, v16, v23;
    struct s_1400d0320_1 *v5;
    uint32_t v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint16_t v15;
    void *v18, *v22;
    uint128_t v20, v21;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    sub_144e71130(a1->f0xd30_32);
    a1->f0xd36_16 = 0;
    a1->f0xd38_32 = 0;
    v1 = (struct s_1413e9ee0_32 *)a1->f0xd18_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xd34_16 << 6);
        if (a1->f0xd34_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xd18_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xd34_16);
        }
    }
    v5 = (struct s_1400d0320_1 *)a1->f0x8_64;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v6 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_da0, v7);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v8 = *(v256_u *)&local_da0[1024];
        v9 = *(v256_u *)&local_da0[1101];
        v10 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v11 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v9;
        *(v256_u *)&local_8b0[1088] = v10;
        *(v256_u *)&local_8b0[1024] = v8;
        v12 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v11;
        v13 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v12;
        *(v256_u *)&local_438[48] = v13;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = (void *)a1 + 3352;
    if (a1->f0xd38_32 == 3) {
        sub_144e710b0((void *)a1 + 3352);
    }
    v14 = a1->f0xd18_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        sub_144ec6720();
        v15 = a1->f0xd34_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_1413e9ee0_32 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = (void *)v17 + v16;
            v19 = v17;
            do {
                *(v256_u *)((void *)v19 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = (void *)v19 + 64;
            } while (v19 != v18);
        }
        a1->f0xd18_64 = (uint64_t)v17;
        sub_144ec6670();
        a1->f0xd3c_8 = 1;
        v14 = a1->f0xd18_64;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v14, a1->f0xd34_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = (void *)a1 + 3352;
    v20 = *(uint128_t *)a3;
    v21 = *(uint128_t *)a2;
    v22 = (void *)sub_144febb80(local_8d8);
    local_de8 = v20;
    local_dd8 = v21;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8b0[1096] = 0x2000093444;
    *(uint64_u *)&local_8b0[1104] = 0xa00000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, v5, 0, 0);
    sub_1400d0610(local_8d8, 1);
    sub_1413ea720(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 208), a1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v23 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}

void sub_1413ea2d0(struct s_1413ea2d0_0 *a1, void *a2, void *a3)
{
    struct s_1413ea2d0_32 *v1, *v16, *v18;
    uint64_t v2, v3, v4, v6, v13, v15, v25;
    uint32_t v5;
    v256_t v7, v8, v9, v10, v11, v12;
    uint16_t v14;
    void *v17;
    uint128_t v19, v20, v21, v22;
    struct s_140da2d70_0 *v23;
    struct s_1413ea2d0_35 *v24;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    sub_144e71130(a1->f0xd08_32);
    a1->f0xd0e_16 = 0;
    a1->f0xd10_32 = 0;
    v1 = (struct s_1413ea2d0_32 *)a1->f0xcf0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xd0c_16 << 6);
        if (a1->f0xd0c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xcf0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xd0c_16);
        }
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_140da2e30(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8f8[32] = v5;
            }
            memcpy(local_8d0, local_dd0, v6);
            *(uint32_u *)&local_8f8[36] = v5;
        }
        v7 = *(v256_u *)&local_dd0[1024];
        v8 = *(v256_u *)&local_dd0[1101];
        v9 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v10 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v8;
        *(v256_u *)&local_8d0[1088] = v9;
        *(v256_u *)&local_8d0[1024] = v7;
        v11 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v10;
        v12 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v11;
        *(v256_u *)&local_458[64] = v12;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = (void *)a1 + 3312;
    if (a1->f0xd10_32 == 3) {
        sub_144e710b0((void *)a1 + 3312);
    }
    v13 = a1->f0xcf0_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        sub_144ec6720();
        v14 = a1->f0xd0c_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_1413ea2d0_32 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = (void *)v16 + v15;
            v18 = v16;
            do {
                *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = (void *)v18 + 64;
            } while (v18 != v17);
        }
        a1->f0xcf0_64 = (uint64_t)v16;
        sub_144ec6670();
        a1->f0xd14_8 = 1;
        v13 = a1->f0xcf0_64;
    }
    sub_144f65500(*(uint64_u *)local_8f8, v13, a1->f0xd0c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = (void *)a1 + 3312;
    v19 = *(uint32_u *)&g_149e33e04;
    v20 = *(uint32_u *)&g_149e33e00;
    v21 = *(uint128_t *)a3;
    v22 = *(uint128_t *)a2;
    v23 = (struct s_140da2d70_0 *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    local_e08 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    local_e28 = v21;
    local_e18 = v22;
    sub_140da2d70(v23, &local_e18, &local_e28, &local_e08, local_df8);
    *(uint32_u *)&local_2c8[568] = 0;
    v24 = *(ptr_u *)local_8f8;
    v24->f0x1f_8 = v24->f0x1f_8 & 0xfc;
    v24->f0x8_64 = sub_1452b3730(0);
    *(uint64_u *)&local_8d0[1096] = 0x2000093444;
    *(uint64_u *)&local_8d0[1104] = 0xa00000;
    sub_144f64030(local_8f8, a1->f0x8_64, 224);
    sub_1400d0610(local_8f8, 1);
    sub_1413ea720(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 208), a1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v25 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}

void sub_1413ea720(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1413ea720_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aac50;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
