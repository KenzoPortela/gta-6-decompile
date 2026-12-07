#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302aa50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5c70.h"

void sub_14302aa50(struct s_14302aa50_0 *a1, struct s_14302aa50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v4;
    uint64_t v2, v7, v9, v11, v12, v15, v20, v25, v41, v43, v44, v45, v46, v47, v54, v55, v58;
    uint16_t v3, v18, v56;
    struct s_140b1ee10_0 *v5;
    uint128_t v6, v23, v24, v30, v32, v33, v38, v39, v40, v50;
    struct s_14302aa50_32 *v8;
    uint32_t v10, v17, v59;
    void *v13, *v49, *v51;
    int32_t v14, v36, v42, v48, v52, v57;
    int64_t v16;
    v256_t v19, v21, v22, v26, v27, v28, v29, v31, v34, v35, v37;
    struct s_14302aa50_33 *v53;
    uint8_t local_138[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x28_f32;
    *(uint32_u *)&local_138[44] = a4;
    *(uint64_u *)&local_138[48] = a3;
    v2 = sub_140b492d0(a1);
    v3 = a2->f0x10_16;
    *(ptr_u *)&local_138[32] = a2;
    if (v3 == 0) {
        return;
    }
    v4 = v1 + v1;
    *(uint64_u *)&local_138[56] = v2;
    v5 = *(ptr_u *)&local_138[56];
    v6 = insert128(0x3f800000, as_u32(1.0f / f32_min_x86(2.0f, v4)), 0, 32);
    v7 = 0;
    v8 = *(ptr_u *)&local_138[32];
    v9 = 0;
    do {
        v10 = a5;
        v11 = (uint64_t)local_138 + (v7 << 2);
        *(uint32_u *)(v11 + 112) = 0;
        v12 = v11 + 64;
        *(uint32_u *)v12 = v10;
        v13 = (void *)(v8->f0x8_64 + v9);
        if ((uint8_t)sub_140b48d50(v13, a1) == 0) {
            v14 = 0;
        } else {
            if (v5 == NULL) {
                v14 = a5;
            } else {
                v15 = sub_140b1ee10(v5, *(uint32_u *)v13, 0);
                v16 = sub_14149e500(v5, *(uint32_u *)v13, 0) - v15;
                v8 = *(ptr_u *)&local_138[32];
                v17 = v16 < 1 ? 0x7fffffff : (uint32_t)v16;
                *(uint32_u *)v12 = v17;
                v14 = v17;
            }
            if (*(uint32_u *)(v13 + 24) != 5) goto continue_b10;
            if ((int32_t)sub_142ee5c70(*(uint32_u *)v13) < 101) goto continue_b10;
            if (v14 >= 1) {
                v14 = 1;
            }
        }
        *(uint32_u *)v12 = v14;
    continue_b10:
        v18 = v8->f0x10_16;
        v7 = v7 + 1;
        v9 = v9 + 40;
    } while (v7 < v18);
    if (v18 == 0) {
        return;
    }
    v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v20 = (uint32_t)((uint64_t)v18 + 7) & 0xfffffff8;
    v21 = zext256_64((uint64_t)v18 - 1);
    v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v23 = 0;
    v24 = 0;
    v25 = 0;
    do {
        v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
        v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
        v29 = xor256(v28, v_eq32x8(v19, v19));
        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v25,   local_138,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
        v25 = v25 + 8;
        v34 = concat256_128(v24, v23);
        v35 = v_add32x8(concat256_128(v32, v33), v34);
        v23 = trunc128_256(v35);
        v24 = extract128_256(v35, 128);
    } while (v20 != v25);
    v36 = *(uint32_u *)&local_138[44];
    v37 = v_select32x8(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v34, v35);
    v38 = v_add32x4(v_shuffle32x4(extract128_256(v37, 128), trunc128_256(v37), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v37, 128), trunc128_256(v37), 1, 3, 5, 7));
    v39 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    if ((int32_t)v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) >= v36) {
        if (v36 < 1) {
            return;
        }
        v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
        v41 = 1;
        v42 = 0;
        v43 = 0;
        for (;;) {
            if ((uint16_t)v41 == 0) {
                v41 = 0;
            } else {
                v44 = 0;
                v45 = 0;
                do {
                    v46 = (uint64_t)local_138 + (v44 << 2);
                    v47 = v46 + 112;
                    v48 = *(uint32_u *)v47;
                    if (v48 >= *(int32_u *)(v46 + 64)) goto continue_b30;
                    v49 = *(ptr_u *)(*(uint64_u *)&local_138[32] + 8);
                    v50 = sub_140b48ce0(1.0f);
                    v51 = v49 + v45;
                    if (!(*(float_u *)(v51 + 20) >= as_f32((uint32_t)v50) * as_f32((uint32_t)v40))) goto continue_b30;
                    if ((uint8_t)sub_140b48d50(v51, a1) != 0) {
                        sub_140b490b0(v51, a1, *(uint64_u *)&local_138[48]);
                        v52 = v42 + 1;
                        *(uint32_u *)v47 = v48 + 1;
                        if (v52 >= (int32_t)a5) {
                            return;
                        }
                        v42 = v52;
                    }
                continue_b30:
                    v44 = v44 + 1;
                    v41 = *(uint16_u *)(*(uint64_u *)&local_138[32] + 16);
                    v45 = v45 + 40;
                } while (v44 < v41);
            }
            if (v42 >= *(int32_u *)&local_138[44]) break;
            if ((uint32_t)v43 < 49) {
                v43 = (uint32_t)(v43 + 1);
            } else {
                break;
            }
        }
    } else {
        v53 = *(ptr_u *)&local_138[32];
        v54 = *(uint64_u *)&local_138[48];
        v55 = 0;
        v56 = v18;
        do {
            v57 = *(uint32_u *)(local_138 + (v55 << 2) + 64);
            if (v57 < 1) goto continue_b20;
            v58 = v55 * 40 + v53->f0x8_64;
            v59 = v57;
            do {
                sub_140b490b0(v58, a1, v54);
                v59 = v59 - 1;
            } while (v59 != 0);
            v56 = v53->f0x10_16;
        continue_b20:
            v55 = v55 + 1;
        } while (v55 < v56);
    }
    return;
}
