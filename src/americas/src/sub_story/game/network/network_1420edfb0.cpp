#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420edfb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146600b30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x18_32)));
    if (__builtin_expect(!!(v1 == 0 || v2 == 0 || v3 == 0), 0)) {
        return 0;
    }
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, local_68);
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, local_78);
    local_58 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_58, local_88);
    if (__builtin_expect(!!(this->f0x20_8 == 1), 0)) {
        v4 = v_shuffle32x4(0, *(uint128_u *)local_78, 0, 1, 6, 7);
        v5 = v_shuffle32x4(0, *(uint128_u *)local_88, 0, 1, 6, 7);
        *(uint128_t *)local_68 = v_shuffle32x4(0, *(uint128_u *)local_68, 0, 1, 6, 7);
        *(uint128_t *)local_78 = v4;
        *(uint128_t *)local_88 = v5;
    }
    if (__builtin_expect(!!(this->f0x21_8 == 1), 0)) {
        *(uint32_u *)&local_78[8] = 0;
        *(uint32_u *)&local_68[8] = 0;
        *(uint32_u *)&local_88[8] = 0;
    }
    v6 = *(uint128_t *)local_88;
    v7 = v_fsub32x4(*(uint128_t *)local_68, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fsub32x4(*(uint128_t *)local_78, v6);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = this->f0x1c_32;
    return (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
