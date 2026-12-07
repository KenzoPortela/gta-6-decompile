#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/audio/audio_1420cec30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_145156730.h"
#include "americas/src/sub_story/game/camera/camera_145158420.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"
#include "americas/src/sub_story/game/physics/physics_14537f350.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145543900.h"

void sub_140281040(struct s_140281040_0 *a1, struct s_140281040_1 *a2, void *a3, uint8_t a4)
{
    struct s_140281040_32 *v1;
    void *v2;
    uint16_t v3;
    uint64_t v4;
    uint8_t local_d0[92];

    v1 = (struct s_140281040_32 *)a2->f0x11e8_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1520;
        v3 = (uint32_t)a1->f0x10_16 & 0x20;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
        v4 = sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]);
        a1->f0x21_8 = (uint8_t)sub_1402810e0(((struct s_140280cc0_0 *)(v2)), ((struct s_1402810e0_1 *)(a2)), a3, (uint8_t)v4, a4, (uint8_t)(v3 >> 5));
    }
    return;
}

int32_t sub_1402810e0(struct s_140281970_0 *a1, struct s_1402810e0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0), 0)) {
        v3 = 0;
    } else {
        if (a4 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_140281970(a1, a2, a3, v1);
        }
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_140282520(((struct s_140001440_32 *)(a2->f0x8_64 & 0xfffffffffffffff0)), a3));
        }
    }
    return v3;
}

int32_t sub_140281150(struct s_140281150_0 *a1, struct s_140281150_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_140281150_32 *v1;
    struct s_140281150_33 *v2;
    int32_t v3;
    uint32_t v4;

    if (a2 == NULL || a2->f0x2790_32 != 2) {
        if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
            return 0;
        }
        rsi = 0;
    }
    v1 = (struct s_140281150_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2678_64 == 0 || v1->f0x2680_64 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140281150_33 *)v1->f0x2688_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_32;
    if (v3 < 4096) {
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == 512 || v3 == 128 || v3 == 256) {
            return v4;
        }
    } else if (v3 == 4096) {
        return a3;
    }
    return 0;
}

