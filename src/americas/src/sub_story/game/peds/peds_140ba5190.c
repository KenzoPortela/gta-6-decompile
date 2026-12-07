#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7830.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/peds/peds_141fd7570.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ba5190(struct s_140ba5190_0 *a1)
{
    uint32_t v1, v6, v8, v10, v13, v14, v15, v18, v19, v23, v27, v37, v41, v42, v49, v51, v52, v53;
    void *v2, *v3, *v4, *v5;
    struct s_140ba5190_32 *v7;
    struct s_140ba5190_33 *v9;
    struct s_1439a4d80_2 *v11;
    struct s_140ba5190_34 *v12;
    struct s_140ba5190_36 *v16;
    struct s_140ba5190_35 *v17;
    bool v20, v28;
    uint8_t v21, v22, v26;
    uint64_t v24, v25, v34, v36, v40, v45, v48;
    float v29, v33, v35, v38, v39, v43, v46, v47, v50;
    uint128_t v30, v31, v32;
    int64_t v44;
    uint8_t local_4f4[12];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[12];
    uint8_t local_468[16];
    uint8_t local_2e0[36];
    uint8_t local_208[148];
    uint8_t local_80[24];

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f982f0(v1) != 0), 0)) {
            return;
        }
    }
    v2 = (void *)(sub_14526e4b0() + 112);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v3 + 112;
    local_4c8 = *(uint128_t *)v4;
    a1->f0x20_32 = (uint32_t)sub_14526e410(&local_4c8, v2);
    v5 = v3 + 156;
    if ((uint8_t)sub_140ba5780(*(uint32_u *)v5) == 0) {
        return;
    }
    v6 = a1->f0x18ac_32;
    v7 = (struct s_140ba5190_32 *)sub_145070490(a1, v6, 0);
    if (__builtin_expect(!!(v7 != NULL && a1->f0x18c4_32 == v6), 0)) {
        if ((uint8_t)sub_140ba57b0(v7->f0x90_32) != 0) {
            return;
        }
    }
    v8 = a1->f0x19c8_32;
    if (v8 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144db7770(v8) != 0), 0)) {
            sub_140ba5c50((void *)a1 + 6588);
            a1->f0x19c8_32 = 0;
            a1->f0x19d0_32 = 0;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140ba60e0)(local_4f4, v3, 0);
    v9 = (struct s_140ba5190_33 *)sub_140ba57d0(local_4f4, v3);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = *(uint32_u *)local_4f4;
    if (__builtin_expect(!!((uint8_t)sub_140ba5850(v10, *(uint32_u *)&local_4f4[4]) == 0), 0)) {
        sub_140ba7bc0(a1, v9->f0x54_32, v9->f0x58_32, v7);
        return;
    }
    if (__builtin_expect(!!(v10 == 0x1ffff), 0)) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_1439a4d80_2 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140ba5880(v3, v11) == 0), 0)) {
        sub_140ba7bc0(a1, v9->f0x54_32, v9->f0x58_32, v7);
        return;
    }
    if (__builtin_expect(!!(v9->f0x5c_8 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140ba5c60((void *)a1 + 6588, local_4f4) == 0), 1)) {
            return;
        }
    }
    v15 = *(uint32_u *)local_4f4;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if (__builtin_expect(!!((~v19 & v17->f0x30_32) != 0), 0)) {
            v16 = NULL;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = NULL;
        } else {
            v16 = (struct s_140ba5190_36 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    }
    v20 = (uint8_t)sub_144e238f0(*(uint32_u *)v5) != 0;
    if (v20) {
        v21 = 1;
    } else {
        v21 = (uint8_t)sub_144e238f0(v16->f0x9c_32);
    }
    sub_140ba5c70((void *)a1 + 6588, local_4f4);
    sub_1452a2590(local_208);
    if (__builtin_expect(!!(v20), 1)) {
        v22 = 0;
    } else if ((a1->f0x19d7_8 & 8) == 0) {
        v22 = 0;
    } else {
        v23 = a1->f0x19cc_32;
        if (__builtin_expect(!!(v23 != 0), 1)) {
            if ((uint8_t)sub_144f982f0(v23) != 0) {
                v22 = 0;
            } else {
                v24 = sub_144dc06c0(v23);
                v22 = (uint32_t)v24 > (uint32_t)f32_to_i64_trunc(v9->f0x50_f32 * 1000.0f);
            }
        } else {
            v22 = 0;
        }
    }
    v25 = sub_140ba57c0(*(uint32_u *)&local_4f4[4]);
    v26 = (uint8_t)sub_1408a62e0(*(uint32_u *)&local_4f4[8]);
    sub_140ba5be0(local_468, v3, v16, (uint32_t)v25, v22, v26);
    v27 = *(uint32_u *)local_468;
    *(uint32_u *)&local_208[144] = v27;
    v28 = (uint8_t)sub_140ba57b0(v27) != 0;
    if (__builtin_expect(!!(v28), 1)) {
        a1->f0x19cc_32 = *(uint32_u *)&g_14abbef40 + 4500;
    }
    sub_145224ba0(local_208, v16, 0);
    local_4d8 = *(uint128_t *)((void *)v16 + 112);
    sub_144dc3790(&local_4d8, local_468);
    local_4e8 = *(uint128_t *)v4;
    sub_144dc3790(&local_4e8, &local_4b8);
    v29 = v9->f0x4c_f32;
    v30 = v_fsub32x4(*(uint128_t *)local_468, local_4b8);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    sub_140ba58a0(local_4a8, v9);
    v33 = v9->f0x34_f32;
    v34 = *(uint64_u *)&g_146df5b88;
    v35 = (v9->f0x38_f32 - v33) * 3.051851e-5f;
    v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    *(uint64_u *)&g_146df5b88 = v36;
    *(uint32_u *)&local_4a8[4] = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), v35, v33) * 1000.0f);
    if (__builtin_expect(!!(v28), 0)) {
        v37 = 4500;
    } else {
        v38 = v9->f0x3c_f32;
        v39 = v9->f0x40_f32;
        v40 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
        *(uint64_u *)&g_146df5b88 = v40;
        v37 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fff) * 3.051851e-5f, v39 - v38, v38) * 1000.0f);
    }
    v41 = *(uint32_u *)&local_4f4[4];
    v42 = *(uint32_u *)local_4f4;
    v43 = v29 * v29;
    *(uint32_u *)&local_4a8[8] = v37;
    if ((uint8_t)sub_140ba5ab0(v42, v41, v3) != 0) {
        v44 = 83;
    } else {
        v44 = (uint8_t)sub_140ba57a0(v41) != 0 ? (uint32_t)83 : 21;
    }
    sub_140ba5e90(local_468, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= v43, v44, local_4a8, local_208, v21, 0);
    if (v9->f0x5c_8 == 0) {
        v45 = *(uint64_u *)&g_146df5b88;
        v46 = v9->f0x44_f32;
        v47 = v9->f0x48_f32;
        v48 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
        *(uint64_u *)&g_146df5b88 = v48;
        v49 = *(uint32_u *)&local_2e0[24];
        v50 = f32_fma((float)(int32_t)((uint32_t)v48 & 0x7fff), (v47 - v46) * 3.051851e-5f, v46);
        if (v49 != 0) {
            v51 = *(uint32_u *)&local_2e0[32];
            if (v51 == -1) {
                v52 = 0xffffffff;
            } else {
                v52 = v51 + v49 + *(uint32_u *)&local_2e0[28];
            }
        } else {
            v52 = 0xffffffff;
        }
        v53 = (uint32_t)f32_to_i64_trunc(v50 * 1000.0f) + v52;
    } else {
        v53 = 0;
    }
    a1->f0x19c8_32 = v53;
    a1->f0x19d0_32 = 0;
    sub_1452a2f40(a1, (void *)a1 + 6316, local_468);
    sub_1452a2430(local_2e0);
    sub_1452a2430(local_80);
    return;
}

