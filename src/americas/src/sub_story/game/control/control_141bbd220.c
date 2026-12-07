#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/streaming/streaming_145722eb0.h"
#include "americas/src/sub_story/game/network/network_1458a8d30.h"

uint64_t sub_141bbd220(struct s_140f3aef0_0 *a1, struct s_141bbd220_1 *a2)
{
    struct s_141bbd220_32 *v1, *v7, *v10, *v12, *v14;
    uint64_t v2, v4, v5, v6;
    uint128_t v3, v8, v9, v11, v13, v15, v16, v17;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_141bbd220_32 *)a2->f0x18_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x1180f0b8)   != 0), 0)) {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[20] = 0x3f800000;
        *(uint32_u *)&local_78[40] = 0x3f800000;
        v2 = VCALL(v1, 4)(v1, &local_78[48]);
        v3 = *(uint128_t *)&v1->f0x20_32;
        local_148 = v3;
        local_138 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = (uint64_t)&local_138;
        v5 = (uint64_t)&local_148;
        v6 = (uint64_t)local_78;
    } else {
        v7 = (struct s_141bbd220_32 *)a2->f0x18_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc31e8875)   != 0), 0)) {
            v8 = *(uint128_t *)&v7->f0x20_32;
            VCALL(v7, 4)(v7, local_88);
            local_108 = v8;
            ((void (*)(FD_ANYARGS))sub_1458a8d30)(local_78, local_88, &local_108,   &v2);
            v9 = *(uint128_t *)&v7->f0x30_32;
            local_128 = v9;
            local_118 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v4 = (uint64_t)&local_118;
            v5 = (uint64_t)&local_128;
            v6 = (uint64_t)local_78;
            sub_144fd4940(a1, v4, v5, v6);
            return v2;
        }
        v10 = (struct s_141bbd220_32 *)a2->f0x18_64;
        v2 = VCALL(v10, 0)(v10, 0x55c9b570);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v11 = v10->f0x30_32;
            local_98 = *(uint128_t *)&v10->f0x20_32;
            local_a8 = *(uint128_t *)((void *)v10 + 16);
            sub_145722eb0(a1, &local_a8, &local_98, v11);
            return v2;
        }
        v12 = (struct s_141bbd220_32 *)a2->f0x18_64;
        v2 = VCALL(v12, 0)(v12, 0x34a2a028);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v13 = v12->f0x30_32;
            local_b8 = *(uint128_t *)&v12->f0x20_32;
            local_c8 = *(uint128_t *)((void *)v12 + 16);
            sub_141bbd4b0(a1, &local_c8, &local_b8, v13);
            return v2;
        }
        v14 = (struct s_141bbd220_32 *)a2->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x38da06a2)   != 0) {
            v15 = v14->f0x20_32;
            v2 = VCALL(v14, 4)(v14, local_d8);
            sub_140f3aef0(a1, local_d8, v15);
            return v2;
        }
        v16 = *(uint128_t *)((void *)a2 + 144);
        v17 = *(uint128_t *)((void *)a2 + 160);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[20] = 0x3f800000;
        *(uint32_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = v_fmul32x4(v_fadd32x4(v17, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_f8 = v_fmul32x4(v_fsub32x4(v17, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_e8 = v_fmul32x4(v_fsub32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = (uint64_t)&local_e8;
        v5 = (uint64_t)&local_f8;
        v6 = (uint64_t)local_78;
        v2 = 0x3f800000;
    }
    sub_144fd4940(a1, v4, v5, v6);
    return v2;
}

void sub_141bbd4b0(struct s_141bbd4b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32;
    void *v19, *v26;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fcmp_olt32x4(v7, v_shuffle32x4(v7, v7, 1, 2, 4, 7)) & v_fcmp_ole32x4(v7, v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = (v_shuffle32x4(0, (v9 | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v10) ^ v_eq32x4(v10, v10), 4, 1, 2, 3) | v9) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    *(uint128_t *)a1 = v18;
    v19 = (void *)a1 + 16;
    *(uint128_t *)v19 = v6;
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v8));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v26 = (void *)a1 + 32;
    *(uint128_t *)v26 = v25;
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = insert128(a4, as_u32(as_f32((uint32_t)a4) + as_f32((uint32_t)a4)), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v18, v32, 0, 1, 2, 4);
    *(uint128_t *)v19 = v_shuffle32x4(v6, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30), 0, 1, 2, 4);
    *(uint128_t *)v26 = v_shuffle32x4(v25, v32, 0, 1, 2, 4);
    a1->f0x48_32 = 1;
    return;
}
