#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408007d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"

int32_t sub_1408007d0(struct s_1408007d0_0 *a1, void *a2, void *a3, struct class_14667bba0 *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v14;
    float v3;
    uint64_t v7, v8, v15;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x50_32;
    v3 = a1->f0x54_f32 - a1->f0x50_f32;
    v4 = v_fsub32x4(*(uint128_t *)a3, v1);
    *(uint128_t *)local_a8 = v1;
    v5 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    *(uint128_t *)&local_a8[16] = v4;
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)&local_a8[48] = v5;
    if ((uint8_t)sub_1453e6c90(local_a8, a4, local_d8) != 0) {
        v6 = *(uint128_t *)&local_d8[32];
        if ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v7 = a5;
            v8 = a4->vt->vf10(a4, 0);
            v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = *(uint128_t *)&local_d8[16];
            local_e8 = *(uint128_t *)&local_d8[32];
            local_f8 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v5), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6));
            v14 = *(uint128_t *)local_d8;
            local_108 = v13;
            local_118 = v14;
            v15 = sub_144fdd1c0(a1, &local_118, &local_108, &local_f8, &local_e8, v8, v7);
            return v15;
        }
    }
    return 0;
}