int8_t sub_140ba5780(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140ba58d0(a1) == 0;
    return v1;
}

int8_t sub_140ba57a0(uint32_t a1)
{
    return a1 - 2 < 4;
}

int8_t sub_140ba57b0(uint32_t a1)
{
    return a1 == 0xff8540c5;
}

int8_t sub_140ba57c0(uint32_t a1)
{
    return (a1 == 6) | (a1 == 1);
}

uint64_t sub_140ba57d0(struct s_140ba57d0_0 *a1, struct s_140ba57d0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ba5850(a1->f0x0_32, a1->f0x4_32) == 0), 0)) {
        return 0;
    }
    v1 = sub_140c0a2a0(a2->f0x9c_32);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140ba5870(v2) != 0), 0)) {
        return sub_140ba7b60((uint8_t)v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140ba5b10(a1->f0x0_32, v2, a2) != 0), 0)) {
        return sub_142d74e10((uint8_t)v1);
    }
    return sub_140ba5b80((uint8_t)v1);
}

int8_t sub_140ba5850(uint32_t a1, uint32_t a2)
{
    return (a2 != 0) & (a1 != 0x1ffff);
}

int8_t sub_140ba5870(uint64_t a1)
{
    if (__builtin_expect(!!((uint32_t)(a1 - 6) < 4), 0)) {
        return 1;
    }
    return sub_140ba57a0((uint32_t)a1);
}

int8_t sub_140ba5880(struct s_1450a0e20_0 *a1, struct s_1439a4d80_2 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140ba5a60(a1, a2) == 0;
    return v1;
}

struct s_140ba58a0_0 *sub_140ba58a0(struct s_140ba58a0_0 *a1, struct s_140ba5d10_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    sub_140ba5d10(a1, a2);
    return a1;
}

int32_t sub_140ba58d0(uint32_t a1)
{
    struct s_140ba58d0_32 *v1;
    struct s_140ba58d0_33 *v2;
    struct s_140ba58d0_34 *v3;
    struct s_140ba58d0_35 *v4;
    int64_t v5;
    int32_t v6, v8, v10;
    uint64_t v7, v9, v11;

    if ((uint8_t)sub_145010020(a1) == 0) {
        return 2;
    }
    v1 = (struct s_140ba58d0_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (v1->f0x25_8 != 0) {
            return 1;
        }
    }
    v2 = (struct s_140ba58d0_33 *)sub_144f991c0(a1);
    if (v2 != NULL) {
        if (v2->f0x0_32 == 1) {
            return 3;
        }
        if (v2->f0x4_32 == 1) {
            return 4;
        }
        if (v2->f0x8_32 == 1) {
            return 5;
        }
    }
    v3 = (struct s_140ba58d0_34 *)sub_1450f21c0(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
            return 6;
        }
    }
    v4 = (struct s_140ba58d0_35 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = v4->f0x190_64;
    if (((uint64_t)v5 >> 18) & 1) {
        v6 = v4->f0x188_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v7 << 2) + 290) << 16 == 0x1520000) {
                    return 7;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if (v5 < 0) {
        v8 = v4->f0x188_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v9 << 2) + 290) << 16 == 0xbf0000) {
                    return 8;
                }
                v9 = v9 + 1;
            } while ((uint64_t)v8 != v9);
        }
    }
    if (((uint64_t)v5 >> 61) & 1) {
        v10 = v4->f0x188_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v11 << 2) + 290) << 16 == 0x3d0000) {
                    return 9;
                }
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    if ((uint8_t)sub_144f8be40(a1, 0, 0) != 0) {
        return 10;
    }
    return 0;
}

int32_t sub_140ba5a60(struct s_1450a0e20_0 *a1, struct s_1439a4d80_2 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
                return 2;
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140ba5ab0(uint32_t a1, uint32_t a2, struct s_140ba5ab0_2 *a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140ba5ab0_32 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140ba5b10(a1, a2, a3) != 0), 0)) {
        v1 = sub_144e238f0(a3->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = sub_144e238f0(*(uint32_u *)(v3->f0x0_64 + (a1 & 0x1ffff) * v3->f0x8_32 + 156));
            v2 = (uint8_t)v4 ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ba5b10(uint32_t a1, uint32_t a2, struct s_1452e3590_0 *a3)
{
    struct s_140ba5b10_32 *v1;
    uint32_t v2, v3;
    struct s_1439a4d80_2 *v4;

    if ((uint8_t)sub_140ba5850(a1, a2) == 0) {
        return 0;
    }
    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (struct s_1439a4d80_2 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
            return sub_1452e3590(a3, v4);
        }
    }
    v4 = NULL;
    return sub_1452e3590(a3, v4);
}

uint64_t sub_140ba5b80(uint8_t a1)
{
    struct s_140ba5b80_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_14526e560() != 0), 1)) {
        v1 = *(ptr_u *)&g_147c32a30;
        v2 = v1->f0x70_16;
        if (v2 == 0) {
            return (uint64_t)v1 + 8;
        }
        v3 = (uint32_t)1 << (a1 & 0x1f);
        v4 = (void *)v1->f0x68_64;
        v5 = (uint64_t)v2 * 100;
        while ((*(uint32_u *)v4 & v3) == 0) {
            if (v5 == 100) {
                return (uint64_t)v1 + 8;
            }
            v4 = v4 + 100;
            v5 = v5 - 100;
        }
        return (uint64_t)v4 + 4;
    }
    return 0;
}

uint64_t sub_140ba5be0(void *a1, struct s_140ba5be0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_141fd7570(v2) == 0), 0)) {
        return sub_142d71d80(a1, a2, a3, a4, a5);
    }
    return sub_142d71c20(a1, v2, (uint8_t)a4, v1);
}

void sub_140ba5c50(struct s_140ba5c50_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_32 = 0;
    return;
}

int8_t sub_140ba5c60(struct s_140ba5cf0_0 *a1, struct s_140ba5cf0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140ba5cf0(a1, a2) ^ 1;
    return v1;
}

