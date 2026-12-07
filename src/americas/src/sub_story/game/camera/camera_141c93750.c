#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c93750.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"

int32_t sub_141c93750(void *a1, struct s_1431fe6e0_3 *a2)
{
    uint64_t rax;
    uint8_t v1, v3, v7, v18;
    void *v2, *v9;
    uint64_t v4, v17, v22, v25, v28, v31;
    bool v5, v21;
    float v6, v16, v20;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v19, v23, v24, v26, v27, v29, v30;

    v1 = *(uint8_t *)(a1 + 337);
    v2 = a1 + 336;
    v3 = *(uint8_t *)v2;
    v4 = (rax & 0xffffffffffffff00) | v3;
    v5 = v1 == 3;
    if (v1 == 2) {
        v6 = 0.95f;
    } else {
        v6 = *(float_u *)(g_14616c650 + ((uint64_t)v5 << 2));
    }
    if (v3 != 0) {
        return v4;
    }
    *(uint8_t *)v2 = 1;
    v4 = (rax & 0xffffffffffffff00) | 1;
    v7 = 5;
    v8 = *(uint128_t *)a2;
    v9 = a1 + 388;
    *(uint8_t *)v9 = 5;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), 0x3f800000);
    if (*(uint8_t *)(a1 + 37) == 1) {
        v15 = v_fmul32x4(v14, *(uint128_u *)(a1 + 16) ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        if (v16 >= v6) {
            v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 3;
            *(uint8_t *)v2 = v17;
            return (uint64_t)(uint32_t)v17;
        }
        if (!(v16 > 0.0f)) {
            v18 = 0;
        } else {
            *(uint8_t *)v9 = 0;
            *(uint8_t *)v2 = 2;
            v4 = (rax & 0xffffffffffffff00) | 2;
            v18 = 1;
            v7 = 0;
        }
    } else {
        v18 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 101) == 1), 1)) {
        v19 = v_fmul32x4(v14, *(uint128_u *)(a1 + 80) ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = !(v20 > 0.0f);
        if (__builtin_expect(!!(((v18 ^ 1) | v21) != 0), 0)) {
            v17 = (uint64_t)a1;
        } else {
            v22 = sub_1431fe6e0(a1, v7, 1, a2);
            v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 4;
            if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
                *(uint8_t *)v2 = v17;
                return (uint64_t)(uint32_t)v17;
            }
        }
        if (v20 >= v6) {
            v17 = (v17 & 0xffffffffffffff00) | 3;
            *(uint8_t *)v2 = v17;
            return (uint64_t)(uint32_t)v17;
        }
        v4 = (uint32_t)v4;
        if (!v21) {
            *(uint8_t *)v9 = 1;
            *(uint8_t *)v2 = 2;
            v4 = (v4 & 0xffffffffffffff00) | 2;
            v7 = 1;
        }
    }
    if (*(uint8_t *)(a1 + 165) == 1) {
        v23 = v_fmul32x4(v14, *(uint128_u *)(a1 + 144) ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((uint8_t)v4 != 2) {
            v17 = (uint64_t)a1;
        } else if (!(as_f32((uint32_t)v24) > 0.0f)) {
            v17 = (uint64_t)a1;
        } else {
            v25 = sub_1431fe6e0(a1, v7, 2, a2);
            v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 4;
            if ((uint8_t)v25 != 0) {
                *(uint8_t *)v2 = v17;
                return (uint64_t)(uint32_t)v17;
            }
        }
        if (as_f32((uint32_t)v24) >= v6) {
            v17 = (v17 & 0xffffffffffffff00) | 3;
            *(uint8_t *)v2 = v17;
            return (uint64_t)(uint32_t)v17;
        }
        v4 = (uint32_t)v4;
        if (as_f32((uint32_t)v24) > 0.0f) {
            *(uint8_t *)v9 = 2;
            *(uint8_t *)v2 = 2;
            v4 = (v4 & 0xffffffffffffff00) | 2;
            v7 = 2;
        }
    }
    if (*(uint8_t *)(a1 + 229) == 1) {
        v26 = v_fmul32x4(v14, *(uint128_u *)(a1 + 208) ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((uint8_t)v4 != 2) {
            v17 = (uint64_t)a1;
        } else if (!(as_f32((uint32_t)v27) > 0.0f)) {
            v17 = (uint64_t)a1;
        } else {
            v28 = sub_1431fe6e0(a1, v7, 3, a2);
            v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 4;
            if ((uint8_t)v28 != 0) {
                *(uint8_t *)v2 = v17;
                return (uint64_t)(uint32_t)v17;
            }
        }
        if (as_f32((uint32_t)v27) >= v6) {
            v17 = (v17 & 0xffffffffffffff00) | 3;
            *(uint8_t *)v2 = v17;
            return (uint64_t)(uint32_t)v17;
        }
        v4 = (uint32_t)v4;
        if (as_f32((uint32_t)v27) > 0.0f) {
            *(uint8_t *)v9 = 3;
            *(uint8_t *)v2 = 2;
            v4 = (v4 & 0xffffffffffffff00) | 2;
            v7 = 3;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 293) != 1), 1)) {
        return v4;
    }
    v29 = v_fmul32x4(v14, *(uint128_u *)(a1 + 272) ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((uint8_t)v4 == 2) {
        if (as_f32((uint32_t)v30) > 0.0f) {
            v31 = sub_1431fe6e0(a1, v7, 4, a2);
            a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 4);
            if ((uint8_t)v31 != 0) {
                v17 = (uint64_t)a1;
                *(uint8_t *)v2 = v17;
                return (uint64_t)(uint32_t)v17;
            }
        }
    }
    if (as_f32((uint32_t)v30) >= v6) {
        v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 3;
        v4 = (uint32_t)v17;
        *(uint8_t *)v2 = v17;
    } else if (!(as_f32((uint32_t)v30) > 0.0f)) {
        v4 = (uint32_t)v4;
    } else {
        *(uint8_t *)v9 = 4;
        v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)v2 = v17;
        v4 = (uint32_t)v17;
    }
    return v4;
}
