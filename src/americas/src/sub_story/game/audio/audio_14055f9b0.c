#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_14055fed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e50d50.h"

void sub_14055f9b0(void)
{
    sub_14055f9e0();
    sub_14055fa30(&g_148d33a58, *(uint32_u *)&g_148d33a54);
    (void)(atomic_xchg32((uint64_t)&g_148d33a54, 0));
    return;
}

void sub_14055f9e0(void)
{
    uint64_t v1;
    struct s_14055f9e0_32 *v2;

    v1 = (uint64_t)*(uint32_u *)&g_148d3bc80 * 48;
    *(uint32_u *)(g_148d3b8ec + v1) = 0;
    *(uint32_u *)(g_148d3b8fc + v1) = 0;
    v2 = *(ptr_u *)(g_148d3b8e0 + v1);
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v2 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v2 + 24) = 0xff7fffffff7fffff;
    v2->f0x34_32 = 0;
    v2->f0x44_32 = 0;
    return;
}

void sub_14055fa30(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v9, v10, v11, v12, v14, v15, v30, v31, v32, v54, v55;
    struct s_14055fa30_32 *v2;
    struct s_14055fa30_33 *v3;
    void *v5, *v7, *v28, *v33, *v52, *v57;
    struct s_14055fa30_34 *v6;
    uint16_t v8;
    uint128_t v13, v16, v19, v20, v22, v23, v24, v25, v26, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v56, v58;
    uint8_t v17, v18;
    uint32_t v21, v27, v29, v50, v51, v53;
    float v48;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)*(uint32_u *)&g_148d3bc80 * 48;
    v2 = (void *)&g_148d3b8d8 + v1;
    v3 = *(ptr_u *)(g_148d3b8e0 + v1);
    local_118 = (uint64_t)v2;
    local_110 = (uint64_t)a2 << 5;
    v4 = 0;
    do {
        v5 = a1 + v4;
        v6 = *(ptr_u *)v5;
        v7 = v5 + 8;
        v8 = *(uint16_u *)(v5 + 28);
        v9 = (uint32_t)v8 << 2;
        v10 = v9 * 3;
        v11 = *(uint64_u *)*(uint64_u *)v7 + v10;
        v12 = *(uint64_u *)(v11 + 4);
        v13 = *(uint32_u *)v11;
        v14 = v6->f0x0_64 + v10;
        v15 = *(uint64_u *)(v14 + 4);
        v16 = *(uint32_u *)v14;
        v17 = *(uint8_t *)(v6->f0x40_64 + v8);
        v18 = *(uint8_t *)(v6->f0x50_64 + v8);
        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v6->f0x60_64 + v9),   &v19);
        local_f8 = v19;
        sub_144e50d50(&local_108, &local_f8);
        v20 = local_108;
        v21 = v2->f0x24_32;
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20);
        local_108 = v26;
        if (v21 == v2->f0x20_32) {
            v27 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v28 = (void *)sub_144d9c140(4, (uint64_t)v27 * 9 + (uint64_t)v27 * 18 + v27);
            v29 = v2->f0x24_32;
            if (v29 != 0) {
                memcpy(v28, v2->f0x28_64, (uint64_t)v29 * 9 + (uint64_t)v29 * 18 + v29);
                v2 = (struct s_14055fa30_32 *)local_118;
            }
            v30 = v2->f0x28_64;
            if (__builtin_expect(!!(v30 != 0), 1)) {
                sub_144d9c130(v30);
            }
            v2 = (struct s_14055fa30_32 *)local_118;
            v2->f0x28_64 = (uint64_t)v28;
            v2->f0x20_32 = v27;
            v31 = v2->f0x24_32;
        } else {
            v31 = v21;
            v28 = (void *)v2->f0x28_64;
        }
        v32 = (uint32_t)v31;
        v33 = v28 + v32 + (v32 * 9 + v32 * 18);
        v2->f0x24_32 = v31 + 1;
        if (v28 != NULL) {
            sub_14055fed0(v33);
        }
        v34 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        v35 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
        v36 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v18 * 0.1254902f);
        v37 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17 * 0.1254902f);
        v38 = v_fmul32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0));
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4((uint128_t)v15, v16, 0, 1, 4, 4))), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v40 = v_fadd32x4(v39, v38);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v38, 4, 1, 2, 3),   &v41);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v38, 6, -1, -1, -1),   &v42);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v38, 5, -1, -1, -1),   &v43);
        v44 = v_fmuladd32x4(v_fneg32x4(v40), u128(0xbf000000bf000000, 0xbf000000bf000000), v34);
        *(uint64_u *)v33 = v44;
        *(uint32_u *)(v33 + 8) = (uint32_t)(v44 >> 64);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v39, 4, 1, 2, 3),   &v45);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v39, 1, 1, 3, 3),   &v46);
        __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v39, v39, 1, 2),   &v47);
        *(uint64_u *)(v33 + 12) = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v41, v42, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v43, v45, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
        *(uint32_u *)(v33 + 20) = ((uint32_t)v47 << 16) | (uint16_t)v46;
        *(uint16_u *)(v33 + 24) = 0;
        v48 = (float)(int32_t)(uint32_t)*(uint8_t *)(v5 + 30) * 1.5378702e-5f;
        v49 = v_zext8to32x4(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v7 + 16) + ((uint64_t)v8 << 2)));
        v50 = v3->f0x34_32;
        if (v50 == v3->f0x30_32) {
            v51 = (v50 > 1 ? v50 >> 1 : 1) + v50;
            v52 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
            v53 = v3->f0x34_32;
            if (v53 != 0) {
                memcpy(v52, v3->f0x38_64, (uint64_t)v53 << 2);
            }
            v54 = v3->f0x38_64;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            v3->f0x38_64 = (uint64_t)v52;
            v3->f0x30_32 = v51;
            v55 = v3->f0x34_32;
        } else {
            v55 = v50;
            v52 = (void *)v3->f0x38_64;
        }
        v56 = v_fadd32x4(v40, v44);
        v4 = v4 + 32;
        v3->f0x34_32 = v55 + 1;
        *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v55 << 2)) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v_sitof32x4(v49)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v2 = (struct s_14055fa30_32 *)local_118;
        v57 = (void *)v3 + 16;
        v58 = v_fmax_x86_32x4(v56, v_fmax_x86_32x4(v44, *(uint128_u *)v57));
        *(uint128_t *)v3 = v_fmin_x86_32x4(v56, v_fmin_x86_32x4(v44, *(uint128_u *)v3));
        *(uint128_t *)v57 = v58;
    } while (local_110 != v4);
    return;
}
