#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/stats/stats_14205e880.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/scene/scene_143209330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"

void sub_1432093e0(uint32_t a1)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_4;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_4 = 0;
        if ((uint8_t)sub_14027f120(v2, 0x71afb2e5, &local_4) != 0) {
            return;
        }
    }
    return;
}

void sub_143209430(struct s_143209430_0 *a1)
{
    uint32_t v1, v3;
    struct s_140a00f00_0 *v2;
    struct s_143209430_32 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140a00f00(v2, 3, 0, 0);
        v3 = a1->f0x9c_32;
    }
    sub_1432094a0(v3, 0.0);
    v4 = (struct s_143209430_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x130_64 = 0x41f0000000000000;
    }
    return;
}

void sub_1432094a0(uint32_t a1, float a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = as_u32(a2);
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_14017c310(sub_144e6e9f0(v1), 0x925f831a, &local_4, 0x8000);
    }
    return;
}

void sub_1432094e0(struct s_1432094e0_0 *a1)
{
    struct s_1432094e0_32 *v1;

    sub_1432094a0(a1->f0x9c_32, 0.0);
    v1 = (struct s_1432094e0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x130_32 = 0;
    }
    return;
}

void sub_143209520(struct s_143209520_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v6;
    struct s_14017c310_0 *v4;
    uint64_t v5;
    uint32_t local_28;
    uint32_t local_24;

    sub_1456f2ab0(a1, 1);
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144e6ea40(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
        local_24 = 0x10000;
        sub_140437e10(v4, 0xafc2a904, &local_24);
        sub_140c5aec0(v2, 0x89fcdc58, 1, 333);
        local_28 = (uint32_t)sub_1401ff510(v4, 0xf596bec8);
        sub_14017c310(v4, 0x43f63dcb, &local_28, 0x8000);
        sub_1402191e0(v4, 0x115894f9);
        sub_1402191e0(v4, 0x5b754813);
        v3 = a1->f0x9c_32;
    }
    v5 = sub_144d9f7c0(v3);
    if (v5 != 0) {
        v6 = (void *)(v5 + 8144);
        sub_140a00ca0(v6);
        sub_140bd3520(v6);
    }
    return;
}

void sub_143209610(struct s_143209610_0 *a1)
{
    uint32_t v1;
    struct s_143209610_32 *v2;
    void *v3, *v19;
    struct s_140264ac0_0 *v4;
    float v5, v8;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v7;
    uint8_t local_118[4];
    uint8_t local_110[40];
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[25];

    sub_1456f2ab0(a1, 0);
    v1 = a1->f0x9c_32;
    v2 = (struct s_143209610_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_144e6ea40(v1);
    if (v3 != NULL) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
        sub_144fb81a0(sub_144ecfea0(v2), local_118, 1);
        v5 = *(float_u *)local_110;
        v6 = sub_1405298a0(a1);
        if (0.0f >= v5) {
            local_a8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_a8, local_118);
            v7 = (uint64_t)local_110;
        } else {
            sub_140b74120(local_e8, a1, v2);
            v7 = (uint64_t)&local_e8[8];
        }
        v8 = as_f32((uint32_t)v6) - *(float_u *)v7;
        *(uint32_u *)local_118 = 0x10000;
        v9 = (uint128_t)as_u32(f32_max_x86(0.0f, v8));
        sub_140437e10(v4, 0x171acc5b, local_118);
        sub_140c5aec0(v3, 0x6b5102bc, 1, 333);
        sub_140917780(v3, 0x724b1243, v9, 333);
        if ((uint8_t)sub_144eadc30(a1) == 0) {
            *(uint8_t *)local_118 = 1;
            sub_140264ac0(v4, 0x5b754813, local_118, 0x8000);
        }
        sub_140d7dd50(v4, 0x57953d18);
    }
    sub_144e2dff0(sub_145033e90(v2), local_118);
    if (*(float_u *)&local_110[16] > 0.8f) {
        v10 = *(uint128_u *)&local_110[24] ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v10 = *(uint128_t *)&local_110[8];
    }
    v11 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    local_b8 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    sub_1452445a0(local_e8, &local_b8);
    v16 = *(uint128_t *)local_e8;
    v17 = *(uint128_t *)&local_e8[16];
    v18 = *(uint128_t *)&local_e8[32];
    *(uint128_t *)local_e8 = v16;
    *(uint128_t *)&local_e8[16] = v17;
    *(uint128_t *)&local_e8[32] = v18;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x3f00000000000000;
    *(uint8_t *)&local_98[24] = 2;
    sub_1452446a0(local_98, local_e8);
    sub_144e2c700(v2, local_98);
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x3f00000000000000;
    *(uint8_t *)&local_98[24] = 2;
    *(uint128_t *)local_e8 = v16;
    *(uint128_t *)&local_e8[16] = v17;
    *(uint128_t *)&local_e8[32] = v18;
    sub_1452446a0(local_98, local_e8);
    sub_144e2dd40(v2, local_98);
    v19 = (void *)v2 + 8144;
    sub_140a00ca0(v19);
    sub_140bd3520(v19);
    if (*(uint32_u *)(sub_144edcaf0(v2) + 12) == 0 && v2->f0x149c_32 != 0) {
        sub_1402651e0(v19);
        v2->f0x2a20_8 = 1;
        sub_1431f98e0(v19, 512);
    }
    return;
}

