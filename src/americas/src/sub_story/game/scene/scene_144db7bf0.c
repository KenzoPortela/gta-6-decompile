#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"
#include "americas/src/sub_story/game/script/script_143649be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144db7bf0(struct s_144db7bf0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    float v1, v2, v23, v30, v31, v34, v35, v37;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v32, v33, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    struct s_144db7bf0_33 *v5;
    uint32_t v50, v51, v53;
    uint64_t v52, v55, v56;
    bool v54;
    uint16_t local_bb;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(float_u *)(sub_144db8000(a1) + 272);
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        return;
    }
    if ((uint8_t)sub_144db8060() == 0) {
        return;
    }
    v2 = *(float_u *)&g_14ab49264 * 0.003921569f;
    v3 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a3, (uint8_t)(a3 >> 8), 8, 8)))), (uint128_t)as_u32(v2 * (float)(int32_t)((a3 >> 16) & 0xff)), 0, 1, 4, 3), u128(0x3d93a92a, 0x3f3724743e59999a)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return;
    }
    v5 = (struct s_144db7bf0_33 *)a5;
    v6 = *(uint128_u *)((void *)v5 + 4);
    v7 = v5->f0x0_32;
    v8 = v_shuffle32x4(v_shuffle32x4(insert128(v7, (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
    sub_144db8100(v5, &local_a8, &local_b8);
    v9 = local_b8;
    v10 = local_a8;
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v10, v9), v8);
    v17 = *(uint128_t *)a2;
    v18 = v_fsub32x4(v17, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21));
    v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
    v25 = rcpps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000))), v15, v_fneg32x4(v15)), v_fmul32x4(v18, v11))), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))), 0)) {
        return;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    if (0.0001f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(-0.5f, v30 * (v31 * v31), 0.5f), v31, v31) * v30)) || (v32 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v35 = as_f32(rsqrtss(as_u32(v34))), 0.0001f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(v34 * f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35))))) {
        return;
    }
    v36 = v_fsub32x4(v16, v17);
    v37 = v23 / v1;
    __unknown("unlifted vcvtps2ph",   v10,   &v38);
    __unknown("unlifted vcvtps2ph",   v36,   &v39);
    v40 = insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(v37, 1.0f), 0.5f, 0.5f)), 0, 32);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v36, v36, 1, 1, 3, 3),   &v41);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v36, v36, 1, 2),   &v42);
    __unknown("unlifted vcvtps2ph",   v40,   &v43);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v10, v10, 1, 1, 3, 3),   &v44);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v10, v10, 1, 2),   &v45);
    __unknown("unlifted vcvtps2ph",   v9,   &v46);
    v47 = v_shlv64x2(v_zext16to64x2((uint32_t)v_shuffle16x8(v42, v46, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x30, 0x20)) | pshufb(v_shuffle16x8(v41, v44, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x8080808003028080, 0x8080808001008080)) | v_zext16to64x2((uint32_t)v_shuffle16x8(v39, v38, 0, 8, 1, 9, 2, 10, 3, 11)) | v_shlv64x2(v_zext16to64x2((uint32_t)v_shuffle16x8(v43, v45, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x20, 0x30));
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v9, v9, 2, 1, 7, 7),   &v48);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v9, v9, 1, 1, 3, 3),   &v49);
    v50 = ((uint32_t)v48 << 16) | (uint16_t)v49;
    v51 = a1->f0x120_32;
    v52 = a1->f0x124_32;
    for (;;) {
        if ((uint32_t)v52 == v51) {
            return;
        }
        v53 = atomic_cas32((uint64_t)&a1->f0x124_32, (uint32_t)v52, (uint32_t)(v52 + 1));
        v54 = (uint32_t)v52 == v53;
        v55 = v54 ? v52 : (uint64_t)v53;
        if ((uint32_t)v52 != v53) {
            v52 = v55;
        } else {
            break;
        }
    }
    v56 = a1->f0x128_64 + (uint64_t)(uint32_t)v55 * 24;
    *(uint128_u *)v56 = v47;
    *(uint32_u *)(v56 + 16) = v50;
    *(uint8_t *)(v56 + 20) = a4;
    *(uint16_u *)(v56 + 21) = local_bb;
    *(uint8_t *)(v56 + 23) = local_b9;
    return;
}

void *sub_144db8000(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (void *)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0 ? (uint64_t)a1 + 688 : (uint64_t)a1 + 320);
}

int8_t sub_144db8060(void)
{
    uint128_t v1;
    float v2;
    uint8_t v3;

    v1 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v2 = (f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) * 0.041666668f;
    if (__builtin_expect(!!(v2 >= as_f32((uint32_t)sub_144db80e0())), 0)) {
        v3 = 1;
    } else {
        v3 = as_f32((uint32_t)sub_144db80f0()) > v2;
    }
    return v3;
}

float sub_144db80e0(void)
{
    return *(float_u *)&g_148617fcc;
}

float sub_144db80f0(void)
{
    return *(float_u *)&g_148617fc4;
}

void sub_144db8100(struct s_144db8100_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6;

    v1 = a1->f0xc_32;
    v2 = a1->f0x10_32;
    v4 = v2 >> 16;
    v3 = a1->f0x14_32;
    __unknown("unlifted vcvtph2ps",   pshufb(insert128(insert128((uint128_t)v1, v1 >> 16, 32, 32), v2, 64, 32), u128(0xf0e0d0c0b0a0908, 0x100090805040100)),   &v5);
    *(uint128_t *)a2 = v5;
    __unknown("unlifted vcvtph2ps",   pshufb(insert128(insert128((uint128_t)v4, v3, 32, 32), v3 >> 16, 64, 32), u128(0xf0e0d0c0b0a0908, 0x100090805040100)),   &v6);
    *(uint128_t *)a3 = v6;
    return;
}