void sub_1402811f0(struct s_1402811f0_0 *a1, struct s_1402811f0_1 *a2)
{
    struct s_1402811f0_32 *v1;
    struct s_1402811f0_33 *v2;
    struct s_1402811f0_34 *v3;
    void *v4, *v5, *v12, *v13;
    uint32_t v6, v8, v11, v15, v16, v17, v26, v27, v28, v29, v30, v31;
    uint128_t v7, v14, v20;
    float v9, v19;
    uint64_t v10, v25;
    int32_t v18, v21, v22;
    uint8_t v23;
    struct s_1402811f0_37 *v24;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[36];
    uint32_t local_8c;
    uint32_t local_88;
    uint128_t local_78;

    v1 = (struct s_1402811f0_32 *)a2->f0x0_64;
    v2 = (struct s_1402811f0_33 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = (struct s_1402811f0_34 *)v2->f0x13b0_64;
    if (v3 == NULL) {
        return;
    }
    a1->f0x1e0_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x1e5_8 == 0 && (v3->f0x2030_8 & 2) == 0), 0)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 256;
    v5 = ((char *)((void *)a1)) + 64;
    *(ptr_u *)&local_b4[28] = v2;
    *(uint32_u *)local_b4 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_c0 = 0;
    if ((uint8_t)sub_1420cec30(v1, v5, local_b4, v4, ((uint64_t)(&local_b8)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(((char *)((void *)a1)) + 480))) == 0) {
        a1->f0x1e0_32 = 0xffffffff;
        a1->f0x1e4_8 = 0;
        v6 = a2->f0x28b8_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = sub_144e2eab0(v1->f0x9c_32, a2->f0x28b0_32, 0);
        } else if (v6 == 1) {
            v8 = a2->f0x28bc_32;
            if (__builtin_expect(!!(v8 - 1 > 3), 0)) {
                v7 = 0;
            } else {
                local_8c = 0;
                local_88 = 0;
                sub_144e2e330(v1->f0x9c_32, v8, &local_88, &local_8c, 0);
                v9 = as_f32(local_88);
                v7 = (uint128_t)as_u32(f32_fma(as_f32(local_8c) - v9, a2->f0x28b0_f32, v9));
            }
        } else if (v6 != 2) {
            v7 = 0;
        } else {
            v7 = a2->f0x28b0_32;
        }
        v10 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        *(ptr_u *)&local_b4[20] = v4;
        *(ptr_u *)&local_b4[12] = v5;
        if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
            if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0 && (v3->f0x2030_8 & 8) != 0) {
                local_c4 = 3;
                v11 = 0x41a00000;
                goto L_b18;
            }
            local_c4 = 3;
            v12 = (void *)&g_148767324;
            v13 = (void *)&g_148767320;
        } else {
            local_c4 = 2;
            v12 = (void *)&g_14876732c;
            v13 = (void *)&g_148767328;
        }
        v11 = (uint32_t)sub_14541e760(v7, *(uint32_u *)&g_148767330, *(uint32_u *)&g_148767334, *(uint32_u *)v13, *(uint32_u *)v12, 0);
    L_b18:
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v14);
        sub_140904270(a2, (uint32_t)(int16_t)a2->f0x28f8_16);
        v15 = (uint32_t)sub_1406d87b0(a2->f0x28fa_16);
        v16 = a2->f0x16e8_32;
        v17 = a2->f0x16ec_32;
        v18 = v15 + 1;
        *(uint32_u *)&local_b4[8] = v16;
        *(uint32_u *)&local_b4[4] = v17;
        v19 = f32_min_x86(as_f32((uint32_t)v14), 0.5f) + as_f32((uint32_t)v14);
        v20 = v_sub32x4((uint128_t)a2->f0x16e0_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a1->f0x1c8_64 = v20;
        a1->f0x1d0_32 = v16;
        a1->f0x1d4_32 = v17;
        a1->f0x1d8_32 = v15;
        a1->f0x1dc_32 = v3->f0x14_32;
        v21 = (uint32_t)v20 == -1 ? (uint32_t)v20 : (v18 > (int32_t)v20 ? (uint32_t)v18 : (uint32_t)v20);
        v22 = (uint32_t)(v20 >> 32) == -1 ? (uint32_t)(v20 >> 32) : (v18 <= (int32_t)(uint32_t)(v20 >> 32) ? (uint32_t)(v20 >> 32) : (uint32_t)v18);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_88);
        if ((*(uint8_t *)(*(uint64_u *)&local_b4[28] + 136) & 1) == 0) {
            v23 = 0;
        } else {
            v24 = (struct s_1402811f0_37 *)sub_144e371c0(v1->f0x9c_32);
            if (v24 == NULL) {
                v23 = 1;
            } else {
                v25 = sub_144def740(v24->f0x10_32, 4);
                v23 = (uint8_t)v25 ^ 1;
            }
        }
        v4 = *(ptr_u *)&local_b4[20];
        v5 = *(ptr_u *)&local_b4[12];
        sub_145543900(v3, v5, local_b4, v4, ((uint64_t)(&local_b8)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_c0)), v15, 12, v19, v11, local_c4, v21, v22, *(uint32_u *)&local_b4[8], *(uint32_u *)&local_b4[4], a2->f0x2af0_32 != 2, v23, ((uint64_t)(&local_88)));
    } else {
        a1->f0x1d8_32 = a1->f0x1e0_32;
        a1->f0x1e4_8 = 1;
    }
    v26 = *(uint32_u *)local_b4;
    v27 = local_b8;
    a1->f0x1e5_8 = (v27 == 0) | (v26 == 0);
    a1->f0x1c0_16 = v26;
    a1->f0x1c4_16 = v27;
    v28 = local_bc;
    a1->f0x1c2_16 = v28;
    v29 = local_c0;
    a1->f0x1c6_16 = v29;
    a1->f0x20_64 = (uint64_t)v5;
    a1->f0x28_32 = ((uint16_t)v26 > 11 ? 12 : v26) & 0xffff;
    a1->f0x30_64 = (uint64_t)v4;
    a1->f0x38_32 = ((uint16_t)v27 < 12 ? v27 : 12) & 0xffff;
    v30 = a1->f0x8_32;
    v31 = a1->f0x18_32;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = ((uint16_t)v28 < (uint16_t)v30 ? v28 : v30) & 0xffff;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x18_32 = ((uint16_t)v29 < (uint16_t)v31 ? v29 : v31) & 0xffff;
    return;
}

