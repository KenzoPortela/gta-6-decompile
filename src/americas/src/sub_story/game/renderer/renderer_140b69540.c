#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69540.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/physics/physics_1426741a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint128_t sub_140b69540(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm4;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return insert128(xmm4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32);
    }
    if ((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140b69590)(a1, a2, a3, a4, a5, a6);
    }
    return 0;
}

void sub_140b69590(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v39;
    uint64_t v2, v35, v38, v41;
    void *v3, *v37;
    uint32_t v23, v24, v27, v28, v30, v31, v32, v33, v34, v40, v44, v45;
    uint8_t v25, v26, v29;
    float v36;
    struct s_140b69590_32 *v42;
    struct s_1426741a0_0 *v43;
    bool v46;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v2 = *(uint64_u *)&g_1476d5b30;
    v3 = (void *)a6;
    v4 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v5 = v_fsub32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 4), v_shuffle32x4(v4, a1, 0, 1, 4, 4));
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fmul32x4(v10, v5);
    v12 = *(uint128_t *)&g_1476d5af0;
    v13 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v5), v10, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v11, 0, 1, 5, 5), u128(0x41c8000041c80000, 0x41c8000041c80000));
    v14 = v_eq32x4(v1, v1);
    v15 = v_add32x4((uint128_t)v2, v14);
    v16 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint64_u *)&g_1476d5b10);
    v17 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v13, v1), v12), v16));
    v18 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v4, v_fadd32x4(v13, v12)), v16));
    v19 = v_ftosi_rtz32x4(v17);
    v20 = v_ftosi_rtz32x4(v18);
    v21 = v19 | (v_ftosi_rtz32x4(v_fsub32x4(v17, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v19, 31));
    v22 = v_umin32x4(v20 | (v_ashr32x4(v20, 31) & v_ftosi_rtz32x4(v_fsub32x4(v18, u128(0x4f0000004f000000, 0x4f0000004f000000)))), v15);
    v23 = (uint32_t)v21 < (uint32_t)v15 ? (uint32_t)v21 : (uint32_t)v15;
    v24 = (uint32_t)(v21 >> 32) < (uint32_t)(v15 >> 32) ? (uint32_t)(v21 >> 32) : (uint32_t)(v15 >> 32);
    v25 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v22, v_umin32x4(v22, v21)) ^ (uint64_t)v14));
    v26 = v25 & 1;
    v27 = v26 != 0 ? (uint32_t)v22 : v23;
    v28 = v26 == 0 ? (uint32_t)v22 : v23;
    v29 = v25 & 2;
    v30 = v29 != 0 ? (uint32_t)(v22 >> 32) : v24;
    v31 = v29 == 0 ? (uint32_t)(v22 >> 32) : v24;
    local_c4 = v30;
    if (__builtin_expect(!!(v31 <= v30 && v28 <= v27), 1)) {
        local_c8 = v28;
        v32 = v28;
        v33 = v2 >> 32;
        v34 = v31;
        v35 = (uint32_t)v2 * v31;
        v36 = 3.4028235e38f;
        do {
            v37 = *(ptr_u *)&g_1476d5b48;
            v38 = v32;
            do {
                if ((uint32_t)v2 <= (uint32_t)v38 || v33 <= v34) {
                    v39 = 0x800000;
                } else {
                    v40 = *(uint32_u *)(v37 + ((uint64_t)(uint32_t)(v35 + v38) << 2));
                    if ((~v40 & 0x3fffff) == 0) {
                        v39 = 0x800000;
                    } else {
                        v41 = sub_144da24a0(&g_148002788, v40);
                        if (v41 == 0) {
                            v39 = 0x800000;
                        } else {
                            v42 = *(ptr_u *)v41;
                            if (v42 == NULL) {
                                v39 = 0x800000;
                            } else {
                                v43 = (struct s_1426741a0_0 *)v42->f0x10_64;
                                if (v43 == NULL) {
                                    v39 = 0x800000;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1426741a0)(v43, a1, a2, a3, (uint32_t)a4, &local_bc, &local_c0,   &v39);
                                }
                            }
                        }
                    }
                }
                if (v36 > as_f32((uint32_t)v39)) {
                    *(uint32_u *)a5 = local_bc;
                    v33 = *(uint32_u *)&g_1476d5b34;
                    *(uint32_u *)v3 = local_c0;
                    v36 = as_f32((uint32_t)v39);
                }
                v44 = (uint32_t)v38 + 1;
                v38 = v44;
            } while (v44 <= v27);
            v45 = v34 + 1;
            v32 = local_c8;
            v34 = v45;
            v35 = (uint32_t)v35 + (uint32_t)v2;
        } while (v34 <= local_c4);
        v46 = f32_unordered(v36, 3.4028235e38f);
        if (f32_lessgreater(v36, 3.4028235e38f) || v46) {
            return;
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    sub_1426741a0(&g_1476d58d0, a1, a2, a3, (uint32_t)a4, a5, v3);
    return;
}
