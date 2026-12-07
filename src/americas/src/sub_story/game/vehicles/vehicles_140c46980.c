#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_140c46d30.h"
#include "americas/src/sub_story/game/task/ai_140c46e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_140c46980(uint32_t a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v13, *v24;
    uint32_t v2, v6, v9, v12, v15, v20, v23, v30;
    uint64_t v3, v14, v16, v17, v25, v26, v47, v48, v49, v50;
    struct s_140c46980_32 *v4;
    uint16_t v5, v11, v19, v29;
    bool v7, v8, v31, v32;
    struct s_140c46980_33 *v10;
    struct s_140c46980_34 *v18;
    uint8_t v21, v22;
    struct s_144dc7a60_0 *v27;
    struct s_140c46980_35 *v28;
    uint128_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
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
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff) {
        return 0;
    }
    if (v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return 0;
    }
    v12 = a2 >> 16;
    if (v12 >= v11 || v3 == 0) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    local_f8 = a3;
    v14 = (uint64_t)v12 * 52;
    sub_140c46e70(&local_ec, a1, a2);
    sub_140c46d30(&local_f0, a1, a2);
    v15 = local_ec;
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff) {
        v17 = 0;
    } else if ((uint32_t)v16 > 4799) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)(v1 + (v16 << 3) + 3120);
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v19 = v18->f0x8_16;
            v20 = v15 >> 16;
            v21 = v19 != 0;
            v22 = v18->f0x48_16 != 0;
            if (v20 >= v19 || (v21 | v22) == 0) {
                v17 = 0;
            } else {
                v17 = (uint64_t)v20 * 52 + v18->f0x0_64;
            }
        }
    }
    v23 = local_f0;
    v24 = v13 + v14;
    v25 = (uint64_t)v23 & 0xffff;
    if (v25 == 0xffff) {
        v26 = 0;
        v27 = (struct s_144dc7a60_0 *)local_f8;
    } else if ((uint32_t)v25 > 4799) {
        v26 = 0;
        v27 = (struct s_144dc7a60_0 *)local_f8;
    } else {
        v28 = *(ptr_u *)(v1 + (v25 << 3) + 3120);
        if (v28 == NULL) {
            v26 = 0;
            v27 = (struct s_144dc7a60_0 *)local_f8;
        } else {
            v29 = v28->f0x8_16;
            v30 = v23 >> 16;
            v31 = v29 != 0;
            v32 = v28->f0x48_16 != 0;
            if (v30 >= v29) {
                v26 = 0;
                v27 = (struct s_144dc7a60_0 *)local_f8;
            } else {
                v27 = (struct s_144dc7a60_0 *)local_f8;
                if ((v31 | v32) == 0) {
                    v26 = 0;
                } else {
                    v26 = (uint64_t)v30 * 52 + v28->f0x0_64;
                }
            }
        }
    }
    v33 = *(uint128_u *)v3;
    v34 = *(uint128_u *)v24;
    if (v17 == 0) {
        v35 = v_fsub32x4(v34, v33);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmul32x4(v35, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), v34);
    } else {
        v40 = *(uint128_u *)v17;
    }
    if (v26 == 0) {
        v41 = v_fsub32x4(v33, v34);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmul32x4(v41, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), v33);
    } else {
        v46 = *(uint128_u *)v26;
    }
    if (a4 != 0) {
        local_78 = v46;
        local_88 = v33;
        local_98 = v34;
        local_a8 = v40;
        v47 = (uint64_t)&local_78;
        v48 = (uint64_t)&local_a8;
        v49 = (uint64_t)&local_98;
        v50 = (uint64_t)&local_88;
    } else {
        local_b8 = v40;
        local_c8 = v34;
        local_d8 = v33;
        local_e8 = v46;
        v47 = (uint64_t)&local_b8;
        v48 = (uint64_t)&local_e8;
        v49 = (uint64_t)&local_d8;
        v50 = (uint64_t)&local_c8;
    }
    sub_144dc7a60(v27, v48, v49, v50, v47, 1, 0);
    return 1;
}