void sub_1402816f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v12, v13, v18, v19;
    float v6, v9, v10, v11, v14, v15, v16, v17;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v2, v2);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(0.0f >= v6)), 1)) {
        v7 = v_fmul32x4(v3, v3);
        v8 = v_fmul32x4(v4, v3);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = v9 + v9;
        v11 = f32_fma(v10, v10, v6 * -4.0f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) - *(float_u *)a1));
        if (!(0.0f > v11)) {
            if (__builtin_expect(!!(v11 == 0.0f), 0)) {
                v12 = (uint128_t)as_u32(as_f32(as_u32(v10) ^ 0x80000000) / (v6 + v6));
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                *(uint128_t *)a4 = v13;
                *(uint128_t *)v1 = v13;
                return;
            }
            v14 = f32_sqrt(v11);
            v15 = 0.5f / v6;
            v16 = (v14 - v10) * v15;
            v17 = (v14 + v10) * as_f32(as_u32(v15) ^ 0x80000000);
            if (__builtin_expect(!!(v17 > v16), 1)) {
                *(uint128_t *)a4 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
                v13 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
                *(uint128_t *)v1 = v13;
                return;
            }
            *(uint128_t *)a4 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v13 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
            *(uint128_t *)v1 = v13;
            return;
        }
    }
    v18 = v_shuffle32x4(v_fmul32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)a4 = v13;
    *(uint128_t *)v1 = v13;
    return;
}

int8_t sub_140281810(struct s_140281810_0 *a1, struct s_140281810_1 *a2, struct s_140281810_2 *a3)
{
    uint64_t v1, v8;
    uint8_t v2;
    uint128_t v3, v4, v5, v6;
    uint32_t v7;
    uint128_t local_38;

    if (a3 != NULL && (a3->f0x2030_8 & 0x10) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0x150_8 == 0) {
            if ((a1->f0x108_8 & 1) != 0) {
                if ((uint8_t)sub_14094e5d0(a2->f0x8_64) == 0) {
                    if ((uint8_t)sub_1450b0480(a1, 0x4000) == 0) goto L_b5;
                }
                v1 = sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)a2)) + 5296)));
                v2 = 1;
                if ((uint8_t)v1 == 0) {
                    return v2;
                }
                if ((a2->f0x170_32 & 0x800) != 0) {
                    return v2;
                }
            }
        }
    }
L_b5:
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x2850);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 1)) {
        return 0;
    }
    if (a1->f0x24a0_8 == 1) {
        sub_14022bfc0(((char *)((void *)a1)) + 9104, &local_38);
        v4 = v_fsub32x4(local_38, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v7 = a1->f0x28e0_32 & 0x11;
    if (v7 == 16) {
        return 0;
    }
    if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2810), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (a1->f0x150_8 != 1) {
            v8 = v7;
        } else {
            v8 = sub_145418dd0(((struct s_1405293b0_0 *)(((char *)((void *)a1)) + 32)), 16);
            if ((uint8_t)v8 == 0) {
                return 0;
            }
        }
        return (a1->f0x108_8 & 2) == 0;
    }
    return 0;
}

