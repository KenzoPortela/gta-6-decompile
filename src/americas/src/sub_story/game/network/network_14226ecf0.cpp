#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226ecf0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce900.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"

int8_t sub_14226ecf0(struct s_14226ecf0_0 *a1, void *a2)
{
    struct s_14226ecf0_32 *v1;
    struct s_14226ecf0_33 *v2;
    int32_t v3;

    v1 = (struct s_14226ecf0_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = (struct s_14226ecf0_33 *)v1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xc31e8875)   != 0) {
            v3 = f32_to_i32_trunc(v2->f0x28_f32 * 57.295776f);
            *(uint16_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_14226ed40(struct s_14226ed40_0 *a1, void *a2)
{
    struct s_14226ed40_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_14226ed40_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = VCALL(v2, 0)(v2, 0xc31e8875);
        if ((uint8_t)v3 != 0) {
            v4 = *(uint128_t *)(((char *)(v2)) + 48);
            *(uint128_t *)a2 = v_fadd32x4(v4, v4);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14226ed90(struct class_146197590 *a1, uint64_t a2, struct s_142a74860_0 *a3, float a4)
{
    uint64_t v1;
    int32_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint16_t local_fa;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint8_t local_d8[80];

    if (sub_140655950(a1->f0x20_32) == 0) {
        v1 = 0;
    } else {
        ((struct class_146197590 *)(a1))->vf5(local_e8);
        sub_14226ed40(a1, &local_f8);
        sub_14226ecf0(a1, &local_fa);
        v2 = (int16_t)local_fa;
        *(float_u *)&local_e8[8] = a4 * *(float_u *)&local_e8[8];
        v3 = (float)v2;
        v4 = *(uint32_u *)&local_e8[8];
        v5 = (uint128_t)as_u32(v3 * 0.01111111f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (uint128_t)as_u32(v3 * 0.017453292f);
        v8 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v6, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v16 = v_select32x4(v_eq32x4(v14, 0), v15, v13);
        v17 = v_select32x4(v_sub32x4(0, v14), v15, v13);
        v18 = local_f8;
        v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_fmul32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = *(uint32_u *)&local_e8[4];
        v24 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v18, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 3, 3), 0, 4, 1, 5);
        v25 = *(uint32_u *)local_e8;
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 0, 4, -1, -1)))));
        *(uint128_t *)local_d8 = v_fadd32x4(v24, v26) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_d8[16] = v_fsub32x4(v24, v26);
        *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_shuffle32x4(0, v20, 4, 1, 2, 3), v19, 0, 4, 1, 5);
        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
        *(uint64_u *)&local_d8[64] = 0;
        *(uint64_u *)&local_d8[72] = 0x3f8000003f800000;
        v1 = sub_142a74860(a3, local_d8);
    }
    return v1;
}

int32_t sub_14226f050(struct class_146197590 *a1, struct s_140c9dc90_0 *a2)
{
    float v1;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146197590 *)(a1))->vf5(&local_38);
    sub_14226ed40(a1, &local_48);
    sub_14226ecf0(a1, &local_7a);
    sub_140c9dc90(a2);
    local_58 = local_38;
    sub_140c9dcd0(a2, &local_58);
    v1 = (float)(int32_t)(int16_t)local_7a * 0.017453292f;
    local_78 = local_48;
    local_68 = 0;
    return sub_142a72030(a2, 0, &local_68, &local_78, v1);
}
