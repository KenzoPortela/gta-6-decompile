#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1406bc840.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"

uint64_t sub_1406bc0f0(struct s_1406bc0f0_0 *a1)
{
    struct s_1406bc0f0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5, *v9;
    uint128_t v6, v10, v11, v12;
    uint32_t v7;
    uint8_t v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if (v2 >= 1) {
        v3 = sub_1406bc240(a1, *(uint64_u *)v1->f0x8_64);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        v4 = 1;
        while ((uint64_t)v2 != v4) {
            v3 = sub_1406bc240(a1, *(uint64_u *)(v1->f0x8_64 + (v4 << 3)));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v4 = v4 + 1;
        }
    }
    v5 = (void *)a1 + 240;
    v6 = *(uint128_t *)v5;
    v7 = movemask32x4(v_fcmp_oeq32x4(v6, 0));
    v8 = ~(uint8_t)v7;
    v3 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    if ((v8 & 7) == 0) {
        return v3;
    }
    v9 = (void *)a1->f0x10_64;
    if (v9 == NULL) {
        return v3;
    }
    VCALL(v9, 12)(v9, &local_68, &local_78);
    v10 = v_fmin_x86_32x4(local_68, v6);
    v11 = v_fmax_x86_32x4(local_78, v6);
    v12 = v_fsub32x4(v11, v10);
    local_88 = v_fmul32x4(v_fadd32x4(v11, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    VCALL(v9, 16)(v9, &local_88);
    local_98 = v12;
    v3 = VCALL(v9, 18)(v9, &local_98);
    *(uint128_t *)((void *)a1 + 192) = v12;
    *(uint128_t *)((void *)a1 + 208) = v10;
    *(uint128_t *)((void *)a1 + 224) = v11;
    *(uint128_t *)v5 = 0;
    return v3;
}

int8_t sub_1406bc240(struct s_1406bc240_0 *a1, struct s_1406bc240_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4, v12, v13, v14;
    float v5, v6, v10, v11, v25, v27, v28, v32, v37, v41, v43, v47;
    uint128_t v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v24, v26, v29, v30, v31, v33, v34, v35, v36,
        v38, v39, v40, v42, v44, v45, v46;
    uint32_t v22, v23;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    if ((void *)a1 == a2 || a1->f0x9c_32 != a2->f0x9c_32 || a1->f0xa0_32 != a2->f0xa0_32) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 15)(v2, local_b8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_b8)   == 0) {
        VCALL(v1, 15)(v1, local_c8);
        v3 = VCALL(v2, 22)(v2, local_c8);
        if ((uint8_t)v3 != 0) {
            v4 = 0;
        } else {
            v5 = a1->f0xac_f32;
            if (v5 > 0.0f) {
                v6 = v5 - a2->f0xac_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
                    VCALL(v2, 15)(v2, local_e8, 1e-6f);
                    VCALL(v1, 27)(v1, local_e8, &local_d8);
                    VCALL(v1, 15)(v1, local_f8);
                    VCALL(v2, 27)(v2, local_f8, &local_168);
                    v7 = v_fsub32x4(local_d8, local_168);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                    v11 = as_f32(rsqrtss(as_u32(v10)));
                    v4 = v5 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
                } else {
                    v4 = 0;
                }
                v3 = (uint32_t)v3;
            } else {
                v4 = 0;
            }
        }
        if (((uint8_t)v3 | v4) != 1) {
            return 0;
        }
    } else {
        v4 = 0;
    }
    v12 = a1->f0xa8_8;
    v13 = a2->f0xa8_8;
    v14 = v12 & v13;
    if (v14 != 1) {
        if (v12 != 0 || v13 != 0) {
            return 0;
        }
        VCALL(v1, 12)(v1, &local_178, &local_188);
        VCALL(v2, 12)(v2, &local_198, &local_1a8);
        v15 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    } else {
        local_178 = *(uint128_t *)((void *)a1 + 208);
        local_188 = *(uint128_t *)((void *)a1 + 224);
        local_198 = *(uint128_t *)((void *)a2 + 208);
        local_1a8 = *(uint128_t *)((void *)a2 + 224);
        v15 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)((void *)a2 + 192)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    }
    v16 = local_178;
    v17 = local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v16, v15), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, v15))) & 7) == 0) {
        v18 = local_188;
        v19 = local_1a8;
        v20 = v_fcmp_ole32x4(v_fsub32x4(v18, v15), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v18, v15));
        if ((~(uint8_t)movemask32x4(v20) & 7) == 0) {
            if (v14 == 0) goto L_b16;
            VCALL(v2, 14)(v2, &local_108, v20, v19);
            VCALL(v2, 17)(v2, &local_118);
            v21 = *(uint128_t *)((void *)a2 + 192);
            v22 = a2->f0x4_32;
            v23 = a2->f0xa4_32;
            local_128 = local_108;
            VCALL(v1, 16)(v1, &local_128);
            local_138 = local_118;
            VCALL(v1, 18)(v1, &local_138);
            *(uint128_t *)((void *)a1 + 192) = v21;
            *(uint128_t *)((void *)a1 + 208) = local_198;
            *(uint128_t *)((void *)a1 + 224) = local_1a8;
            a1->f0xa4_32 = v23;
            a1->f0x4_32 = v22;
            goto L_b16;
        }
    }
    if (v14 != 0) {
        return 0;
    }
    v24 = local_188;
    v25 = *(float_u *)&g_149276350;
    v26 = v_fmin_x86_32x4(v16, v17);
    v27 = *(float_u *)&g_149276354;
    v28 = *(float_u *)&g_149276358;
    v29 = v_fmax_x86_32x4(v24, local_1a8);
    v30 = v_fsub32x4(v26, v29);
    v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30));
    v33 = insert128(v31, as_u32(v32), 0, 32);
    if (v32 > v25) {
        v34 = a1->f0xb0_32;
    } else {
        v35 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
        v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v35));
        v38 = insert128(v36, as_u32(v37), 0, 32);
        if (v37 > v27) {
            v34 = a1->f0xb0_32;
        } else {
            v39 = v_shuffle64x2(v30, v30, 1, 2);
            v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v39));
            v42 = insert128(v40, as_u32(v41), 0, 32);
            if (v41 > v28) {
                v34 = a1->f0xb0_32;
            } else {
                v43 = a1->f0xb0_f32;
                if (!(v43 > 0.0f) || !(v37 * v32 > v43)) {
                    v44 = v_shuffle32x4(v_shuffle32x4(v33, v38, 0, 4, 2, 3), v42, 0, 1, 4, 3);
                    local_148 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v26));
                    VCALL(v1, 16)(v1, &local_148, v27, v25);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
                        v44 = v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                    local_158 = v44;
                    VCALL(v1, 18)(v1, &local_158);
                    *(uint128_t *)((void *)a1 + 192) = v44;
                    *(uint128_t *)((void *)a1 + 208) = v26;
                    *(uint128_t *)((void *)a1 + 224) = v29;
                    goto L_b16;
                }
                v34 = (uint128_t)as_u32(v43);
            }
        }
    }
    if (v4 == 0) {
        return 0;
    }
    v45 = local_168;
    v46 = v_fsub32x4(v_fmax_x86_32x4(v24, v45), v_fmin_x86_32x4(v16, v45));
    v47 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3));
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v34, 0) & (uint32_t)v_fcmp_uge32x4(insert128(v46, as_u32(as_f32((uint32_t)v46) * v47), 0, 32), v34)) & 1) != 0 || !(v25 > as_f32((uint32_t)v46)) || !(v27 > v47)) {
        return 0;
    }
    if (!(v28 > as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)))) {
        return 0;
    }
    *(uint128_t *)((void *)a1 + 240) = v45;
    return 0;
L_b16:
    sub_1406bc840(a1, *(uint32_u *)&g_14abbef40);
    sub_1406bc850(v2);
    return 1;
}
