#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fdb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

int32_t sub_14266fdb0(struct s_14266fdb0_0 *a1, struct s_14266fdb0_1 *a2)
{
    int32_t v1, v6, v7, v10, v18, v22;
    uint64_t v2, v4, v5, v9, v19, v20, v21, v28, v30, v31, v32, v33, v37, v40, v41, v42, v43, v44;
    uint32_t v3, v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26, v27, v34, v35, v36, v38, v39;
    bool v29;
    uint8_t local_848[48];
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint8_t local_798[160];
    uint128_t local_6f8;
    uint128_t local_5a8;
    uint128_t local_458;
    uint8_t local_308[336];
    uint8_t local_1b8[336];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
        v1 = a1->f0x68_32;
        if (v1 < 1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v1;
        v4 = 0;
        do {
            v5 = sub_14057d280(a1->f0x60_64, v3, (uint32_t)v4);
            if (v5 == 0) goto continue_b5;
            if ((uint8_t)sub_14266fdb0(v5, a2)   != 0) {
                v2 = (v4 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v3 = a1->f0x68_32;
        continue_b5:
            v6 = (uint32_t)v4 + 1;
            v4 = (uint32_t)v6;
        } while (v6 < (int32_t)v3);
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   != 0) {
        v7 = a2->f0x68_32;
        if (v7 < 1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = v7;
        v4 = 0;
        do {
            v9 = sub_14057d280(a2->f0x60_64, v8, (uint32_t)v4);
            if (v9 == 0) goto continue_b12;
            if ((uint8_t)sub_14266fdb0(v9, a1)   != 0) {
                v2 = (v4 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v8 = a2->f0x68_32;
        continue_b12:
            v10 = (uint32_t)v4 + 1;
            v4 = (uint32_t)v10;
        } while (v10 < (int32_t)v8);
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(a1, 12)(a1, &local_7a8, &local_7c8);
    VCALL(a2, 12)(a2, &local_7b8, &local_7d8);
    if ((v_shuffle32x4(v_fcmp_olt32x4(local_7c8, local_7b8) | v_fcmp_olt32x4(local_7d8, local_7a8), 0, 0, 1, 2, 7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(a1, 13)(a1, &local_7e8, &local_808);
    VCALL(a2, 13)(a2, &local_7f8, &local_818);
    v11 = v_fadd32x4(local_808, local_818);
    v12 = v_fsub32x4(local_7e8, local_7f8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fmul32x4(v11, v11), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v16, v16);
    local_6f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v17, v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 29))(a1, local_798, 10, v17);
    if (v18 < 1) {
        v19 = 1;
    } else {
        v20 = (uint64_t)(uint32_t)v18 << 4;
        v21 = 0;
        v22 = 0;
        do {
            v23 = *(uint128_t *)(local_848 + v21 + 176);
            v24 = local_6f8;
            v25 = v_fadd32x4(v23, u128(0xba83126fba83126f, 0xba83126fba83126f));
            v26 = v_fadd32x4(v23, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v24, v26) & v_fcmp_ole32x4(v25, v24)) & 7) != 0 && (v27 = v24 ^ u128(0x8000000080000000, 0x8000000080000000), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v27) & v_fcmp_ole32x4(v27, v26)) & 7) != 0)) {
                *(uint128_t *)((void *)&local_6f8 + ((int64_t)v22 << 4) + 16) = v23;
                v22 = v22 + 1;
            }
            v21 = v21 + 16;
        } while (v20 != v21);
        v19 = (uint32_t)(v22 + 1);
    }
    v28 = VCALL(a2, 29)(a2, local_798, 10);
    v29 = (uint32_t)v28 == 0;
    if (!v29) {
        if (v29 | ((v28 >> 31) & 1)) {
            v30 = 0;
        } else {
            v31 = (uint32_t)v28;
            if ((int32_t)v19 < 1) {
                memcpy(local_848 + ((int64_t)(int32_t)v19 << 4) + 336, local_798, v31 << 4);
                v30 = v31;
            } else {
                v32 = (uint64_t)(uint32_t)v19 << 4;
                v33 = 0;
                v30 = 0;
                do {
                    v34 = *(uint128_t *)(local_848 + (v33 << 4) + 176);
                    v35 = v_fadd32x4(v34, u128(0xba83126fba83126f, 0xba83126fba83126f));
                    v36 = v_fadd32x4(v34, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                    v37 = 0;
                    for (;;) {
                        v38 = *(uint128_t *)(local_848 + v37 + 336);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v36) & v_fcmp_ole32x4(v35, v38)) & 7) == 0 || (v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, v39) & v_fcmp_ole32x4(v39, v36)) & 7) == 0)) break;
                        v37 = v37 + 16;
                        if (v32 == v37) {
                            *(uint128_t *)(local_848 + ((int64_t)(int32_t)(v30 + v19) << 4) + 336) = v34;
                            v30 = (uint32_t)v30 + 1;
                            break;
                        }
                    }
                    v33 = v33 + 1;
                } while (v33 != v31);
            }
        }
        v19 = (uint32_t)v30 + (uint32_t)v19;
    }
    VCALL(a1, 30)(a1, &local_6f8, &local_458, local_1b8, (uint32_t)v19);
    VCALL(a2, 30)(a2, &local_6f8, local_308, &local_5a8, (uint32_t)v19);
    if ((int32_t)v19 < 1) {
        v4 = (uint64_t)&local_6f8;
        v2 = (v4 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v_fcmp_uge32x4(local_5a8, local_458) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v40 = (uint32_t)v19;
    v41 = (v40 << 4) - 16;
    v42 = 0;
    v43 = 1;
    v2 = 0;
    do {
        v44 = (uint64_t)local_848 + v42;
        if ((v_fcmp_uge32x4(*(uint128_t *)(v44 + 1680), *(uint128_u *)(v44 + 1344)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v43 >= v40);
        if (v41 == v42) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v42 = v42 + 16;
        v43 = v43 + 1;
    } while ((v_fcmp_uge32x4(*(uint128_t *)(v44 + 688), *(uint128_u *)(v44 + 1024)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