struct s_140ba5c70_0 *sub_140ba5c70(struct s_140ba5c70_0 *a1, struct s_140ba5c70_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    struct s_140ba5c70_32 *v3;
    void *v5;

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v2 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
            v2 = 0x1ffff;
        } else {
            v7 = v3->f0x8_32;
            v8 = (v4 * v7 / v7) & 0x1ffff;
            v2 = (*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_64 = a2->f0x4_64;
    return a1;
}

int8_t sub_140ba5cf0(struct s_140ba5cf0_0 *a1, struct s_140ba5cf0_1 *a2)
{
    return ((a1->f0x8_32 ^ a2->f0x8_32) | (a1->f0x0_64 ^ a2->f0x0_64)) == 0;
}

void sub_140ba5d10(struct s_140ba5d10_0 *a1, struct s_140ba5d10_1 *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint128_t v11, v12, v13;

    v1 = 0.017453292f * a2->f0x0_f32;
    v2 = f32_to_i64_trunc(a2->f0x4_f32 * 1000.0f);
    a1->f0xc_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v1), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v1 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v1), 0, 32)));
    a1->f0x10_32 = v2;
    v3 = 0.017453292f * a2->f0x8_f32;
    a1->f0x14_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v3), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v3 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v3), 0, 32)));
    v4 = 0.017453292f * a2->f0xc_f32;
    a1->f0x18_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v4), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v4), 0, 32)));
    v5 = 0.017453292f * a2->f0x10_f32;
    a1->f0x1c_32 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v5 < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v5)), 0, 32));
    v6 = 0.017453292f * a2->f0x14_f32;
    a1->f0x20_32 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v6 < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v6)), 0, 32));
    v7 = a2->f0x18_f32;
    a1->f0x24_32 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(v7 * v7);
    v8 = a2->f0x1c_f32;
    a1->f0x28_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(v8 * v8);
    v9 = a2->f0x20_f32;
    a1->f0x2c_32 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(v9 * v9);
    v10 = a2->f0x24_f32;
    a1->f0x30_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(v10 * v10);
    v11 = a2->f0x28_64;
    v12 = v_fmul32x4(v11, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v13 = v_ftosi_rtz32x4(v12);
    a1->f0x34_64 = v_fcmp_olt32x4(v11, 0) | v13 | (v_ftosi_rtz32x4(v_fsub32x4(v12, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v13, 31));
    a1->f0x3c_8 = a2->f0x30_8;
    a1->f0x3d_8 = a2->f0x31_8;
    return;
}

struct s_140ba5e90_0 *sub_140ba5e90(struct s_140ba5e90_0 *a1, uint32_t a2, int32_t a3, struct s_140ba6090_1 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    struct s_140ba5e90_36 *v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_140ba5e90_36 *)a5;
    sub_145072400(a1, v3);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)&v3->f0x40_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        a1->f0x50_64 = 0;
    }
    a1->f0x50_64 = v3->f0x50_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = v3->f0x58_32;
    *(uint128_u *)((void *)a1 + 92) = *(uint128_u *)((void *)v3 + 92);
    a1->f0x6c_64 = v3->f0x6c_64;
    v6 = *(uint128_u *)((void *)v3 + 128);
    *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)v3 + 116);
    *(uint128_u *)((void *)a1 + 128) = v6;
    memcpy((void *)a1 + 144, (void *)v3 + 144, 248);
    a1->f0x188_64 = 0;
    sub_1452a3c20((void *)a1 + 392, v3->f0x188_64);
    a1->f0x194_16 = v3->f0x194_16;
    a1->f0x190_32 = v3->f0x190_32;
    sub_140ba6090((void *)a1 + 416, a4);
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    sub_1452a3b80((void *)a1 + 512);
    a1->f0x240_32 = a3;
    a1->f0x244_32 = a2;
    a1->f0x248_64 = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x254_8 = (v1 << 4) | (v2 << 6) | (v3->f0x40_32 != 0) | 0x24;
    a1->f0x255_16 = 8192;
    if (__builtin_expect(!!(a3 > 159), 0)) {
        a1->f0x240_32 = 5;
    }
    return a1;
}

struct s_140ba6090_0 *sub_140ba6090(struct s_140ba6090_0 *a1, struct s_140ba6090_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    *(v256_u *)((void *)a1 + 20) = *(v256_u *)((void *)a2 + 20);
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_8 = a2->f0x3c_8;
    a1->f0x3d_8 = a2->f0x3d_8;
    return a1;
}