int32_t sub_143209940(struct s_143209940_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    float v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (void *)a1->f0x928_64;
        if (v2 != NULL) {
            v3 = a1->f0x5ac_f32;
            if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)) * 2.2f > v3) {
                v1 = 0;
            }
        }
    }
    return v1;
}

void sub_143209990(struct s_143209990_0 *a1)
{
    uint32_t v1, v4, v6, v8;
    struct s_143209990_32 *v2;
    bool v3;
    void *v5;
    struct s_140437e10_0 *v7;
    struct s_143209990_33 *v9;
    struct s_143209990_34 *v10;
    uint64_t v11;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143209990_32 *)sub_144e63d10(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_143209330(v1) != 0) {
            if ((uint8_t)sub_14522e150(a1->f0x9c_32) != 0) {
                v2->f0x601_8 = v2->f0x601_8 | 8;
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (void *)sub_144e6ea40(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_140437e10_0 *)sub_144e6e9f0(v5);
        local_24 = 0x10000;
        sub_140437e10(v7, 0x1939b9e5, &local_24);
        sub_140c5aec0(v5, 0xe24561d7, 1, 170);
        sub_140c5aec0(v5, 0x120e0ddb, 1, 1200);
        v8 = a1->f0x9c_32;
        v9 = (struct s_143209990_33 *)sub_144e63d10(v8);
        if (v9 == NULL) {
            v6 = v8;
        } else {
            sub_140917780(v5, 0xc822bf3b, v9->f0x594_32, 170);
            v6 = a1->f0x9c_32;
        }
    }
    v10 = (struct s_143209990_34 *)sub_144d9f7c0(v6);
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0 || v10->f0x1d14_8 != 1) {
        sub_1409c4a90(v10, 0, 0);
        return;
    }
    v11 = sub_145126e40((void *)v10 + 8144);
    if (!v3 && (uint8_t)v11 != 0) {
        if ((uint8_t)sub_141520f60(v2) == 0) {
            sub_141262550(v10, 0, 1);
            return;
        }
    }
    sub_1409c4a90(v10, 0, 0);
    return;
}

void sub_143209af0(struct s_143209af0_0 *a1)
{
    struct s_143209af0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    struct s_140264ac0_0 *v5;
    struct s_140a00f00_0 *v6;
    struct s_141137480_0 *v7;
    uint8_t local_58[48];

    if ((uint8_t)sub_1405293f0(a1) != 0) {
        if ((uint8_t)sub_14522e150(a1->f0x9c_32) != 0) {
            v1 = (struct s_143209af0_32 *)sub_144e63d10(a1->f0x9c_32);
            if (v1 != NULL) {
                v1->f0x601_8 = v1->f0x601_8 & 0xf7;
            }
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (void *)sub_144e6ea40(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
        *(uint32_u *)local_58 = 0x10000;
        sub_140437e10(v5, 0xfd3cbd4a, local_58);
        sub_140c5aec0(v3, 0x8bcb4df0, 1, 170);
        sub_140c5aec0(v3, 0xc9d23088, 1, 1200);
        *(uint8_t *)local_58 = 1;
        sub_140264ac0(v5, 0x5b754813, local_58, 0x8000);
        *(uint8_t *)local_58 = 1;
        sub_140264ac0(v5, 0x115894f9, local_58, 0x8000);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_140a00f00_0 *)sub_144d9f7c0(v4);
    if (v6 != NULL) {
        sub_140a00f00(v6, 3, 0, 0);
        v4 = a1->f0x9c_32;
    }
    v7 = (struct s_141137480_0 *)sub_1450e1520(v4);
    if (v7 != NULL) {
        *(uint64_u *)local_58 = 0x200000002;
        *(uint8_t *)&local_58[12] = 0;
        *(uint32_u *)&local_58[8] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        *(uint8_t *)&local_58[8] = 1;
        sub_141137480(v7, local_58);
    }
    return;
}

int32_t sub_143209c60(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143209c60_32 *v1;
    struct s_140529610_0 *v2;
    float v3;
    uint32_t v4;

    v1 = (struct s_143209c60_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (struct s_140529610_0 *)sub_144d9f7c0(a1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140b76770((void *)v1 + 576, 0.0, 0, a4) == 0) {
                return 0;
            }
            v3 = v1->f0x5ec_f32;
            v4 = v3 > as_f32((uint32_t)sub_140529610(v2, 0));
            return v4;
        }
    }
    return 0;
}

int8_t sub_143209ce0(struct s_143209ce0_0 *a1)
{
    uint32_t v1, v3;
    struct s_144fb8950_0 *v2;
    uint128_t v4, v6, v7;
    struct s_143209ce0_32 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eadaa0(v2) != 0) {
            v3 = v1;
            goto L_b4;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1432093e0)(v1,   &v4);
    if (0.3f > as_f32((uint32_t)v4)) {
        return 0;
    }
    v3 = a1->f0x9c_32;
L_b4:
    v5 = (struct s_143209ce0_32 *)sub_144d9f7c0(v3);
    if (v5 == NULL || v5->f0x18_32 == 3) {
        v6 = sub_140de03c0(a1);
        v7 = sub_140f0b590(a1, 0, 0);
        return as_f32((uint32_t)v6) > as_f32((uint32_t)v7);
    }
    return 0;
}
