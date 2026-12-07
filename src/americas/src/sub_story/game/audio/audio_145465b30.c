#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145465b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145465b30(struct s_145465b30_0 *a1, struct s_145465b30_1 *a2, struct s_145465b30_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v11, v15, v17, v22, v23, v24, v25, v28, v29, v30, v31, v34, v49, v50;
    struct s_145465b30_32 *v6;
    uint32_t v7, v9, v10, v12, v18, v26, v32, v51, v52;
    uint128_t v8, v13, v19, v20, v21, v38, v40, v41, v42, v43, v44, v46, v47;
    bool v14;
    float v16, v27, v33, v37, v39, v45, v48;
    void *v35, *v36, *v53;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    if (a1 == NULL) {
        return;
    }
    if (sub_144e63d10(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x8_16;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_e8 - v2;
    __chkstk();
    v4 = v3 - v2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[24] = v3;
    v5 = 0;
    v6 = (struct s_145465b30_32 *)__clobbered_r10;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v1;
    do {
        if (__builtin_expect(!!(v5 > 99), 0)) {
            *(uint32_u *)(v4 + ((uint64_t)v9 << 2)) = v5;
            v5 = v5 + 1;
            v9 = v9 + 1;
            v12 = v10;
        } else {
            v13 = *(uint128_t *)(a2->f0x0_64 + (v5 << 7) + 80);
            v14 = v5 == 0;
            if (__builtin_expect(!!(v14), 0)) {
                v15 = v6->f0x648_64;
                if (f32_lessgreater(as_f32((uint32_t)v15), -1000000.0f) || f32_unordered(as_f32((uint32_t)v15), -1000000.0f)) {
                    v16 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) - as_f32((uint32_t)v15);
                    if (!(f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) >= 0.1f)) {
                        v8 = v13;
                    } else {
                        v8 = ((uint128_t)v15 << 64) | v6->f0x640_64;
                        v13 = v8;
                    }
                } else {
                    v8 = v13;
                }
            }
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v17 = v3 + ((uint64_t)v7 << 2);
                do {
                    v18 = *(uint32_u *)v3;
                    if (v18 != 0) {
                        v19 = *(uint128_t *)(a2->f0x0_64 + ((uint64_t)v18 << 7) + 80);
                    } else {
                        v19 = v8;
                    }
                    v20 = v_fsub32x4(v19, v13);
                    v21 = v_fmul32x4(v20, v20);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.040000003f) {
                        v22 = v3 + 4;
                        *(uint64_u *)&local_e8[8] = v4;
                        *(ptr_u *)&local_e8[16] = v6;
                        memmove(v3, v22, v17 - v22);
                        v7 = v7 - 1;
                        v4 = *(uint64_u *)&local_e8[8];
                        v6 = *(ptr_u *)&local_e8[16];
                    } else {
                        v3 = v17;
                    }
                    v17 = *(uint64_u *)&local_e8[24] + ((uint64_t)v7 << 2);
                } while (v3 != v17);
                if (v7 == 0) {
                    v3 = *(uint64_u *)&local_e8[24];
                    v7 = 0;
                    v23 = v3;
                } else {
                    v24 = a2->f0x0_64 + 8;
                    v25 = *(uint64_u *)&local_e8[24];
                    for (;;) {
                        v26 = *(uint32_u *)v25;
                        v27 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
                        if (v27 - *(float_u *)(v24 + ((uint64_t)(v26 + 1) << 7) + 80) > 0.2f) {
                            *(ptr_u *)&local_e8[16] = v6;
                            v28 = (uint64_t)v9 << 2;
                            v29 = v4 + v28;
                            if (v9 == 0) {
                                v30 = v4;
                            } else {
                                v30 = v4;
                                while (*(uint32_u *)v30 != v26) {
                                    if (__builtin_expect(!!(v28 == 4), 0)) {
                                        v30 = v29;
                                        break;
                                    }
                                    v30 = v30 + 4;
                                    v28 = v28 - 4;
                                }
                            }
                            v31 = v30 + 4;
                            v7 = v7 - (uint32_t)((v3 - v25) >> 2);
                            v6 = *(ptr_u *)&local_e8[16];
                            v9 = v9 - (v29 == v31 ? 0 : (uint32_t)((v29 - v31) >> 2));
                        } else {
                            v25 = v25 + 4;
                        }
                        v3 = *(uint64_u *)&local_e8[24] + ((uint64_t)v7 << 2);
                        if (v25 == v3) break;
                    }
                    if (__builtin_expect(!!(v7 == 0), 1)) {
                        v3 = v25;
                        v7 = 0;
                        v23 = *(uint64_u *)&local_e8[24];
                    } else {
                        v23 = *(uint64_u *)&local_e8[24];
                        v3 = v23;
                        do {
                            v32 = *(uint32_u *)v3;
                            if (v32 == 0) {
                                v33 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
                            } else {
                                v33 = *(float_u *)(v24 + ((uint64_t)v32 << 7) + 80);
                            }
                            if (v27 >= v33) {
                                v7 = v7 - (uint32_t)((v25 - v3) >> 2);
                            } else {
                                v3 = v3 + 4;
                            }
                            v25 = v23 + ((uint64_t)v7 << 2);
                        } while (v3 != v25);
                    }
                }
            } else {
                v23 = v3;
            }
            v11 = a2->f0x8_16;
            v34 = v5 + 1;
            if (v34 < v11) {
                v35 = (void *)a2->f0x0_64;
                v36 = v35 + (v34 << 7);
                v37 = *(float_u *)(v36 + 88);
                v38 = *(uint128_t *)(v36 + 80);
                v39 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
                if (v39 - v37 >= 0.2f && (v40 = v_fsub32x4(v13, v38), v41 = v_fmul32x4(v40, v40), 0.040000003f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) {
                    *(uint32_u *)v3 = v5;
                    v11 = a2->f0x8_16;
                    v7 = v7 + 1;
                } else if (!v14) {
                    if (v10 != 0) {
                        v42 = *(uint128_t *)(v35 + ((uint64_t)v10 << 7) + 80);
                    } else {
                        v42 = v8;
                    }
                    v43 = v_fsub32x4(v42, v13);
                    v44 = v_fmul32x4(v43, v43);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) >= 0.16000001f) && (v45 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)), !(f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) >= 0.2f)) && (v46 = v_fsub32x4(v38, v13), v47 = v_fmul32x4(v46, v46), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) >= 0.16000001f))) {
                        v48 = v37 - v39;
                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000))), v48) >= 0.2f)) {
                            v12 = v10;
                            v5 = v34;
                            v3 = v23;
                            goto continue_b20;
                        }
                    }
                }
            }
            *(uint32_u *)(v4 + ((uint64_t)v9 << 2)) = v5;
            v12 = v5;
            v5 = v34;
            v3 = v23;
            v9 = v9 + 1;
        }
    continue_b20:
        v10 = v12;
    } while (v5 < (uint16_t)v11);
    if (v9 != 0) {
        v49 = (uint64_t)v9 << 2;
        v50 = 0;
        do {
            v51 = a3->f0x4_32;
            v52 = *(uint32_u *)(v4 + v50);
            v53 = (void *)a3->f0x8_64;
            v50 = v50 + 4;
            a3->f0x4_32 = v51 + 1;
            *(uint32_u *)(v53 + ((uint64_t)v51 << 2)) = v52;
        } while (v49 != v50);
    }
    return;
}