uint64_t sub_140ba60e0(struct s_140ba60e0_0 *a1, struct s_140ba60e0_1 *a2)
{
    uint32_t v1, v4, v7, v8, v9, v10, v17, v25, v35, v38, v39, v43, v48, v52, v55, v56, v59, v64, v67,
        v68, v72, v74, v85, v90, v91, v93, v100, v101, v104, v105, v107, v110, v111, v116, v120, v122,
        v125, v129, v132, v136, v137, v140, v141, v144, v145, v148, v149, v152, v153, v156, v157, v160,
        v161, v165, v168, v169, v172, v173, v176, v177, v180, v186, v189, v190, v193, v194, v197, v198,
        v201, v202, v205, v206, v209, v210, v213, v214, v217, v218, v221, v222, v223, v229, v231, v232,
        v234;
    struct s_140ba60e0_32 *v2;
    struct s_140ba60e0_33 *v3, *v30, *v32, *v44, *v63, *v80;
    uint64_t v5, v12, v13, v18, v22, v26, v36, v53, v61, v62, v65, v78, v81, v83, v84, v86, v87, v89,
        v92, v94, v96, v98, v102, v108, v114, v117, v124, v126, v134, v138, v146, v154, v166, v174, v182,
        v183, v187, v195, v203, v211, v219, v226, v227;
    struct s_140ba60e0_46 *v6;
    void *v11, *v27, *v40, *v41, *v46, *v57, *v60, *v69, *v70, *v95, *v97, *v112, *v115, *v130, *v142,
        *v150, *v158, *v170, *v178, *v181, *v207, *v215, *v224;
    struct s_140ba60e0_47 *v14;
    struct s_140ba60e0_48 *v15;
    struct s_140ba60e0_80 *v16;
    struct s_140ba60e0_49 *v19;
    struct s_144f3ea40_0 *v20;
    struct s_140ba60e0_50 *v21;
    struct s_140ba60e0_51 *v23;
    struct s_140ba60e0_52 *v24;
    struct s_140ba60e0_34 *v28;
    uint8_t v29, v47, v123, v131, v133, v225;
    struct s_140ba60e0_45 *v31;
    struct s_140ba60e0_35 *v33;
    struct s_140ba60e0_44 *v34;
    struct s_140ba60e0_60 *v37;
    struct s_140ba60e0_64 *v42;
    bool v45, v73, v121;
    struct s_140ba60e0_36 *v49;
    uint16_t v50, v163;
    struct s_140ba60e0_65 *v51;
    struct s_140ba60e0_83 *v54;
    struct s_140ba60e0_87 *v58;
    struct s_140ba60e0_66 *v66;
    struct s_140ba60e0_86 *v71;
    struct s_140ba60e0_38 *v75;
    struct s_144f3ea40_0 *v76;
    struct s_140ba60e0_39 *v77;
    struct s_140ba60e0_40 *v79;
    struct s_140ba60e0_41 *v82;
    struct s_140ba60e0_37 *v88, *v103, *v109, *v119, *v128, *v139, *v147, *v155, *v167, *v175;
    struct s_140ba60e0_85 *v99;
    struct s_140ba60e0_54 *v106;
    struct s_140ba60e0_77 *v113;
    struct s_140ba60e0_61 *v118;
    struct s_140ba60e0_43 *v127;
    struct s_140ba60e0_63 *v135;
    struct s_140ba60e0_58 *v143;
    struct s_140ba60e0_62 *v151;
    struct s_140ba60e0_53 *v159;
    struct s_140ba60e0_42 *v162;
    struct s_140ba60e0_69 *v164;
    struct s_140ba60e0_81 *v171;
    struct s_140ba60e0_82 *v179;
    struct s_140ba60e0_70 *v184;
    struct s_140ba60e0_71 *v185;
    struct s_140ba60e0_73 *v188;
    struct s_140ba60e0_74 *v191;
    struct s_140ba60e0_84 *v192;
    struct s_140ba60e0_72 *v196;
    struct s_140ba60e0_75 *v199;
    struct s_140ba60e0_76 *v200;
    struct s_140ba60e0_78 *v204;
    struct s_140ba60e0_79 *v208;
    struct s_140ba60e0_67 *v212;
    struct s_140ba60e0_68 *v216;
    struct s_140ba60e0_56 *v220;
    struct s_140ba60e0_57 *v228;
    struct s_140ba60e0_55 *v230;
    struct s_140ba60e0_59 *v233;
    uint64_t local_88;

    sub_140ba7a00(a1);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140ba60e0_32 *)sub_144dd30d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (!((v2->f0xa8_8 & 1) != 0)) {
        v26 = sub_144f01400(v1);
        v27 = (void *)(v26 + 16);
        v28 = (struct s_140ba60e0_34 *)sub_1406295b0(v1);
        local_88 = (uint64_t)v3;
        if (v28 == NULL) {
            v29 = 0;
            v30 = NULL;
            v18 = 0;
            v31 = NULL;
            v32 = NULL;
        } else {
            v33 = (struct s_140ba60e0_35 *)v28->f0x18_64;
            if (v33 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 4))(v33)   == 0) {
                    v29 = 0;
                    v30 = NULL;
                    v18 = 0;
                    v31 = NULL;
                    v32 = NULL;
                } else {
                    v32 = (struct s_140ba60e0_33 *)sub_144f200a0(v33->f0xe8_32);
                    v29 = 1;
                    if (v32 == NULL) {
                        v30 = NULL;
                        v18 = 0;
                        v31 = NULL;
                        v32 = NULL;
                    } else {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v32) != 0) {
                                v30 = NULL;
                                v18 = 0;
                                v31 = NULL;
                                goto L_b5;
                            }
                        }
                        v34 = (struct s_140ba60e0_44 *)sub_144dd30d0(v32->f0x9c_32);
                        if (v34 == NULL) {
                            v30 = NULL;
                            v18 = 0;
                            v31 = NULL;
                        } else {
                            v35 = v34->f0x7c_32;
                            v36 = (uint64_t)v35 & 0x1ffff;
                            if (v36 != 0x1ffff) {
                                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                                if (v37 != NULL) {
                                    v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                    if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                                        v39 = v37->f0x30_32;
                                        if ((v38 & v39) == v39) {
                                            v40 = (void *)v37->f0x0_64;
                                            if (v40 != NULL) {
                                                v41 = v40 + (uint32_t)v36 * v37->f0x8_32;
                                                if (((v41 != a2) | (*(uint8_t *)(v41 + 48) != 3)) == 0) {
                                                    v42 = *(ptr_u *)&g_14abb6918;
                                                    v43 = (uint32_t)(((uint64_t)v32 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                                                    a1->f0x0_32 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
                                                    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v32) << 2) + 3) : 3;
                                                    v18 = v34->f0x94_32;
                                                    a1->f0x8_32 = v18;
                                                    return v18;
                                                }
                                                v18 = v34->f0x94_32;
                                                v31 = (void *)v34 + 124;
                                                v44 = v32;
                                                v30 = v32;
                                                v32 = v44;
                                                goto L_b5;
                                            }
                                        }
                                    }
                                }
                            }
                            v30 = NULL;
                            v18 = 0;
                            v31 = (void *)v34 + 124;
                        }
                    }
                }
            } else {
                v29 = 0;
                v30 = NULL;
                v18 = 0;
                v31 = NULL;
                v32 = NULL;
            }
        }
    L_b5:
        v45 = v3 == NULL;
        if (v45) {
            v46 = NULL;
            v47 = 0;
        } else {
            v48 = v3->f0x9c_32;
            v49 = (struct s_140ba60e0_36 *)sub_140ba7a20(v48);
            if (v49 == NULL) {
                v46 = NULL;
                v47 = 0;
            } else {
                v50 = v49->f0x8_16;
                if (v50 != 0) {
                    if ((void *)v3 != a2) {
                        if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) {
                            v46 = NULL;
                            v47 = 0;
                            goto L_b9;
                        }
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v3) != 0) goto L_b150;
                        }
                        v51 = (struct s_140ba60e0_65 *)sub_144dd30d0(v48);
                        if (v51 != NULL) {
                            v52 = v51->f0x7c_32;
                            v53 = (uint64_t)v52 & 0x1ffff;
                            if (v53 != 0x1ffff) {
                                v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
                                if (v54 != NULL) {
                                    v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                                if (__builtin_expect(!!(v37 != NULL), 0)) {
                                        v56 = v54->f0x30_32;
                                        if ((v55 & v56) == v56) {
                                            v57 = (void *)v54->f0x0_64;
                                            if (v57 != NULL) {
                                                v46 = v57 + (uint32_t)v53 * v54->f0x8_32;
                                                if (*(uint8_t *)(v46 + 48) == 3) {
                                                    if (v46 == a2) {
                                                        v58 = *(ptr_u *)&g_14abb6918;
                                                        v59 = (uint32_t)(((uint64_t)v3 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
                                                        a1->f0x0_32 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                                                        a1->f0x4_32 = 3;
                                                        v18 = v51->f0x94_32;
                                                        a1->f0x8_32 = v18;
                                                        return v18;
                                                    }
                                                    v30 = v3;
                                                    v18 = v51->f0x94_32;
                                                    goto L_b151;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b150:
                    v46 = NULL;
                L_b151:
                    v60 = (void *)v49->f0x0_64;
                    v61 = (uint32_t)v50 << 3;
                    v62 = 0;
                    do {
                        v63 = *(ptr_u *)(v60 + v62);
                        if ((((void *)v63 == a2) | (v63 == NULL)) != 0) goto continue_b153;
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v63) != 0) goto continue_b153;
                        }
                        v51 = (struct s_140ba60e0_65 *)sub_144dd30d0(v63->f0x9c_32);
                        if (v51 == NULL) goto continue_b153;
                        v64 = v51->f0x7c_32;
                        v65 = (uint64_t)v64 & 0x1ffff;
                        if (v65 == 0x1ffff) goto continue_b153;
                        v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
                        if (v66 == NULL) goto continue_b153;
                        v67 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
                        if (((v67 >> 17) & 0x3ff) != v64 >> 22) goto continue_b153;
                        v68 = v66->f0x30_32;
                        if ((v67 & v68) != v68) goto continue_b153;
                        v69 = (void *)v66->f0x0_64;
                        if (v69 == NULL) goto continue_b153;
                        v70 = v69 + (uint32_t)v65 * v66->f0x8_32;
                        if (*(uint8_t *)(v70 + 48) != 3) goto continue_b153;
                        if (v70 == a2) {
                            v71 = *(ptr_u *)&g_14abb6918;
                            v72 = (uint32_t)(((uint64_t)v63 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
                            v73 = v3 == v63;
                            v74 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
                            goto L_b257;
                        }
                        if (v46 == NULL) {
                            v46 = v70;
                            v30 = v63;
                            v18 = v51->f0x94_32;
                        }
                    continue_b153:
                        v62 = v62 + 8;
                        v47 = 1;
                    } while (v61 != v62);
                } else {
                    v46 = NULL;
                    v47 = 0;
                }
            }
        }
    L_b9:
        v75 = (struct s_140ba60e0_38 *)sub_144da10f0(a2->f0x9c_32);
        if (v75 != NULL) {
            v76 = (struct s_144f3ea40_0 *)v75->f0x650_64;
            v77 = (struct s_140ba60e0_39 *)sub_144f3ea40(v76, 222);
            if (v77 != NULL) {
                v78 = v77->f0x128_32;
            } else {
                v79 = (struct s_140ba60e0_40 *)sub_144f3ea40(v76, 221);
                if (v79 == NULL) goto L_b12;
                v78 = v79->f0x510_32;
            }
            v80 = (struct s_140ba60e0_33 *)sub_144f3a220(v78);
            if (v80 == NULL) {
                v81 = __clobbered_r10;
                v80 = NULL;
                v82 = NULL;
            } else {
                if (v26 != 0) {
                    if ((uint8_t)sub_140ba7a50(v27, v80) != 0) {
                        v83 = __clobbered_r10;
                        v82 = NULL;
                        v84 = (v83 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                }
                v51 = (struct s_140ba60e0_65 *)sub_144dd30d0(v80->f0x9c_32);
                if (v51 != NULL) {
                    v85 = v51->f0x7c_32;
                    v86 = (uint64_t)v85 & 0x1ffff;
                    if (v86 == 0x1ffff) {
                        v87 = __clobbered_r10;
                        v82 = (void *)v51 + 124;
                        v84 = (v87 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v88 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3));
                    if (v88 == NULL) {
                        v89 = __clobbered_r10;
                        v82 = (void *)v51 + 124;
                        v84 = (v89 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v90 = *(uint32_u *)(v88->f0x28_64 + (v86 << 2));
                    v91 = (v90 >> 17) & 0x3ff;
                    if (v91 != v85 >> 22) {
                        v92 = v91;
                        v82 = (void *)v51 + 124;
                        v84 = (v92 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v93 = v88->f0x30_32;
                    if ((v90 & v93) != v93) {
                        v94 = v91;
                        v82 = (void *)v51 + 124;
                        v84 = (v94 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v95 = (void *)v88->f0x0_64;
                    if (v95 == NULL) {
                        v96 = v91;
                        v82 = (void *)v51 + 124;
                        v84 = (v96 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v97 = v95 + (uint32_t)v86 * v88->f0x8_32;
                    if (*(uint8_t *)(v97 + 48) != 3) {
                        v98 = v91;
                        v82 = (void *)v51 + 124;
                        v84 = (v98 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    if (v97 == a2) {
                        v99 = *(ptr_u *)&g_14abb6918;
                        v100 = (uint32_t)(((uint64_t)v80 - v99->f0x0_64) / v99->f0x8_32) & 0x1ffff;
                        v73 = v3 == v80;
                        v74 = (*(uint32_u *)(v99->f0x28_64 + ((uint64_t)v100 << 2)) & 0xfffe0000) | v100;
                        goto L_b257;
                    }
                    v84 = ((uint64_t)v91 & 0xffffffffffffff00) | 1;
                    if (v46 != NULL) {
                        v82 = (void *)v51 + 124;
                        goto L_b27;
                    }
                    v30 = v80;
                    v82 = (void *)v51 + 124;
                    v18 = v51->f0x94_32;
                    goto L_b27;
                }
                v81 = __clobbered_r10;
                v82 = NULL;
            }
            v84 = (v81 & 0xffffffffffffff00) | 1;
            goto L_b27;
        }
    L_b12:
        if ((v47 | v29) == 0) {
            v101 = v2->f0x80_32;
            v102 = (uint64_t)v101 & 0x1ffff;
            if (v102 != 0x1ffff) {
                v103 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3));
                if (v103 != NULL) {
                    v104 = v103->f0x30_32;
                    v105 = *(uint32_u *)(v103->f0x28_64 + (v102 << 2));
                    v106 = (struct s_140ba60e0_54 *)((((v101 >> 22) ^ ((v105 >> 17) & 0x3ff)) | ((v105 & v104) ^ v104)) == 0 ? v103->f0x8_32 * (uint32_t)v102 + v103->f0x0_64 : 0);
                    if (v106 != NULL && (void *)v106 != a2 && v106->f0x30_8 == 3) {
                        if (v26 == 0) goto L_b78;
                        if ((uint8_t)sub_140ba7a50(v27, v106) == 0) goto L_b78;
                    }
                }
            }
            v107 = v2->f0x84_32;
            v108 = (uint64_t)v107 & 0x1ffff;
            if (v108 == 0x1ffff) {
                v82 = NULL;
                goto L_b16;
            }
            v109 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v107 >> 17) & 0x1f) << 3));
                    if (__builtin_expect(!!(v91 != v85 >> 22), 0)) {
                v82 = NULL;
                goto L_b16;
            }
            v110 = v109->f0x30_32;
            v111 = *(uint32_u *)(v109->f0x28_64 + (v108 << 2));
            v112 = (void *)((((v107 >> 22) ^ ((v111 >> 17) & 0x3ff)) | ((v111 & v110) ^ v110)) != 0 ? 0 : v109->f0x8_32 * (uint32_t)v108 + v109->f0x0_64);
            if (((v112 == a2) | (v112 == NULL)) != 0) {
                v82 = NULL;
                goto L_b16;
            }
            if (*(uint8_t *)(v112 + 48) != 3) {
                v82 = NULL;
                goto L_b16;
            }
            if (v26 != 0) {
                if ((uint8_t)sub_140ba7a50(v27, v112) != 0) {
                    v82 = NULL;
                    goto L_b16;
                }
            }
            v113 = *(ptr_u *)&g_14abb6918;
            v114 = v113->f0x8_32;
            v115 = v112 - v113->f0x0_64;
            goto L_b209;
        }
        v84 = 0;
        v80 = NULL;
        v82 = NULL;
    L_b27:
        v116 = v2->f0x80_32;
        v117 = (uint64_t)v116 & 0x1ffff;
        if (v117 != 0x1ffff) {
            v118 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v116 >> 17) & 0x1f) << 3));
            if (v118 != NULL) {
                v119 = (struct s_140ba60e0_37 *)v118->f0x0_64;
                v120 = *(uint32_u *)(v118->f0x28_64 + (v117 << 2));
                v106 = (void *)v119 + v118->f0x8_32 * (uint32_t)v117;
                v121 = (void *)v106 == v32;
                if (((v120 >> 17) & 0x3ff) == v116 >> 22) {
                    v122 = v118->f0x30_32;
                    if ((v120 & v122) == v122 && v119 != NULL) {
                        if ((v121 & v29) == 0) {
                            v123 = ((void *)v106 == v80) & (uint8_t)v84;
                            v124 = ((uint64_t)v122 & 0xffffffffffffff00) | v123;
                            if (!v45 && v123 == 0) {
                                if (((v47 ^ 1) | (v106->f0x30_8 != 3)) == 0) {
                                    if ((void *)v3 == v106) goto L_b28;
                                    v124 = sub_140ba7ac0(v3, v106);
                                } else {
                                    v124 = 0;
                                }
                            }
                            if ((void *)v106 != a2 && (uint8_t)v124 == 0 && v106->f0x30_8 == 3) {
                                if (v26 == 0) goto L_b78;
                                if ((uint8_t)sub_140ba7a50(v27, v106) == 0) goto L_b78;
                            }
                        }
                    }
                }
            }
        }
    L_b28:
        v125 = v2->f0x84_32;
        v126 = (uint64_t)v125 & 0x1ffff;
        if (v126 != 0x1ffff) {
            v127 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v125 >> 17) & 0x1f) << 3));
            if (v127 != NULL) {
                v128 = (struct s_140ba60e0_37 *)v127->f0x0_64;
                v129 = *(uint32_u *)(v127->f0x28_64 + (v126 << 2));
                v130 = (void *)v128 + v127->f0x8_32 * (uint32_t)v126;
                v131 = v130 == v32;
                if (((v129 >> 17) & 0x3ff) == v125 >> 22) {
                    v132 = v127->f0x30_32;
                    if ((v129 & v132) == v132 && v128 != NULL && (v29 & v131) == 0) {
                        v133 = (uint8_t)v84 & (v130 == v80);
                        v134 = (v84 & 0xffffffffffffff00) | v133;
                        if (!v45 && v133 == 0) {
                            if (((v47 ^ 1) | (*(uint8_t *)(v130 + 48) != 3)) != 0) {
                                v134 = 0;
                            } else {
                                if (v3 == v130) goto L_b16;
                                v134 = sub_140ba7ac0(v3, v130);
                            }
                        }
                        if (v130 != a2 && (uint8_t)v134 == 0 && *(uint8_t *)(v130 + 48) == 3) {
                            if (v26 != 0) {
                                if ((uint8_t)sub_140ba7a50(v27, v130) != 0) goto L_b17;
                            }
                            v113 = *(ptr_u *)&g_14abb6918;
                            v114 = v113->f0x8_32;
                            v115 = v130 - v113->f0x0_64;
                            goto L_b209;
                        }
                    }
                }
            }
        }
    L_b16:
    L_b17:
        if ((((void *)v30 == a2) | (v30 == NULL)) == 0) {
            if (v26 != 0) {
                if ((uint8_t)sub_140ba7a50(v27, v30) != 0) goto L_b18;
            }
            v135 = *(ptr_u *)&g_14abb6918;
            v136 = (uint32_t)(((uint64_t)v30 - v135->f0x0_64) / v135->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2)) & 0xfffe0000) | v136;
            a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v30) << 2) + 4) : 4;
            a1->f0x8_32 = v18;
            return v18;
        }
    L_b18:
        v137 = v2->f0x88_32;
        v138 = (uint64_t)v137 & 0x1ffff;
        if (v138 != 0x1ffff) {
            v139 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v137 >> 17) & 0x1f) << 3));
            if (v139 != NULL) {
                v140 = v139->f0x30_32;
                v141 = *(uint32_u *)(v139->f0x28_64 + (v138 << 2));
                v142 = (void *)((((v137 >> 22) ^ ((v141 >> 17) & 0x3ff)) | ((v141 & v140) ^ v140)) == 0 ? v139->f0x8_32 * (uint32_t)v138 + v139->f0x0_64 : 0);
                if (v142 != NULL && v142 != a2 && *(uint8_t *)(v142 + 48) == 3) {
                    if (v26 != 0) {
                        if ((uint8_t)sub_140ba7a50(v27, v142) != 0) goto L_b19;
                    }
                    v143 = *(ptr_u *)&g_14abb6918;
                    v144 = (uint32_t)(((uint64_t)v142 - v143->f0x0_64) / v143->f0x8_32) & 0x1ffff;
                    a1->f0x0_32 = (*(uint32_u *)(v143->f0x28_64 + ((uint64_t)v144 << 2)) & 0xfffe0000) | v144;
                    a1->f0x4_32 = 11;
                    v18 = v2->f0xa0_32;
                    a1->f0x8_32 = v18;
                    return v18;
                }
            }
        }
    L_b19:
        if (v31 != NULL) {
            v145 = v31->f0x4_32;
            v146 = (uint64_t)v145 & 0x1ffff;
            if (v146 != 0x1ffff) {
                v147 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v145 >> 17) & 0x1f) << 3));
                if (v147 != NULL) {
                    v148 = v147->f0x30_32;
                    v149 = *(uint32_u *)(v147->f0x28_64 + (v146 << 2));
                    v150 = (void *)((((v145 >> 22) ^ ((v149 >> 17) & 0x3ff)) | ((v149 & v148) ^ v148)) == 0 ? v147->f0x8_32 * (uint32_t)v146 + v147->f0x0_64 : 0);
                    if (((v150 == a2) | (v150 == NULL)) == 0 && *(uint8_t *)(v150 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v150) != 0) goto L_b65;
                        }
                        v151 = *(ptr_u *)&g_14abb6918;
                        v152 = (uint32_t)(((uint64_t)v150 - v151->f0x0_64) / v151->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v151->f0x28_64 + ((uint64_t)v152 << 2)) & 0xfffe0000) | v152;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v150) << 2) + 5) : 5;
                        v18 = v31->f0x1c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        L_b65:
            v153 = v31->f0x8_32;
            v154 = (uint64_t)v153 & 0x1ffff;
            if (v154 != 0x1ffff) {
                v155 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v153 >> 17) & 0x1f) << 3));
                if (v155 != NULL) {
                    v156 = v155->f0x30_32;
                    v157 = *(uint32_u *)(v155->f0x28_64 + (v154 << 2));
                    v158 = (void *)((((v153 >> 22) ^ ((v157 >> 17) & 0x3ff)) | ((v157 & v156) ^ v156)) == 0 ? v155->f0x8_32 * (uint32_t)v154 + v155->f0x0_64 : 0);
                    if (((v158 == a2) | (v158 == NULL)) == 0 && *(uint8_t *)(v158 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v158) != 0) goto L_b20;
                        }
                        v159 = *(ptr_u *)&g_14abb6918;
                        v160 = (uint32_t)(((uint64_t)v158 - v159->f0x0_64) / v159->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v159->f0x28_64 + ((uint64_t)v160 << 2)) & 0xfffe0000) | v160;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v158) << 2) + 5) : 5;
                        v18 = v31->f0x20_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        }
    L_b20:
        if (!v45) {
            v161 = v3->f0x9c_32;
            v162 = (struct s_140ba60e0_42 *)sub_140ba7a20(v161);
            if (v162 != NULL) {
                v163 = v162->f0x8_16;
                if (v163 != 0) {
                    if ((void *)v3 != a2) {
                        if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) goto L_140ba62ab;
                        v164 = (struct s_140ba60e0_69 *)sub_144dd30d0(v161);
                        if (v164 != NULL) {
                            v165 = v164->f0x80_32;
                            v166 = (uint64_t)v165 & 0x1ffff;
                            if (v166 != 0x1ffff) {
                                v167 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v165 >> 17) & 0x1f) << 3));
                                if (v167 != NULL) {
                                    v168 = v167->f0x30_32;
                                    v169 = *(uint32_u *)(v167->f0x28_64 + (v166 << 2));
                                    v170 = (void *)((((v165 >> 22) ^ ((v169 >> 17) & 0x3ff)) | ((v169 & v168) ^ v168)) == 0 ? v167->f0x8_32 * (uint32_t)v166 + v167->f0x0_64 : 0);
                                    if (((v170 == a2) | (v170 == NULL)) == 0 && *(uint8_t *)(v170 + 48) == 3) {
                                        if (v26 != 0) {
                                            if ((uint8_t)sub_140ba7a50(v27, v170) != 0) goto L_b179;
                                        }
                                        v171 = *(ptr_u *)&g_14abb6918;
                                        v172 = (uint32_t)(((uint64_t)v170 - v171->f0x0_64) / v171->f0x8_32) & 0x1ffff;
                                        a1->f0x0_32 = (*(uint32_u *)(v171->f0x28_64 + ((uint64_t)v172 << 2)) & 0xfffe0000) | v172;
                                        a1->f0x4_32 = ((uint64_t)(v3 != v170) << 2) + 5;
                                        v18 = v164->f0x98_32;
                                        a1->f0x8_32 = v18;
                                        return v18;
                                    }
                                }
                            }
                        L_b179:
                            v173 = v164->f0x84_32;
                            v174 = (uint64_t)v173 & 0x1ffff;
                            if (v174 != 0x1ffff) {
                                v175 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v173 >> 17) & 0x1f) << 3));
                                if (v175 != NULL) {
                                    v176 = v175->f0x30_32;
                                    v177 = *(uint32_u *)(v175->f0x28_64 + (v174 << 2));
                                    v178 = (void *)((((v173 >> 22) ^ ((v177 >> 17) & 0x3ff)) | ((v177 & v176) ^ v176)) == 0 ? v175->f0x8_32 * (uint32_t)v174 + v175->f0x0_64 : 0);
                                    if (((v178 == a2) | (v178 == NULL)) == 0 && *(uint8_t *)(v178 + 48) == 3) {
                                        if (v26 != 0) {
                                            if ((uint8_t)sub_140ba7a50(v27, v178) != 0) goto L_b180;
                                        }
                                        v179 = *(ptr_u *)&g_14abb6918;
                                        v180 = (uint32_t)(((uint64_t)v178 - v179->f0x0_64) / v179->f0x8_32) & 0x1ffff;
                                        a1->f0x0_32 = (*(uint32_u *)(v179->f0x28_64 + ((uint64_t)v180 << 2)) & 0xfffe0000) | v180;
                                        a1->f0x4_32 = ((uint64_t)(v3 != v178) << 2) + 5;
                                        v18 = v164->f0x9c_32;
                                        a1->f0x8_32 = v18;
                                        return v18;
                                    }
                                }
                            }
                        }
                    }
                L_b180:
                    v181 = (void *)v162->f0x0_64;
                    v182 = (uint32_t)v163 << 3;
                    v183 = 0;
                    do {
                        v184 = *(ptr_u *)(v181 + v183);
                        if ((((void *)v184 == a2) | (v184 == NULL)) != 0) goto continue_b182;
                        v185 = (struct s_140ba60e0_71 *)sub_144dd30d0(v184->f0x9c_32);
                        if (v185 == NULL) goto continue_b182;
                        v186 = v185->f0x80_32;
                        v187 = (uint64_t)v186 & 0x1ffff;
                        if (v187 != 0x1ffff) {
                            v188 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v186 >> 17) & 0x1f) << 3));
                            if (v188 != NULL) {
                                v189 = v188->f0x30_32;
                                v190 = *(uint32_u *)(v188->f0x28_64 + (v187 << 2));
                                if ((((v186 >> 22) ^ ((v190 >> 17) & 0x3ff)) | ((v190 & v189) ^ v189)) == 0) {
                                    v191 = (struct s_140ba60e0_74 *)((uint32_t)v187 * v188->f0x8_32 + v188->f0x0_64);
                                } else {
                                    v191 = NULL;
                                }
                                if ((((void *)v191 == a2) | (v191 == NULL)) == 0 && v191->f0x30_8 == 3) {
                                    if (v26 != 0) {
                                        if ((uint8_t)sub_140ba7a50(v27, v191) != 0) goto L_b185;
                                    }
                                    v192 = *(ptr_u *)&g_14abb6918;
                                    v193 = (uint32_t)(((uint64_t)v191 - v192->f0x0_64) / v192->f0x8_32) & 0x1ffff;
                                    a1->f0x0_32 = (*(uint32_u *)(v192->f0x28_64 + ((uint64_t)v193 << 2)) & 0xfffe0000) | v193;
                                    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((void *)v3 != v191) << 2) + 5) : 5;
                                    v18 = v185->f0x98_32;
                                    a1->f0x8_32 = v18;
                                    return v18;
                                }
                            }
                        }
                    L_b185:
                        v194 = v185->f0x84_32;
                        v195 = (uint64_t)v194 & 0x1ffff;
                        if (v195 == 0x1ffff) goto continue_b182;
                        v196 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v194 >> 17) & 0x1f) << 3));
                        if (v196 == NULL) goto continue_b182;
                        v197 = v196->f0x30_32;
                        v198 = *(uint32_u *)(v196->f0x28_64 + (v195 << 2));
                        if ((((v194 >> 22) ^ ((v198 >> 17) & 0x3ff)) | ((v198 & v197) ^ v197)) == 0) {
                            v199 = (struct s_140ba60e0_75 *)((uint32_t)v195 * v196->f0x8_32 + v196->f0x0_64);
                        } else {
                            v199 = NULL;
                        }
                        if ((((void *)v199 == a2) | (v199 == NULL)) != 0 || v199->f0x30_8 != 3) goto continue_b182;
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v199) != 0) goto continue_b182;
                        }
                        v200 = *(ptr_u *)&g_14abb6918;
                        v201 = (uint32_t)(((uint64_t)v199 - v200->f0x0_64) / v200->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v200->f0x28_64 + ((uint64_t)v201 << 2)) & 0xfffe0000) | v201;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((void *)v3 != v199) << 2) + 5) : 5;
                        v18 = v185->f0x9c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    continue_b182:
                        v183 = v183 + 8;
                    } while (v182 != v183);
                }
            }
        }
    L_140ba62ab:
        if (v82 != NULL) {
            v202 = v82->f0x4_32;
            v203 = (uint64_t)v202 & 0x1ffff;
            if (v203 != 0x1ffff) {
                v204 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v202 >> 17) & 0x1f) << 3));
                if (v204 != NULL) {
                    v205 = v204->f0x30_32;
                    v206 = *(uint32_u *)(v204->f0x28_64 + (v203 << 2));
                    v207 = (void *)((((v202 >> 22) ^ ((v206 >> 17) & 0x3ff)) | ((v206 & v205) ^ v205)) == 0 ? v204->f0x8_32 * (uint32_t)v203 + v204->f0x0_64 : 0);
                    if (((v207 == a2) | (v207 == NULL)) == 0 && *(uint8_t *)(v207 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v207) != 0) goto L_140ba7038;
                        }
                        v208 = *(ptr_u *)&g_14abb6918;
                        v209 = (uint32_t)(((uint64_t)v207 - v208->f0x0_64) / v208->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v208->f0x28_64 + ((uint64_t)v209 << 2)) & 0xfffe0000) | v209;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v207) << 2) + 5) : 5;
                        v18 = v82->f0x1c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        L_140ba7038:
            v210 = v82->f0x8_32;
            v211 = (uint64_t)v210 & 0x1ffff;
            if (v211 != 0x1ffff) {
                v212 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v210 >> 17) & 0x1f) << 3));
                if (v212 != NULL) {
                    v213 = v212->f0x30_32;
                    v214 = *(uint32_u *)(v212->f0x28_64 + (v211 << 2));
                    v215 = (void *)((((v210 >> 22) ^ ((v214 >> 17) & 0x3ff)) | ((v214 & v213) ^ v213)) == 0 ? v212->f0x8_32 * (uint32_t)v211 + v212->f0x0_64 : 0);
                    if (((v215 == a2) | (v215 == NULL)) == 0 && *(uint8_t *)(v215 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v215) != 0) goto L_140ba62b1;
                        }
                        v216 = *(ptr_u *)&g_14abb6918;
                        v217 = (uint32_t)(((uint64_t)v215 - v216->f0x0_64) / v216->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v216->f0x28_64 + ((uint64_t)v217 << 2)) & 0xfffe0000) | v217;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v215) << 2) + 5) : 5;
                        v18 = v82->f0x20_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        }
    L_140ba62b1:
        v218 = v2->f0x8c_32;
        v219 = (uint64_t)v218 & 0x1ffff;
        if (v219 == 0x1ffff) {
            return v218;
        }
        v220 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v218 >> 17) & 0x1f) << 3));
        if (v220 == NULL) {
            return v218;
        }
        v221 = v220->f0x30_32;
        v222 = *(uint32_u *)(v220->f0x28_64 + (v219 << 2));
        v223 = ((v218 >> 22) ^ ((v222 >> 17) & 0x3ff)) | ((v222 & v221) ^ v221);
        v224 = (void *)(v223 == 0 ? v220->f0x8_32 * (uint32_t)v219 + v220->f0x0_64 : 0);
        v225 = v224 == NULL;
        v226 = ((uint64_t)v223 & 0xffffffffffffff00) | v225;
        if (((v224 == a2) | v225) != 0 || *(uint8_t *)(v224 + 48) != 3) {
            return v226;
        }
        if (v26 != 0) {
            v227 = sub_140ba7a50(v27, v224);
            if ((uint8_t)v227 != 0) {
                return v227;
            }
        }
        v228 = *(ptr_u *)&g_14abb6918;
        v229 = (uint32_t)(((uint64_t)v224 - v228->f0x0_64) / v228->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v228->f0x28_64 + ((uint64_t)v229 << 2)) & 0xfffe0000) | v229;
        a1->f0x4_32 = 12;
        v18 = v2->f0xa4_32;
    } else {
        v4 = v2->f0x7c_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return v5;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            return v5;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) {
            return v5;
        }
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 != v9) {
            return v5;
        }
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) {
            return v5;
        }
        v12 = (uint32_t)v5 * v6->f0x8_32;
        v13 = (uint64_t)v11 + v12;
        if (v13 == (uint64_t)a2 || *(uint8_t *)(v13 + 48) != 3) {
            return v12;
        }
        v14 = (struct s_140ba60e0_47 *)sub_1406295b0(v1);
        if (v14 != NULL) {
            v15 = (struct s_140ba60e0_48 *)v14->f0x18_64;
            if (v15 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15, v9, v10, v8)   != 0) {
                    if (sub_144f200a0(v15->f0xe8_32) == v13) goto L_b95;
                }
            }
        }
        if (v3 != NULL) {
            if ((void *)v3 != a2) {
                if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) goto L_b59;
            }
            if ((uint64_t)v3 != v13) {
                if ((uint8_t)sub_140ba7ac0(v3, v13) == 0) goto L_b59;
            }
            v16 = *(ptr_u *)&g_14abb6918;
            v17 = (uint32_t)((v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            a1->f0x4_32 = 2;
            v18 = v2->f0x94_32;
            a1->f0x8_32 = v18;
            return v18;
        }
    L_b59:
        v19 = (struct s_140ba60e0_49 *)sub_144da10f0(a2->f0x9c_32);
        if (v19 != NULL) {
            v20 = (struct s_144f3ea40_0 *)v19->f0x650_64;
            v21 = (struct s_140ba60e0_50 *)sub_144f3ea40(v20, 222);
            if (v21 != NULL) {
                v22 = v21->f0x128_32;
            } else {
                v23 = (struct s_140ba60e0_51 *)sub_144f3ea40(v20, 221);
                if (v23 == NULL) goto L_140ba65a0;
                v22 = v23->f0x510_32;
            }
            if (sub_144f3a220(v22) == v13) goto L_b95;
        }
    L_140ba65a0:
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = (uint32_t)((v13 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        a1->f0x4_32 = 1;
        v18 = v2->f0x94_32;
    }
    a1->f0x8_32 = v18;
    return v18;
L_b257:
    a1->f0x0_32 = v74;
    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)!v73 << 2) + 3) : 3;
    v18 = v51->f0x94_32;
    a1->f0x8_32 = v18;
    return v18;
