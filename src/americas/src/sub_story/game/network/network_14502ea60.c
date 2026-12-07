#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"

void sub_14502ea60(struct s_14502ea60_0 *a1, struct s_14502ea60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v20, v23, v24, v39, v40, v41, v42, v44;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38;
    struct s_14502ea60_34 *v4;
    struct s_144fe3470_1 *v7;
    float v8, v33;
    void *v9, *v17, *v18, *v25, *v27;
    uint64_t v19, v21;
    struct s_14502ea60_33 *v22;
    struct s_144fe3470_1 *v26;
    struct s_14502ea60_35 *v43;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (((uint32_t)a1->f0x271_16 & 0x240) != 0) {
        a1->f0x2e0_32 = 0x1ffff;
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x264_32 <= 599) {
        return;
    }
    a1->f0x264_32 = v1;
    VCALL(a2, 138)(a2, &local_f8, 0);
    sub_144fe3470(&local_108, a2, 0);
    v2 = local_f8;
    v3 = a1->f0x2e0_32;
    *(uint128_t *)&local_168[16] = local_108;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = NULL;
            v8 = 3.4028235e38f;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = NULL;
            v8 = 3.4028235e38f;
        } else {
            v9 = (void *)v4->f0x0_64;
            if (v9 == NULL) {
                v7 = NULL;
                v8 = 3.4028235e38f;
            } else {
                v7 = v9 + v5 * v4->f0x8_32;
                local_118 = *(uint128_t *)((void *)v7 + 112);
                sub_144dc3790(&local_118, local_168);
                v10 = v_fsub32x4(*(uint128_t *)local_168, v2);
                v11 = v_shuffle64x2(v10, v10, 1, 2);
                if (f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 5.0f) {
                    v8 = 3.4028235e38f;
                } else {
                    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v14) > 4900.0f) {
                        v8 = 3.4028235e38f;
                    } else {
                        sub_144fe3470(local_168, v7, 0);
                        v15 = v_fmul32x4(rsqrtps(v14), v_fmul32x4(v10, v_fsub32x4(*(uint128_t *)&local_168[16], *(uint128_u *)local_168)));
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if (400.0f > as_f32((uint32_t)v14) && !(-7.5f > as_f32((uint32_t)v16))) {
                            return;
                        }
                        if (0.0f >= as_f32((uint32_t)v16)) {
                            v8 = 3.4028235e38f;
                        } else {
                            v8 = f32_sqrt(as_f32((uint32_t)v14)) / as_f32((uint32_t)v16);
                            if (1e-6f > v8) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v7 = NULL;
        v8 = 3.4028235e38f;
    }
    v17 = (void *)(sub_144e24670(a2->f0x9c_32) + 2528);
    v18 = (void *)VCALL(v17, 1)(v17);
    v19 = VCALL(v17, 2)(v17);
    if ((uint64_t)v18 != v19) {
        local_170 = (uint64_t)a1;
        local_178 = (uint64_t)v7;
        a1 = (struct s_14502ea60_0 *)local_170;
        v7 = (struct s_144fe3470_1 *)local_178;
        do {
            v20 = *(uint32_u *)v18;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b45;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
            if (v22 == NULL) goto continue_b45;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b45;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b45;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b45;
            for (;;) {
            continue_b12:
                v26 = v25 + (uint32_t)v21 * v22->f0x8_32;
                v27 = (void *)v26 + 112;
                local_138 = *(uint128_t *)v27;
                sub_144dc3790(&local_138, local_168);
                VCALL(a2, 138)(a2, &local_128, 0);
                v28 = v_fsub32x4(*(uint128_t *)local_168, local_128);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 4900.0f)) {
                    if ((uint8_t)sub_14502f040(v26, 0) != 0) {
                        local_148 = *(uint128_t *)v27;
                        sub_144dc3790(&local_148, local_168);
                        v31 = v_fsub32x4(*(uint128_t *)local_168, v2);
                        v32 = v_shuffle64x2(v31, v31, 1, 2);
                        if (f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32)) > 5.0f) {
                            v33 = 3.4028235e38f;
                        } else {
                            v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v36) > 4900.0f) {
                                v33 = 3.4028235e38f;
                            } else {
                                sub_144fe3470(local_168, v26, 0);
                                v37 = v_fmul32x4(rsqrtps(v36), v_fmul32x4(v31, v_fsub32x4(*(uint128_t *)&local_168[16], *(uint128_u *)local_168)));
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                if (!(400.0f > as_f32((uint32_t)v36)) || -7.5f > as_f32((uint32_t)v38)) {
                                    if (!(0.0f >= as_f32((uint32_t)v38))) {
                                        v33 = f32_sqrt(as_f32((uint32_t)v36)) / as_f32((uint32_t)v38);
                                    } else {
                                        v33 = 3.4028235e38f;
                                    }
                                } else {
                                    v33 = 0.0f;
                                }
                            }
                        }
                        local_178 = v8 > v33 ? (uint64_t)v26 : local_178;
                        v8 = f32_min_x86(v33, v8);
                    }
                    for (;;) {
                        v18 = v18 + 4;
                        if ((uint64_t)v18 == v19) break;
                        v39 = *(uint32_u *)v18;
                        v21 = (uint64_t)v39 & 0x1ffff;
                        if (v21 == 0x1ffff) continue;
                        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                        if (v22 == NULL) continue;
                        v40 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v40 >> 17) & 0x3ff) != v39 >> 22 || (v41 = v22->f0x30_32, (v40 & v41) != v41)) continue;
                        v25 = (void *)v22->f0x0_64;
                        if (v25 != NULL) goto continue_b12;
                    }
                }
                v7 = (struct s_144fe3470_1 *)local_178;
                a1 = (struct s_14502ea60_0 *)local_170;
                goto L_b28;
            }
        continue_b45:
            v18 = v18 + 4;
        } while ((uint64_t)v18 != v19);
    }
L_b28:
    if (!(2.5f > v8)) {
        a1->f0x2e0_32 = 0x1ffff;
        return;
    }
    if (v7 == NULL) {
        v42 = 0x1ffff;
    } else {
        v43 = *(ptr_u *)&g_14abbe8c8;
        v44 = (uint32_t)(((uint64_t)v7 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
        v42 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
    }
    a1->f0x2e0_32 = v42;
    return;
}