int32_t sub_140281970(struct s_140281970_0 *a1, struct s_140281970_1 *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    struct s_140281970_32 *v1;
    uint32_t v2, v3, v8, v23, v40, v46, v61, v63, v80, v87, v92, v94;
    int32_t v4, v7, v9, v47;
    uint128_t v5, v6, v10, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v32, v33, v34, v35,
        v36, v41, v42, v43, v44, v45, v48, v52, v53, v54, v55, v56, v57, v64, v65, v66, v67, v68, v72,
        v73, v74, v75, v76, v81, v82, v83, v84, v85, v88, v89;
    uint64_t v11, v13, v20, v29, v31, v39, v49, v51, v58, v62, v69, v71, v79, v86;
    void *v12, *v30, *v50, *v70, *v90;
    float v21, v37, v38, v59, v77, v78, v91, v93;
    uint8_t v22, v60;
    uint32_t local_338;
    uint32_t local_334;
    uint8_t local_330[8];
    uint64_t local_328;
    uint8_t local_320[56];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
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
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint128_t local_f8;

    v1 = (struct s_140281970_32 *)a2->f0x11e8_64;
    *(uint8_t *)&local_330[7] = a4;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint32_u *)&local_320[16] = 0;
        v2 = 0;
    } else {
        *(uint32_u *)&local_320[16] = (rax & 0xffffffffffffff00) | (uint8_t)(v1->f0x2af0_32 == 1);
        sub_1402811f0(((struct s_140280cc0_0 *)(((char *)((void *)v1)) + 1520)), v1);
        v3 = a1->f0x1e0_32;
        if (v3 != -1) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1406d87b0(v1->f0x28fa_16);
        }
    }
    local_108 = *(uint128_t *)((a2->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v4 = v2 - a1->f0x1d8_32;
    v5 = local_f8;
    *(ptr_u *)&local_320[8] = a3;
    v6 = v_fadd32x4(v5, *(uint128_u *)a3);
    v7 = ~(v4 >> 31) & v4;
    v8 = a1->f0x1c0_32;
    *(uint32_u *)&local_320[20] = v7;
    v9 = (uint32_t)(uint16_t)((uint16_t)v8 > 11 ? 12 : v8) - 1;
    if (__builtin_expect(!!(v7 >= v9), 0)) {
        local_338 = 0;
        *(uint128_t *)&local_320[24] = 0;
        *(uint128_t *)&local_320[40] = 0;
        v10 = 0;
    } else {
        v11 = (uint64_t)(uint32_t)v7 + 1;
        v12 = ((char *)((void *)a1)) + 64;
        v13 = (uint64_t)(uint32_t)v7 << 4;
        v14 = *(uint128_t *)(((char *)(v12)) + v13);
        v15 = *(uint128_t *)(((char *)(v12)) + (v11 << 4));
        v16 = v_fsub32x4(v14, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0001f)) {
            local_338 = 0;
            v19 = 0;
            v10 = 0;
        } else {
            *(uint64_u *)local_320 = v14;
            local_328 = v5;
            local_118 = v6;
            local_128 = v15;
            v20 = sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_118, ((uint64_t)(local_320)), ((uint64_t)(&local_128)), 0);
            v21 = *(float_u *)local_330;
            if (v4 < 1) {
                v22 = 1.0f >= v21;
            } else {
                v22 = (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v21)) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v21), 0x3f800000);
            }
            v23 = local_334;
            local_338 = 0;
            if (((uint8_t)v20 & ((uint8_t)v_fcmp_ole32x4(0, (uint128_t)v23) & (uint8_t)v_fcmp_ole32x4((uint128_t)v23, 0x3f800000))) == 1 && (v22 & 1) != 0) {
                local_148 = v14;
                local_138 = v5;
                local_158 = v15;
                local_338 = (uint32_t)sub_1402827c0(&local_138, ((void *)(*(uint64_u *)&local_320[8])), &local_148, &local_158, 1, v23);
            }
            if (v2 == 0) {
                v10 = v14;
            } else {
                v10 = 0;
            }
            if (v2 == a1->f0x1dc_32 - 2) {
                v24 = v_fsub32x4(v15, v14);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v24, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v15);
            } else {
                v19 = 0;
            }
        }
        *(uint128_t *)&local_320[40] = v19;
        *(uint128_t *)&local_320[24] = 0;
        if (__builtin_expect(!!(v11 != (uint32_t)v9), 1)) {
            v29 = (uint32_t)v7 - (uint64_t)(uint32_t)v9;
            v30 = ((char *)((void *)a1)) + v13 + 96;
            v31 = 0xffffffffffffffff;
            do {
                v32 = *(uint128_t *)(((char *)(v30)) - 16);
                v33 = *(uint128_t *)v30;
                v34 = v_fsub32x4(v32, v33);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0001f)) goto continue_b23;
                *(uint64_u *)local_320 = v32;
                local_328 = v5;
                local_258 = v6;
                local_268 = v33;
                if (__builtin_expect(!!((uint8_t)sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_258, ((uint64_t)(local_320)), ((uint64_t)(&local_268)), 0) != 0), 0)) {
                    v37 = as_f32(local_334);
                    if (v37 >= 0.0f) {
                        if (1.0f >= v37) {
                            v38 = *(float_u *)local_330;
                            if (v38 >= 0.0f && 1.0f >= v38) {
                                local_288 = v32;
                                local_278 = v5;
                                local_298 = v33;
                                v39 = sub_1402827c0(&local_278, ((void *)(*(uint64_u *)&local_320[8])), &local_288, &local_298, 1, v37);
                                v40 = local_338;
                                local_338 = ((uint64_t)v40 & 0xffffffffffffff00) | ((uint8_t)v40 | (uint8_t)v39);
                            }
                        }
                    }
                }
                if (v31 == 0) {
                    if (v2 == 0) {
                        v10 = v32;
                    }
                    if (v2 == a1->f0x1dc_32 - 2) {
                        v41 = v_fsub32x4(v33, v32);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = rsqrtps(v44);
                        *(uint128_t *)&local_320[40] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fmul32x4(v41, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v33);
                    }
                }
            continue_b23:
                v31 = v31 - 1;
                v30 = ((char *)(v30)) + 16;
            } while (v29 != v31);
        }
    }
    v46 = a1->f0x1c4_32;
    v47 = (uint32_t)(uint16_t)((uint16_t)v46 < 12 ? v46 : 12) - 1;
    if (__builtin_expect(!!(*(int32_u *)&local_320[20] >= v47), 0)) {
        v48 = 0;
    } else {
        v49 = (uint64_t)(uint32_t)v7 + 1;
        v50 = ((char *)((void *)a1)) + 256;
        v51 = (uint64_t)(uint32_t)v7 << 4;
        v52 = *(uint128_t *)(((char *)(v50)) + v51);
        v53 = *(uint128_t *)(((char *)(v50)) + (v49 << 4));
        v54 = v_fsub32x4(v52, v53);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > 0.0001f)), 0)) {
            v57 = 0;
            v48 = 0;
        } else {
            *(uint64_u *)local_320 = v52;
            local_328 = v5;
            local_168 = v6;
            local_178 = v53;
            v58 = sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_168, ((uint64_t)(local_320)), ((uint64_t)(&local_178)), 0);
            v59 = *(float_u *)local_330;
            if (v4 < 1) {
                v60 = 1.0f >= v59;
            } else {
                v60 = (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v59)) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v59), 0x3f800000);
            }
            v61 = local_334;
            if (__builtin_expect(!!(((uint8_t)v58 & ((uint8_t)v_fcmp_ole32x4(0, (uint128_t)v61) & (uint8_t)v_fcmp_ole32x4((uint128_t)v61, 0x3f800000))) == 1 && (v60 & 1) != 0), 0)) {
                local_198 = v52;
                local_188 = v5;
                local_1a8 = v53;
                v62 = sub_1402827c0(&local_188, ((void *)(*(uint64_u *)&local_320[8])), &local_198, &local_1a8, 0, v61);
                v63 = local_338;
                local_338 = ((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 | (uint8_t)v62);
            }
            if (v2 == 0) {
                v48 = v52;
            } else {
                v48 = 0;
            }
            if (v2 == a1->f0x1dc_32 - 2) {
                v64 = v_fsub32x4(v53, v52);
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v57 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v_fmul32x4(v64, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v53);
            } else {
                v57 = 0;
            }
        }
        *(uint128_t *)&local_320[24] = v57;
        if (v49 != (uint32_t)v47) {
            v69 = (uint32_t)v7 - (uint64_t)(uint32_t)v47;
            v70 = ((char *)((void *)a1)) + v51 + 288;
            v71 = 0xffffffffffffffff;
            do {
                v72 = *(uint128_t *)(((char *)(v70)) - 16);
                v73 = *(uint128_t *)v70;
                v74 = v_fsub32x4(v72, v73);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > 0.0001f)) goto continue_b55;
                *(uint64_u *)local_320 = v72;
                local_328 = v5;
                local_2a8 = v6;
                local_2b8 = v73;
                if ((uint8_t)sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_2a8, ((uint64_t)(local_320)), ((uint64_t)(&local_2b8)), 0) != 0) {
                    v77 = as_f32(local_334);
                    if (v77 >= 0.0f) {
                        if (1.0f >= v77) {
                            v78 = *(float_u *)local_330;
                            if (__builtin_expect(!!(v78 >= 0.0f && 1.0f >= v78), 1)) {
                                local_2d8 = v72;
                                local_2c8 = v5;
                                local_2e8 = v73;
                                v79 = sub_1402827c0(&local_2c8, ((void *)(*(uint64_u *)&local_320[8])), &local_2d8, &local_2e8, 0, v77);
                                v80 = local_338;
                                local_338 = ((uint64_t)v80 & 0xffffffffffffff00) | ((uint8_t)v80 | (uint8_t)v79);
                            }
                        }
                    }
                }
                if (v71 == 0) {
                    if (v2 == 0) {
                        v48 = v72;
                    }
                    if (v2 == a1->f0x1dc_32 - 2) {
                        v81 = v_fsub32x4(v73, v72);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = rsqrtps(v84);
                        *(uint128_t *)&local_320[24] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v_fmul32x4(v81, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v73);
                    }
                }
            continue_b55:
                v71 = v71 - 1;
                v70 = ((char *)(v70)) + 16;
            } while (v69 != v71);
        }
    }
    if (*(uint8_t *)&local_320[16] == 0) {
        v86 = local_338;
    } else {
        v87 = local_338;
        if (a1->f0x1e0_32 == 0) {
            v88 = *(uint128_t *)&local_320[24];
            v89 = *(uint128_t *)&local_320[40];
            v90 = *(ptr_u *)&local_320[8];
            v86 = v87;
        } else {
            v88 = *(uint128_t *)&local_320[24];
            v89 = *(uint128_t *)&local_320[40];
            v90 = *(ptr_u *)&local_320[8];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
                *(uint64_u *)local_320 = v10;
                local_328 = v5;
                local_1b8 = v6;
                local_1c8 = v48;
                if ((uint8_t)sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_1b8, ((uint64_t)(local_320)), ((uint64_t)(&local_1c8)), 0) == 0) {
                    v86 = v87;
                } else {
                    v91 = as_f32(local_334);
                    if (!(v91 > 0.0f) || !(1.0f >= v91)) {
                        v86 = v87;
                    } else {
                        v92 = *(uint32_u *)local_330;
                        local_1e8 = v10;
                        local_1d8 = v5;
                        local_1f8 = v48;
                        v86 = ((uint64_t)v87 & 0xffffffffffffff00) | ((uint8_t)v87 | (uint8_t)sub_140283270(&local_1d8, v90, &local_1e8, &local_1f8, v92, v91));
                    }
                }
            } else {
                v86 = v87;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v88, 0)) & 7) == 0) {
            return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & 1);
        }
        if (((*(uint8_t *)&local_330[7] ^ 1) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v89, 0)) & 7) == 0)) != 0) {
            return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & 1);
        }
        *(uint64_u *)local_320 = v89;
        local_328 = v5;
        local_208 = v6;
        local_218 = v88;
        if (__builtin_expect(!!((uint8_t)sub_145202c80(&local_334, local_330, ((struct s_140089a50_32 *)(&local_328)), &local_208, ((uint64_t)(local_320)), ((uint64_t)(&local_218)), 0) != 0), 0)) {
            v93 = as_f32(local_334);
            if (v93 > 0.0f && 1.0f >= v93) {
                v94 = *(uint32_u *)local_330;
                local_228 = v5;
                local_238 = v89;
                local_248 = v88;
                v86 = (v86 & 0xffffffffffffff00) | ((uint8_t)v86 | (uint8_t)sub_140283270(&local_228, v90, &local_238, &local_248, v94, v93));
            }
        }
    }
    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & 1);
}