L_b78:
    v230 = *(ptr_u *)&g_14abb6918;
    v231 = (uint32_t)(((uint64_t)v106 - v230->f0x0_64) / v230->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v230->f0x28_64 + ((uint64_t)v231 << 2)) & 0xfffe0000) | v231;
    a1->f0x4_32 = 10;
    v18 = v2->f0x98_32;
    a1->f0x8_32 = v18;
    return v18;
L_b209:
    v232 = (uint32_t)((uint64_t)v115 / v114) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v232 << 2)) & 0xfffe0000) | v232;
    a1->f0x4_32 = 10;
    v18 = v2->f0x9c_32;
    a1->f0x8_32 = v18;
    return v18;
L_b95:
    v233 = *(ptr_u *)&g_14abb6918;
    v234 = (uint32_t)((v13 - v233->f0x0_64) / v233->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v233->f0x28_64 + ((uint64_t)v234 << 2)) & 0xfffe0000) | v234;
    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((uint64_t)v3 != v13) << 2) + 2) : 2;
    v18 = v2->f0x94_32;
    a1->f0x8_32 = v18;
    return v18;
}

struct s_140ba7a00_0 *sub_140ba7a00(struct s_140ba7a00_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_32 = 0;
    return a1;
}

void *sub_140ba7a20(uint32_t a1)
{
    struct s_140ba7a20_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ba7a20_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10c0_64;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 1752);
}

