#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c46980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140686490.h"
#include "unsorted/140c46d30.h"
#include "unsorted/140c46e70.h"
#include "unsorted/144dc06e0.h"

int8_t sub_140c46980(uint32_t a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v12;
    uint32_t v2, v6, v8, v11, v13, v18, v20, v26;
    uint64_t v3, v14, v15, v21, v22, v42, v43, v44, v45;
    struct s_140c46980_32 *v4;
    uint16_t v5, v10, v17, v25;
    bool v7, v27;
    struct s_140c46980_33 *v9;
    struct s_140c46980_34 *v16;
    uint8_t v19;
    struct s_144dc7a60_0 *v23;
    struct s_140c46980_35 *v24;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff) {
        return 0;
    }
    if (v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a2 >> 16;
    if (v11 >= v10 || v3 == 0) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    local_f8 = a3;
    sub_140c46e70(&local_ec, a1, a2);
    sub_140c46d30(&local_f0, a1, a2);
    v13 = local_ec;
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff) {
        v15 = 0;
    } else if ((uint32_t)v14 > 4799) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(v1 + (v14 << 3) + 3120);
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x8_16;
            v18 = v13 >> 16;
            v19 = v16->f0x48_16 != 0;
            if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                v15 = 0;
            } else {
                v15 = (uint64_t)v18 * 52 + v16->f0x0_64;
            }
        }
    }
    v20 = local_f0;
    v21 = (uint64_t)v20 & 0xffff;
    if (v21 == 0xffff) {
        v22 = 0;
        v23 = (struct s_144dc7a60_0 *)local_f8;
    } else if ((uint32_t)v21 > 4799) {
        v22 = 0;
        v23 = (struct s_144dc7a60_0 *)local_f8;
    } else {
        v24 = *(ptr_u *)(v1 + (v21 << 3) + 3120);
        if (v24 == NULL) {
            v22 = 0;
            v23 = (struct s_144dc7a60_0 *)local_f8;
        } else {
            v25 = v24->f0x8_16;
            v26 = v20 >> 16;
            v27 = v24->f0x48_16 != 0;
            if (v26 >= v25) {
                v22 = 0;
                v23 = (struct s_144dc7a60_0 *)local_f8;
            } else {
                v23 = (struct s_144dc7a60_0 *)local_f8;
                if (((v25 != 0) | v27) == 0) {
                    v22 = 0;
                } else {
                    v22 = (uint64_t)v26 * 52 + v24->f0x0_64;
                }
            }
        }
    }
    v28 = *(uint128_u *)v3;
    v29 = *(uint128_u *)(v12 + (uint64_t)v11 * 52);
    if (v15 == 0) {
        v30 = v_fsub32x4(v29, v28);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v_fmul32x4(v30, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v29);
    } else {
        v35 = *(uint128_u *)v15;
    }
    if (v22 == 0) {
        v36 = v_fsub32x4(v28, v29);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmul32x4(v36, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), v28);
    } else {
        v41 = *(uint128_u *)v22;
    }
    if (a4 != 0) {
        local_78 = v41;
        local_88 = v28;
        local_98 = v29;
        local_a8 = v35;
        v42 = (uint64_t)&local_78;
        v43 = (uint64_t)&local_a8;
        v44 = (uint64_t)&local_98;
        v45 = (uint64_t)&local_88;
    } else {
        local_b8 = v35;
        local_c8 = v29;
        local_d8 = v28;
        local_e8 = v41;
        v42 = (uint64_t)&local_b8;
        v43 = (uint64_t)&local_e8;
        v44 = (uint64_t)&local_d8;
        v45 = (uint64_t)&local_c8;
    }
    sub_144dc7a60(v23, v43, v44, v45, v42, 1, 0);
    return 1;
}
