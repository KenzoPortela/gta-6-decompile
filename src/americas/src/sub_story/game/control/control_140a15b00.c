#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a15b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d110.h"

void sub_140a15b00(struct s_140a15b00_0 *a1, struct s_140a15b00_1 *a2, void *a3, uint8_t a4)
{
    struct s_140a15b00_32 *v1, *v18, *v32;
    uint32_t v2, v9, v12, v13, v14, v17, v45, v50;
    void *v3, *v4, *v5, *v6, *v10, *v25, *v26;
    uint8_t v7, v11, v16, v37, v47;
    struct s_140a15b00_33 *v8;
    struct s_140a15b00_34 *v15;
    bool v19;
    uint128_t v20, v21, v22, v23, v24, v28, v29, v30, v31, v33, v34, v35, v38, v39;
    struct s_144e40a00_0 *v27;
    float v36, v40, v41, v42, v43, v44, v49;
    struct s_140a15b00_35 *v46;
    struct s_140a15b00_37 *v48;
    uint64_t v51, v52, v53, v54;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_138[160];

    v1 = (struct s_140a15b00_32 *)a1->f0x10_64;
    v2 = v1->f0x204_32;
    v1->f0x204_32 = v2 + 1;
    v3 = (void *)v1 + (uint64_t)v2 * 192;
    v4 = v3 + 528;
    v5 = v3 + 716;
    *(uint32_u *)v5 = 0x1ffff;
    v6 = v3 + 672;
    *(uint32_u *)v6 = 0;
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)v5 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = v3 + 708;
    *(uint32_u *)v10 = 0xffffffff;
    v11 = a2->f0x30_8;
    if (__builtin_expect(!!(v11 != 2), 0)) {
        if (v11 == 3) {
            v12 = 2;
            *(uint32_u *)v10 = v12;
        } else if (v11 == 4) {
            v13 = 3;
            *(uint32_u *)v10 = v13;
        }
    } else {
        v14 = a2->f0x9c_32;
        v15 = (struct s_140a15b00_34 *)sub_144eb3750(v14);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = (uint8_t)sub_144e52850(v15->f0x9c_32);
        } else {
            v16 = 0;
        }
        v17 = ((uint8_t)sub_144f2a400(v14, a2->f0xe8_32) ^ 1) | v16;
        *(uint32_u *)v10 = v17;
    }
    v18 = (struct s_140a15b00_32 *)a1->f0x10_64;
    v19 = a4 != 0;
    if (v19) {
        v20 = v18->f0xd0_64;
        v21 = v_shuffle64x2(v20, v20, 0, 0);
    } else {
        v21 = 0;
    }
    v22 = v18->f0xc0_64;
    v23 = v_shuffle64x2(v22, v22, 0, 0);
    v24 = v_fmuladd32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v21));
    *(uint128_t *)a3 = v_fadd32x4(v24, *(uint128_u *)a3);
    v25 = a3 + 16;
    *(uint128_t *)v25 = v_fadd32x4(v24, *(uint128_u *)v25);
    v26 = a3 + 32;
    *(uint128_t *)v26 = v_fadd32x4(v24, *(uint128_u *)v26);
    v27 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (__builtin_expect(!!(v27 != NULL), 1)) {
        sub_144e40a00(v27, &local_1d8);
        v28 = local_1d8;
        v29 = v_fmul32x4(v28, v28);
        v30 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.010000001f) {
            v32 = (struct s_140a15b00_32 *)a1->f0x10_64;
            v33 = *(uint128_t *)((void *)a2 + 80);
            v34 = *(uint128_t *)((void *)a2 + 112);
            v35 = *(uint128_t *)(a1->f0x8_64 + 112);
            local_1f8 = v34;
            v36 = v32->f0x1c8_f32;
            local_1e8 = v33;
            local_208 = v35;
            if ((uint8_t)sub_140a16000(&local_1e8, &local_1f8, &local_208) != 0) {
                if (__builtin_expect(!!(a2->f0x30_8 != 2), 0)) {
                    local_218 = v34;
                    sub_144dc3790(&local_218, &local_1d8);
                    v37 = 0;
                } else {
                    VCALL(a2, 138)(a2, &local_1d8, 0);
                    v32 = (struct s_140a15b00_32 *)a1->f0x10_64;
                    v37 = a2->f0x30_8 == 2;
                }
                v38 = v_fsub32x4(local_1d8, *(uint128_u *)((void *)v32 + 64));
                v39 = v_fmul32x4(v38, v38);
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v41 = as_f32(rsqrtss(as_u32(v40)));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v43 = as_f32(rsqrtss(as_u32(v42)));
                v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40)) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42)) + v32->f0x0_f32);
                if (__builtin_expect(!!(v37 == 0), 1)) {
                    v36 = f32_min_x86(v32->f0x1c8_f32, v44 * 0.5f);
                } else {
                    v45 = a2->f0x9c_32;
                    if ((uint8_t)sub_144ec4150(v45) != 0) {
                        v46 = (struct s_140a15b00_35 *)sub_144eb3750(v45);
                        if (v46 == NULL) {
                            v47 = 0;
                        } else {
                            v48 = *(ptr_u *)(sub_144da6540(v46->f0x9c_32) + 4256);
                            v47 = (v48->f0x3b58_8 & 4) >> 2;
                        }
                    } else {
                        v47 = 0;
                    }
                    if (*(uint32_u *)v10 == 0 || v47 != 0) {
                        v49 = v32->f0x1c8_f32;
                        v36 = f32_min_x86(v49 + v49, v44);
                    } else {
                        v36 = f32_min_x86(v32->f0x1c8_f32, v44 * 0.5f);
                    }
                }
            }
            local_228 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 1, 4, 4));
            sub_14544d110(a3, &local_1d8, 3, &local_228);
            if (__builtin_expect(!!(v19), 0)) {
                local_248 = v23;
                sub_14544d110(&local_1d8, local_138, 5, &local_248);
                local_258 = v21;
                sub_14544d110(local_138, v4, 7, &local_258);
                v50 = 9;
                *(uint32_u *)v6 = v50;
                return;
            }
            local_238 = v23;
            v51 = (uint64_t)&local_1d8;
            v52 = (uint64_t)&local_238;
            sub_14544d110(v51, v4, 5, v52);
            v50 = 7;
            *(uint32_u *)v6 = v50;
            return;
        }
    }
    if (!v19) {
        local_268 = v23;
        sub_14544d110(a3, v4, 3, &local_268);
        v50 = 5;
        *(uint32_u *)v6 = v50;
        return;
    }
    local_278 = v23;
    sub_14544d110(a3, &local_1d8, 3, &local_278);
    local_288 = v21;
    v53 = (uint64_t)&local_1d8;
    v54 = (uint64_t)&local_288;
    sub_14544d110(v53, v4, 5, v54);
    v50 = 7;
    *(uint32_u *)v6 = v50;
    return;
}

int8_t sub_140a16000(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_48 = 0;
    v3 = *(uint128_t *)a2;
    local_28 = v3;
    v2 = *(uint128_t *)a1;
    local_18 = v2;
    local_38 = v1;
    return sub_140a16050(&local_18, &local_28, &local_38, &local_48);
}

int8_t sub_140a16050(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    sub_144dc3790(&local_a8, &local_88);
    local_b8 = v3;
    sub_144dc3790(&local_b8, &local_98);
    v8 = v_fsub32x4(local_98, local_88);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v1, v8)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v2, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