int8_t sub_140ba7a50(struct s_140ba7a50_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint8_t v7;

    v1 = a1->f0x3194_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 6);
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            if (sub_144f3a220(*(uint32_u *)(v4 + 0x31d8)) == (uint64_t)a2) {
                v5 = sub_144fd53c0();
                v6 = sub_144e3f230(*(uint32_u *)(v4 + 0x31f0), (uint32_t)v5);
                if ((uint8_t)v6 != 0) {
                    v7 = 1;
                    break;
                }
            }
            v3 = v3 + 96;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v7 = 0;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_140ba7ac0(struct s_140ba7ac0_0 *a1, void *a2)
{
    struct s_140ba7ac0_32 *v1;
    struct s_140ba7ac0_33 *v2;

    if (a1 != NULL && a2 != NULL) {
        v1 = (struct s_140ba7ac0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140ba7ac0_33 *)v1->f0x10c0_64;
            if (v2 != NULL) {
                return sub_140ba7b20(v2->f0x6d8_64, v2->f0x6e0_16, a2);
            }
        }
    }
    return 0;
}

int8_t sub_140ba7b20(void *a1, uint16_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a3), 0)) {
            v1 = 1;
        } else {
            v2 = a2;
            v3 = v2 - 1;
            v4 = 0;
            for (;;) {
                if (v3 == v4) {
                    v5 = v2;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint64_u *)(a1 + (v4 << 3) + 8) == (uint64_t)a3) break;
                v4 = v5;
            }
            v1 = v5 < v2;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140ba7b60(uint8_t a1)
{
    struct s_140ba7b60_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_14526e560() != 0), 1)) {
        v1 = *(ptr_u *)&g_147c32a30;
        v2 = v1->f0x150_16;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return (uint64_t)v1 + 232;
        }
        v3 = (uint32_t)1 << (a1 & 0x1f);
        v4 = (void *)v1->f0x148_64;
        v5 = (uint64_t)v2 * 100;
        while ((*(uint32_u *)v4 & v3) == 0) {
            if (v5 == 100) {
                return (uint64_t)v1 + 232;
            }
            v4 = v4 + 100;
            v5 = v5 - 100;
        }
        return (uint64_t)v4 + 4;
    }
    return 0;
}

