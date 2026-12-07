#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74db0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"

uint64_t class_1466247c0::vf19(uint64_t a2, struct s_140674770_0 *a3, uint128_t a4)
{
    return this->sub_142a74dc0(a3, a4);
}

uint64_t class_1466247c0::sub_142a74dc0(struct s_140674770_0 *a2, uint128_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[80];

    v1 = this->f0x42_8;
    if ((uint32_t)((uint64_t)v1 - 1) > 1) {
        if (v1 != 0) {
            v2 = 0;
        } else {
            *(v256_u *)&local_68[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            this->sub_142a74e70(local_68, a3);
            v2 = sub_142a74860(a2, local_68);
        }
    } else {
        *(uint128_t *)local_68 = 0;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        local_88 = *(uint128_t *)(((char *)((void *)this)) + 48);
        local_78 = v3;
        sub_142a750a0(((struct s_1400044d0_16 *)(&local_78)), ((struct s_140005030_32 *)(&local_88)), local_68, a3);
        local_98 = *(uint128_t *)local_68;
        v2 = sub_140674770(a2, &local_98);
    }
    return v2;
}

int32_t class_1466247c0::sub_142a74e70(void *a2, float a3)
{
    int32_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;

    v1 = (int16_t)this->f0x40_16;
    v2 = (float)v1;
    v3 = (uint128_t)as_u32(v2 * 0.017453292f);
    v4 = (uint128_t)as_u32(v2 * 0.01111111f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v7 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmuladd32x4(v_fmul32x4(v10, v11), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v15 = v_select32x4(v_eq32x4(v9, 0), v14, v13);
    v16 = v_select32x4(v_sub32x4(0, v9), v14, v13);
    v17 = this->f0x28_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = this->f0x20_32;
    v24 = this->f0x24_32;
    v25 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v12, 0x3f000000), insert128(v18, as_u32(as_f32((uint32_t)v18) * a3), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 3, 3), 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_fneg32x4(v18), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v20, 0, 4, -1, -1), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, -1, -1), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
    *(uint128_t *)a2 = v_fadd32x4(v26, v25) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fsub32x4(v25, v26);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(0, v20, 4, 1, 2, 3), v19, 0, 4, 1, 5);
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
    *(uint64_u *)(((char *)(a2)) + 64) = 0;
    *(uint64_u *)(((char *)(a2)) + 72) = 0x3f8000003f800000;
    return v1;
}

void sub_142a750a0(struct s_142a750a0_0 *a1, struct s_142a750a0_1 *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)a1, insert128(a4, as_u32(as_f32((uint32_t)a4) * a1->f0x8_f32), 0, 32), 0, 1, 4, 3), v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0)), 0, 1, 2, 7);
    return;
}

uint64_t class_1466247c0::vf20(struct s_140005a50_0 *a2)
{
    uint8_t v1, v12;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20;
    uint32_t v11;
    bool v13;
    uint64_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[80];

    v1 = this->f0x42_8;
    if ((uint32_t)((uint64_t)v1 - 1) > 1) {
        if (v1 != 0) {
            return 0;
        }
        *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        this->sub_142a74e70(local_78, 1.0f);
        v2 = *(uint128_t *)&local_78[32];
        v3 = *(uint128_t *)&local_78[64];
        v4 = *(uint128_t *)&local_78[48];
        v5 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v7 = a2->f0x4_32;
        v8 = a2->f0x0_32;
        v9 = a2->f0x8_32;
        v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v11 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_78, v10) & v_fcmp_ole32x4(v10, *(uint128_u *)&local_78[16]));
        v12 = ~(uint8_t)v11;
        v13 = (v12 & 7) == 0;
        v14 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
    } else {
        *(uint128_t *)local_78 = 0;
        v15 = *(uint128_t *)(((char *)((void *)this)) + 32);
        local_98 = *(uint128_t *)(((char *)((void *)this)) + 48);
        local_88 = v15;
        sub_142a750a0(((struct s_1400044d0_16 *)(&local_88)), ((struct s_140005030_32 *)(&local_98)), local_78, 1.0f);
        *(float_u *)&local_78[12] = *(float_u *)&local_78[12] - *(float_u *)&g_14999aa9c;
        v16 = *(uint128_t *)local_78;
        v17 = v_fsub32x4(v16, *(uint128_u *)a2);
        v18 = v_fmul32x4(v16, v16);
        v19 = v_fmul32x4(v17, v17);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v13 = (v_fcmp_ugt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v14 = v1;
    }
    return (v14 & 0xffffffffffffff00) | (uint8_t)v13;
}