int32_t sub_140282520(struct s_140282520_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v5, v10, v11, v16, v17;
    int32_t v4, v12;
    uint64_t v6, v7, v8, v9, v13, v14, v15;
    uint8_t local_628[56];
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[16];
    uint128_t local_4d8;
    uint8_t local_4c8[544];
    uint8_t local_2a8[544];

    local_5ec = 0;
    local_5f0 = 0;
    v1 = a1->f0x9c_32;
    sub_1406d8a30(&local_4d8, v1);
    v2 = ((char *)((void *)a1)) + 112;
    local_508 = *(uint128_t *)v2;
    sub_144dc3790(&local_508, local_4e8);
    local_518 = local_4d8;
    sub_14537f350(v1, ((struct s_140005030_32 *)(local_4e8)), &local_518, local_2a8, ((uint64_t)(local_4c8)), ((uint64_t)(&local_5ec)), ((uint64_t)(&local_5f0)));
    local_528 = *(uint128_t *)v2;
    sub_144dc3790(&local_528, &local_4f8);
    v3 = local_4f8;
    v4 = local_5ec;
    v5 = v_fadd32x4(v3, *(uint128_u *)a2);
    if (__builtin_expect(!!(v4 < 1), 0)) {
        v6 = 0;
    } else {
        v7 = (int64_t)v4 << 5;
        v8 = 0;
        v6 = 0;
        do {
            v9 = (uint64_t)local_628 + v8;
            v10 = *(uint128_t *)(v9 + 896);
            v11 = *(uint128_t *)(v9 + 912);
            local_548 = v10;
            local_538 = v5;
            local_558 = v11;
            if (__builtin_expect(!!((uint8_t)sub_1406d8b40(&local_538, &local_548, &local_558) != 0), 0)) {
                local_578 = v10;
                local_568 = v3;
                local_588 = v11;
                v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_140282ad0(&local_568, a2, &local_578, &local_588, 1));
            }
            v8 = v8 + 32;
        } while (v7 != v8);
    }
    v12 = local_5f0;
    if (__builtin_expect(!!(v12 < 1), 1)) {
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v13 = (int64_t)v12 << 5;
    v14 = 0;
    do {
        v15 = (uint64_t)local_628 + v14;
        v16 = *(uint128_t *)(v15 + 352);
        v17 = *(uint128_t *)(v15 + 368);
        local_5a8 = v16;
        local_598 = v5;
        local_5b8 = v17;
        if ((uint8_t)sub_1406d8b40(&local_598, &local_5a8, &local_5b8) != 0) {
            local_5d8 = v16;
            local_5c8 = v3;
            local_5e8 = v17;
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_140282ad0(&local_5c8, a2, &local_5d8, &local_5e8, 0));
        }
        v14 = v14 + 32;
    } while (v13 != v14);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_1402827c0(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24;
    float v23;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v5 = v_fsub32x4(v4, v3);
        v6 = *(uint128_t *)a1;
        v7 = v_fadd32x4(v6, *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
        v13 = v_fmul32x4(v12, v5);
        v14 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v13, 0, 0, 1, 6, 3));
        v15 = v_fmul32x4(v13, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
        v16 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v16, v14), v17, 0, 4, 1, 5), v_shuffle32x4(v3, v17, -1, -1, 5, -1), 2, 1, 4, 6);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v7, v3)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((uint8_t)(v2 != 0 ? (uint32_t)!(0.0f > as_f32((uint32_t)v21)) : (uint32_t)!(as_f32((uint32_t)v21) > 0.0f)) == 0) {
            v22 = sub_14541e760(v1, 0.1f, 0.39f, 1.0f, 0x3dcccccd, 0);
            if (as_f32((uint32_t)v22) > 0.11f) {
                v23 = as_f32((uint32_t)v21 ^ 0x80000000);
                v24 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v23, as_f32((uint32_t)v21)), 10.0f) * (as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) < v23), 0, 32), ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == v23), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v22)));
                *(uint128_t *)a2 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v6)));
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140282ad0(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    float v21;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v4 = v_fsub32x4(v3, v2);
            v5 = *(uint128_t *)a2;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
            v11 = v_fmul32x4(v10, v4);
            v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v11, 0, 0, 1, 6, 3));
            v13 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
            v14 = v_shuffle32x4(v13, v13, 1, 0, 7, 7);
            v15 = v_fadd32x4(v12, v14);
            v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v14, v12), v15, 0, 4, 1, 5), v_shuffle32x4(v5, v15, -1, -1, 5, -1), 2, 1, 4, 6);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v_fadd32x4(v5, *(uint128_u *)a1), v2)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((uint8_t)(v1 != 0 ? (uint32_t)!(0.0f > as_f32((uint32_t)v19)) : (uint32_t)!(as_f32((uint32_t)v19) > 0.0f)) == 0) {
                v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19));
                v22 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 < 10.0f), 0, 32), insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xc1200000c1200000, 0xc1200000c1200000))) * as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)!(as_f32((uint32_t)v19) < as_f32((uint32_t)v20)), 0, 32), ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == as_f32((uint32_t)v20)), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16, v5);
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140282da0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v33;
    uint128_t v2, v4, v5, v6, v7, v9, v11, v13, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31,
        v32;
    uint64_t v3, v8, v15, v18, v29;
    void *v10, *v12, *v14, *v34, *v35;
    int32_t v16, v27;
    v256_t v17;
    uint8_t local_798[64];
    uint128_t local_758;
    uint8_t local_748[48];
    uint128_t local_718;
    uint8_t local_708[32];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[1348];

    v1 = a5;
    *(uint64_u *)&local_748[40] = a1;
    if (v1 >= a4) {
        return v1;
    }
    v2 = *(uint128_t *)a2;
    v3 = a4;
    *(ptr_u *)&local_748[24] = a2;
    *(uint32_u *)&local_798[60] = a4;
    *(uint64_u *)&local_748[32] = v3;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)&local_708[16] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v8 = v1;
    v9 = 0;
    do {
        v10 = ((char *)(a3)) + v8 * 48;
        v11 = *(uint128_t *)v10;
        v12 = ((char *)(v10)) + 16;
        v13 = *(uint128_t *)v12;
        local_718 = v_fsub32x4(v11, v2);
        *(uint128_t *)local_708 = v13;
        sub_145158420(&local_648, local_708, &local_718);
        if ((v_fcmp_olt32x4(v9, local_648) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b15;
        *(uint32_u *)&local_638[1344] = 0;
        if (v8 != 0) {
            v14 = a3;
            v15 = v8;
            do {
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v14)) + 36) & 1) == 0), 1)) {
                    v16 = *(uint32_u *)&local_638[1344];
                    *(uint32_u *)&local_638[1344] = v16 + 1;
                    v17 = *(v256_u *)v14;
                    v18 = (uint64_t)local_798 + (int64_t)v16 * 48;
                    *(v256_u *)(v18 + 368) = *(v256_u *)(((char *)(v14)) + 16);
                    *(v256_u *)(v18 + 352) = v17;
                } else {
                    v19 = *(uint128_t *)(((char *)(v14)) + 16);
                    local_698 = v19;
                    local_688 = v13;
                    sub_145158420(&local_758, &local_688, &local_698);
                    v20 = *(uint128_t *)v14;
                    local_6b8 = v_fsub32x4(v11, v20);
                    local_6a8 = v19;
                    sub_145158420(local_748, &local_6a8, &local_6b8);
                    v21 = local_758;
                    if (__builtin_expect(!!((v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v21), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v22 = v_shuffle32x4(v_fmul32x4(v13, v19), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_olt32x4(0, *(uint128_u *)local_748) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14028307d;
                        v24 = v_fmul32x4(v_fadd32x4(v20, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    } else {
                        v25 = rcpps(v21);
                        v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fmul32x4(v13, *(uint128_u *)local_748), v11);
                    }
                    v26 = v_fsub32x4(v19, v13);
                    v27 = *(uint32_u *)&local_638[1344];
                    *(uint32_u *)&local_638[1344] = v27 + 1;
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v29 = (uint64_t)local_798 + (int64_t)v27 * 48;
                    *(uint128_t *)(v29 + 352) = v24;
                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    *(uint128_t *)(v29 + 368) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v26);
                }
            continue_14028307d:
                v14 = ((char *)(v14)) + 48;
                v15 = v15 - 1;
            } while (v15 != 0);
            v33 = *(uint32_u *)&local_638[1344];
        } else {
            v33 = 0;
        }
        v34 = *(ptr_u *)&local_748[24];
        local_758 = *(uint128_t *)v34;
        local_6c8 = v13;
        sub_1403d17e0(&local_658, &local_6c8);
        v35 = *(ptr_u *)&local_748[40];
        local_668 = v_fmul32x4(*(uint128_t *)&local_708[16], local_658);
        local_678 = *(uint128_t *)v35;
        if ((uint32_t)sub_1451569b0(((uint64_t)(&local_678)), ((uint64_t)(&local_668)), &local_758, 1, ((uint64_t)(local_638)), v33) == v33) {
            *(uint128_t *)v34 = local_758;
            v11 = *(uint128_t *)v10;
            v2 = *(uint128_t *)v34;
            v13 = *(uint128_t *)v12;
        }
        local_6e8 = v_fsub32x4(v11, v2);
        local_6d8 = v13;
        sub_145158420(local_748, &local_6d8, &local_6e8);
        v3 = *(uint64_u *)&local_748[32];
        v9 = *(uint128_t *)local_748;
    continue_b15:
        v8 = v8 + 1;
    } while (v8 != v3);
    return *(uint32_u *)&local_798[60];
}

int8_t sub_140283270(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    float v16;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a1;
    v7 = v_fadd32x4(v5, v6);
    v8 = v_fmuladd32x4(v_fsub32x4(v4, v3), v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v3);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v7, v8)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(v16 > 0.0f)) {
        return 0;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v6, v8)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.0f >= as_f32((uint32_t)v19)) {
        if (f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.001f) {
            v20 = sub_14541e760(v1, 0.2f, 0.425f, 1.0f, 0x3dcccccd, 0);
            if (__builtin_expect(!!(as_f32((uint32_t)v20) > 0.11f), 0)) {
                v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * f32_min_x86(v16, 10.0f));
                *(uint128_t *)a2 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v6)));
                return 1;
            }
        }
    }
    return 0;
}