void sub_140ba7bc0(struct s_140ba7bc0_0 *a1, float a2, float a3, struct s_140ba7bc0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v7, v10, v12;
    bool v5;
    uint64_t v6, v8, v11;
    int64_t v9;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if ((uint8_t)sub_140ba5850(a1->f0x19bc_32, a1->f0x19c0_32) != 0) {
            v1 = a1->f0x19d0_32;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = v1;
            } else {
                if (a1->f0x18c4_32 != a1->f0x18ac_32) goto L_b1;
                v3 = a4->f0x1a0_32;
                if (v3 == 0) goto L_b1;
                v4 = a4->f0x1a4_32;
                if ((uint8_t)sub_144f982f0(v3 + v4) != 0) goto L_b1;
                v5 = f32_unordered(a2, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(a2, 0.0f) && !v5), 0)) {
                    if (a3 == 0.0f) goto L_b1;
                }
                v6 = *(uint64_u *)&g_146df5b88;
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v8;
                v9 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (a3 - a2) * 3.051851e-5f, a2) * 1000.0f);
                v10 = v9 + (uint64_t)v7;
                a1->f0x19d0_32 = v10;
                v11 = sub_1401a7910(v10);
                v12 = (uint32_t)v9 + v7;
                a4->f0x1a8_32 = (uint32_t)v11 - v4;
                if (v12 == 0) goto L_b1;
                v2 = v12;
            }
            if ((uint8_t)sub_144db7770(v2) == 0) {
                return;
            }
        }
    }
L_b1:
    sub_140ba5c50((void *)a1 + 6588);
    a1->f0x19c8_32 = 0;
    a1->f0x19d0_32 = 0;
    sub_1450703d0(a1, (void *)a1 + 6316, 0); return;
}
