#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c4d70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

float sub_1418c4d70(struct s_1418c4d70_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm8;
    uint64_t v1, v6, v7, v14, v16, v19, v22, v24, v29, v34, v41, v43, v44, v46, v48;
    uint128_t v2, v5, v9, v10, v32, v38, v40;
    int32_t v3, v8, v11, v13, v17, v18, v20, v21, v25, v26, v47;
    void *v4, *v15, *v35, *v50;
    struct s_1418c4d70_32 *v12, *v27, *v42, *v45;
    float v23, v52;
    v256_t v28, v30, v31, v33, v36, v37, v39, v51;
    struct s_1418c4d70_33 *v49;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a5;
    local_88 = *(uint128_t *)a2;
    v2 = sub_1418c51b0(a1, &local_88, a3, a4);
    v3 = a1->f0x1138_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)(v3 + 1), *(float_u *)(sub_140c65040(a1->f0x0_32) + 48))), 0, 32);
    }
    v4 = (void *)a1 + 8064;
    sub_140004b40(v4);
    v5 = v_eq32x4(xmm8, xmm8);
    v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (uint32_t)(v7 >> 33) ^ (uint32_t)v7;
    v9 = u128(0x8000000000000000, 0x8000000000000000);
    v10 = u128(0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v11 = a1->f0x1f60_32;
        v12 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v13 = v11 - 1;
            v14 = v13 & v8;
            v15 = (void *)v12 + (v14 << 4);
            v16 = *(uint64_u *)v15;
            if (__builtin_expect(!!(v16 != v1), 0)) {
                while (v16 != 0) {
                    v14 = (uint32_t)(((uint64_t)v15 - (uint64_t)v12 + 16) >> 4) & v13;
                    v15 = (void *)v12 + (v14 << 4);
                    v16 = *(uint64_u *)v15;
                    if (v16 == v1) goto L_b40;
                }
                if (a1->f0x1f64_32 == v11 * 75 / 100) {
                    v17 = v11;
                    goto L_b33;
                }
                *(uint64_u *)v15 = v1;
                a1->f0x1f64_32 = a1->f0x1f64_32 + 1;
                v12 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
                v18 = a1->f0x1f60_32;
                v19 = (uint64_t)v15 - (uint64_t)v12;
                v20 = v19 >> 4;
                if (v18 != (uint32_t)(v19 >> 4)) {
                    for (;;) {
                        if (*(uint64_u *)((void *)v12 + ((uint64_t)v20 << 4)) != 0) break;
                        v21 = v20 + 1;
                        if (v18 == v21) {
                            v20 = v18;
                            break;
                        }
                        v20 = v21;
                    }
                }
                v22 = v20;
                *(uint32_u *)((void *)v12 + (v22 << 4) + 8) = 0;
                v23 = 0.0f;
                break;
            }
            for (;;) {
            L_b40:
                if (__builtin_expect(!!(v11 == (uint32_t)v14), 1)) {
                    v24 = v11;
                    break;
                }
                v24 = (uint32_t)v14;
                if (*(uint64_u *)((void *)v12 + (v24 << 4)) != 0) break;
                v14 = (uint32_t)v14 + 1;
            }
            v22 = (uint32_t)v24;
            v23 = *(float_u *)((void *)v12 + (v22 << 4) + 8);
            break;
        }
        v17 = 0;
    L_b33:
        v25 = v11 << 1;
        *(v256_u *)local_a8 = concat256_128(v10, v9);
        v26 = v25 < 33 ? 32 : v25;
        v27 = (struct s_1418c4d70_32 *)sub_144d9c140(8, (uint64_t)v26 << 4);
        v28 = *(v256_u *)local_a8;
        a1->f0x1f68_64 = (uint64_t)v27;
        v29 = ((uint64_t)v26 + 3) & 0xfffffffffffffffc;
        a1->f0x1f60_32 = v26;
        v30 = zext256_64((uint64_t)v26 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v28);
        v34 = 0;
        v35 = (void *)v27 + 48;
        do {
            v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v32) & 1) != 0) {
                *(uint64_u *)(v35 - 48) = 0;
            }
            v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
            v38 = v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
            if (((uint8_t)((v5 ^ v_shuffle32x4(v38, v38, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                *(uint64_u *)(v35 - 32) = 0;
            }
            v39 = v_sgt64x4(xor256(v37, v28), v33);
            v40 = extract64_256(v39, 128);
            if (((uint8_t)((v5 ^ v_shuffle64x2(v40, v40, 0, 0)) >> 64) & 1) != 0) {
                *(uint64_u *)(v35 - 16) = 0;
            }
            if (((uint8_t)((v5 ^ v_shuffle32x4(extract128_256(v39, 128), extract128_256(v39, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                *(uint64_u *)v35 = 0;
            }
            v34 = v34 + 4;
            v35 = v35 + 64;
        } while (v29 != v34);
        if (v17 != 0) {
            v41 = ((uint64_t)v17 << 4) + (uint64_t)v12;
            v42 = v12;
            do {
                v43 = v42->f0x0_64;
                if (v43 == 0) goto continue_b24;
                v44 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd;
                v46 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
                v45 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
                v47 = a1->f0x1f60_32 - 1;
                v48 = ((uint32_t)(v46 >> 33) ^ (uint32_t)v46) & v47;
                v49 = (void *)v45 + (v48 << 4);
                if (v49->f0x0_64 != 0) {
                    v50 = (void *)v45 + 16;
                    for (;;) {
                        v48 = (uint32_t)(((v48 << 4) + (uint64_t)v50 - (uint64_t)v45) >> 4) & v47;
                        v49 = (void *)v45 + (v48 << 4);
                        if (v49->f0x0_64 == 0) break;
                    }
                }
                v49->f0x0_64 = v43;
                v49->f0x8_32 = v42->f0x8_32;
                v42->f0x0_64 = 0;
            continue_b24:
                v42 = (void *)v42 + 16;
            } while ((uint64_t)v42 != v41);
        }
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v9 = trunc128_256(v28);
            v10 = extract128_256(v28, 128);
        } else {
            sub_144d9c130(v12);
            v51 = *(v256_u *)local_a8;
            v9 = trunc128_256(v51);
            v10 = extract128_256(v51, 128);
        }
    }
    v52 = f32_max_x86(0.0f, as_f32((uint32_t)v2) - v23);
    *(float_u *)((void *)v12 + (v22 << 4) + 8) = v52 + v23;
    sub_144d9dab0(v4);
    return v52;
}

float sub_1418c51b0(struct s_1418c51b0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v6, v10, v11, v14, v15;
    uint64_t v2;
    float v3, v4, v5, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23;
    uint32_t v22;

    v1 = *(uint128_t *)a2;
    v2 = sub_140c65040(a1->f0x0_32);
    v3 = *(float_u *)(v2 + 4);
    v4 = *(float_u *)(v2 + 8);
    v5 = a1->f0x1190_f32;
    v6 = *(uint128_t *)((void *)a1 + 96);
    if (a3 != 0) {
        v7 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v8 = v7 + -1.3f;
        v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        if (!(v7 + 1.3f >= v9)) {
            v10 = v1;
        } else {
            v10 = v6;
        }
        if (__builtin_expect(!!(!(v9 >= v8)), 0)) {
            v10 = v1;
        }
        v1 = v_shuffle32x4(v1, v10, 0, 1, 6, 3);
    }
    v11 = v_fsub32x4(v6, v1);
    v12 = v4 * v5;
    v13 = v5 * v3;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = *(float_u *)(v2 + 12) * *(float_u *)(v2 + ((uint64_t)(a4 ^ 1) << 2) + 32);
    v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)));
    v20 = v18 * *(float_u *)(v2 + 16);
    v21 = v18 - v20;
    if (!(v21 >= 1e-6f)) {
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= v19), (uint128_t)as_u32(v12), (uint128_t)as_u32(v13));
    } else {
        v23 = (v19 - v20) / v21;
        v22 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23))), v12 - v13, v13));
    }
    return as_f32(v22);
}
