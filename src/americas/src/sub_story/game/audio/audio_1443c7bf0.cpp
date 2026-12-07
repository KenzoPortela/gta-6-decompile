#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406b1a80.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458068b0.h"
#include "americas/src/sub_story/game/audio/audio_1458d7110.h"
#include "americas/src/sub_story/game/audio/audio_145f0c300.h"

void sub_1443c7bf0(struct s_1443c7bf0_0 *a1, float a2)
{
    uint128_t v1, v6, v10, v13;
    float v2, v3, v4, v5, v8, v9, v11, v12;
    uint64_t v7;

    if (a1->f0x49_8 != 1) {
        return;
    }
    if (a1->f0x4a_8 == 1) {
        sub_1406b1a80(((struct s_1406b1a80_0 *)(a1)));
    }
    v2 = a1->f0x4_f32;
    v1 = *(uint128_t *)a1;
    if (a1->f0x48_8 != 1) {
        v3 = f32_fma(a1->f0x20_f32, a2, as_f32((uint32_t)v1));
        v4 = v2 + f32_fma(a2, a1->f0x24_f32, -(v3 * a1->f0x2c_f32));
        v5 = f32_fma(a2, a1->f0x28_f32, -(v3 * a1->f0x30_f32));
        v6 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(v4), 4, 5, 2, 3), (uint128_t)as_u32(v5), 0, 4, 2, 3);
    } else {
        v7 = a1->f0x20_64;
        v8 = a1->f0x2c_f32;
        v9 = f32_fma(as_f32((uint32_t)v7), a2, as_f32((uint32_t)v1));
        v10 = v_fmuladd32x4((uint128_t)v7, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_shuffle64x2(v1, v1, 1, 2));
        v11 = a1->f0x28_f32;
        v4 = v2 + f32_fma(a2, as_f32((uint32_t)(v7 >> 32)), -(v8 * v9));
        v12 = a1->f0x30_f32;
        v13 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v5 = f32_fma(v11, a2, -(v12 * v9));
        v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5), 0, 4, 2, 3), insert128(v13, as_u32(f32_fma(-as_f32((uint32_t)v10), v8, as_f32((uint32_t)v13))), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(v11, v9, -(v12 * as_f32((uint32_t)v10)))), 0, 1, 2, 4);
    }
    *(uint128_t *)a1 = v6;
    if ((int32_t)(as_u32(v4 * v5) & 0x7fffffff) >= 2139095040) {
        *(uint128_t *)a1 = 0;
    }
    return;
}

void sub_1443c7d20(struct s_141a16030_0 *a1, struct s_1443c7d20_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_141a16000(a2->f0x0_32);
    sub_141a16030(a1, (uint32_t)v1);
    sub_141a16060(a1, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0xc_16), 0, 32));
    sub_1443c7e40(a1, a2->f0x4_32);
    sub_1458068b0(a1, sub_144ddc700(a2->f0xc_16, a2->f0x8_32)); return;
}

void sub_1443c7d80(struct s_141a16030_0 *a1, struct s_1443c7d80_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_141a16000(a2->f0x0_32);
    sub_141a16030(a1, (uint32_t)v1);
    sub_141a16060(a1, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0xc_16), 0, 32));
    sub_1443c7de0(a1, a2->f0x4_32);
    sub_1458068b0(a1, sub_144ddc700(a2->f0xc_16, a2->f0x8_32)); return;
}

void sub_1443c7de0(struct s_1443c7de0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1458d7170(a2);
    v2 = a1->f0x40_f32;
    v3 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v1))), 0, 32)));
    if (v2 != v3) {
        a1->f0x40_f32 = v3;
        a1->f0x4a_8 = 1;
    }
    return;
}

void sub_1443c7e40(struct s_1443c7e40_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144ddc710(a2);
    v2 = a1->f0x40_f32;
    if (f32_lessgreater(v2, as_f32((uint32_t)v1)) || f32_unordered(v2, as_f32((uint32_t)v1))) {
        a1->f0x40_32 = v1;
        a1->f0x4a_8 = 1;
    }
    return;
}

struct s_1443c7e70_0 *sub_1443c7e70(struct s_1443c7e70_0 *a1, struct s_1443c7e70_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x14_32;
    a1->f0x8_16 = a2->f0xc_16;
    v1 = a2->f0x1c_8;
    if (v1 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa580 + ((uint64_t)v1 << 2));
    }
    return a1;
}

struct s_1443c7eb0_0 *sub_1443c7eb0(struct s_1443c7eb0_0 *a1, struct s_1443c7eb0_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x14_32;
    a1->f0x8_16 = a2->f0xc_16;
    v1 = a2->f0x1c_8;
    if (v1 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa574 + ((uint64_t)v1 << 2));
    }
    return a1;
}

void sub_1443c7ef0(struct class_1465f6fc0 *a1)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v9, v10, v11, v13, v14, v15, v18, v19, v21, v22, v23, v24, v26, v27, v28,
        v31, v32, v33, v34, v36, v38, v39, v40, v42, v45, v46, v48, v49, v52, v53, v54, v55, v56, v57,
        v58, v59, v61, v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v80, v83, v84,
        v86;
    uint128_t v7, v8, v12, v16, v17, v20, v25, v29, v30, v35, v37, v41, v43, v44, v47, v50, v51, v60,
        v64, v65, v74, v75, v79, v81, v82, v85;

    if (a1->f0x12_8 != 0) {
        return;
    }
    v1 = a1->f0x350_32;
    if (v1 > 17) {
        a1->f0x355_8 = 0;
        return;
    }
    v2 = f32_max_x86(20.0f, a1->f0x340_f32);
    v3 = v2 * 0.0001308997f;
    v4 = v2 + v2;
    v5 = f32_min_x86(a1->f0x348_f32, v4);
    switch ((uint64_t)v1) {
    case 0: case 1:
        if (a1->f0x354_8 != 0) {
            v6 = 0.5f;
        } else {
            v6 = 1.0f;
        }
        v7 = cosf(v3);
        v8 = sinf(v3);
        v9 = as_f32((uint32_t)as_u128(sinhf(0.5f / (v6 * a1->f0x344_f32)))) * as_f32((uint32_t)v8);
        v10 = 1.0f - as_f32((uint32_t)v7);
        v11 = 1.0f / (1.0f + v9);
        v12 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f * v10), 0, 32), insert128(0x3f800000, as_u32(v10), 0, 32), 0, 4, 2, 3);
        v13 = as_f32((uint32_t)v7) * -2.0f;
        v14 = 1.0f - v9;
        goto L_b6;
    case 2: case 3:
        if (a1->f0x354_8 != 0) {
            v15 = 0.5f;
        } else {
            v15 = 1.0f;
        }
        v16 = cosf(v3);
        v17 = sinf(v3);
        v18 = as_f32((uint32_t)as_u128(sinhf(0.5f / (v15 * a1->f0x344_f32)))) * as_f32((uint32_t)v17);
        v19 = 1.0f / (1.0f + v18);
        v20 = v_fmul32x4(v_shuffle32x4(insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v16), 0.5f, 0.5f)), 0, 32), insert128(0xbf800000, as_u32(-1.0f - as_f32((uint32_t)v16)), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0));
        a1->f0x20_64 = v20;
        a1->f0x28_32 = v20;
        v21 = as_f32((uint32_t)v16) * -2.0f * v19;
        v22 = 1.0f - v18;
        a1->f0x30_f32 = v21;
        v23 = v22 * v19;
        goto L_b9;
    case 4: case 5:
        v24 = 1.0f / as_f32((uint32_t)as_u128(tanf(v5 * 6.544985e-5f)));
        v25 = cosf(v3);
        v26 = 1.0f / (v24 + 1.0f);
        a1->f0x20_f32 = v26;
        a1->f0x24_32 = 0;
        v27 = as_f32(as_u32(v26) ^ 0x80000000);
        a1->f0x28_f32 = v27;
        a1->f0x30_f32 = as_f32((uint32_t)v25) * (v24 + v24) * v27;
        v28 = v26 * (v24 + -1.0f);
        a1->f0x34_32 = as_u32(v28);
        break;
    case 6: case 7:
        v29 = tanf(v5 * 6.544985e-5f);
        v30 = cosf(v3);
        v31 = 1.0f / (as_f32((uint32_t)v29) + 1.0f);
        v32 = as_f32((uint32_t)v30) * -2.0f * v31;
        a1->f0x20_f32 = v31;
        a1->f0x24_f32 = v32;
        a1->f0x28_f32 = v31;
        a1->f0x30_f32 = v32;
        v33 = v31 * (1.0f - as_f32((uint32_t)v29));
        a1->f0x34_32 = as_u32(v33);
        break;
    case 8: case 9:
        break;
    case 10:
        v34 = v5 * as_f32((uint32_t)as_u128(sinf(v3))) / v4;
        v35 = cosf(v3);
        v36 = a1->f0x344_f32 * 1.4142f;
        v37 = (uint128_t)as_u32(as_f32((uint32_t)v35) * -2.0f);
        v39 = v34 / v36;
        v38 = v36 * v34;
        v40 = 1.0f / (v39 + 1.0f);
        v41 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v38 + 1.0f), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0));
        a1->f0x20_64 = v41;
        a1->f0x28_f32 = (1.0f - v38) * v40;
        a1->f0x30_32 = (uint32_t)(v41 >> 32);
        v42 = (1.0f - v39) * v40;
        a1->f0x34_32 = as_u32(v42);
        break;
    case 11:
        v43 = cosf(v3);
        v44 = sinf(v3);
        v45 = as_f32((uint32_t)as_u128(sinhf(0.5f / a1->f0x344_f32))) * as_f32((uint32_t)v44);
        v46 = 1.0f / (v45 + 1.0f);
        v47 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v43, as_u32(as_f32((uint32_t)v43) * -2.0f), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0));
        a1->f0x20_64 = v47;
        a1->f0x28_32 = v47;
        a1->f0x30_32 = (uint32_t)(v47 >> 32);
        v48 = 1.0f - v45;
        v49 = v48 * v46;
        a1->f0x34_32 = as_u32(v49);
        break;
    case 12: case 13:
        v50 = sinf(v3);
        v51 = cosf(v3);
        v52 = f32_max_x86(1e-6f, a1->f0x344_f32);
        v53 = v52 + -1.0f;
        v54 = v53 * as_f32((uint32_t)v51);
        v55 = as_f32((uint32_t)v50) * (v5 + v5) * f32_sqrt(v52) / v4;
        v56 = v52 + 1.0f;
        v57 = v56 * as_f32((uint32_t)v51);
        v58 = v56 - v54;
        v59 = v54 + v56;
        v60 = (uint128_t)as_u32(v53 - v57);
        v61 = 1.0f / (v59 + v55);
        a1->f0x20_64 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(insert128(0x358637bd, as_u32(v58 + v55), 0, 32), v_shuffle32x4(v60, v60, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4(insert128(0x358637bd, as_u32(v52), 0, 32), insert128(0x358637bd, as_u32(v52 + v52), 0, 32), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0));
        v62 = (v57 + v53) * -2.0f * v61;
        a1->f0x28_f32 = (v58 - v55) * v52 * v61;
        v63 = v59 - v55;
        goto L_b18;
    case 14: case 15:
        v64 = sinf(v3);
        v65 = cosf(v3);
        v66 = f32_max_x86(1e-6f, a1->f0x344_f32);
        v67 = v66 + -1.0f;
        v68 = v67 * as_f32((uint32_t)v65);
        v69 = as_f32((uint32_t)v64) * (v5 + v5) * f32_sqrt(v66) / v4;
        v70 = v66 + 1.0f;
        v71 = v68 + v70;
        v72 = v70 * as_f32((uint32_t)v65);
        v73 = v70 - v68;
        v61 = 1.0f / (v73 + v69);
        a1->f0x20_64 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(insert128(0x358637bd, as_u32(v71), 0, 32), insert128(0x358637bd, as_u32(v72), 0, 32), 0, 4, 2, 3), v_shuffle32x4(insert128(v64, as_u32(v69), 0, 32), insert128(0x358637bd, as_u32(v67), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(insert128(0x358637bd, as_u32(v66), 0, 32), insert128(0x358637bd, as_u32(v66 * -2.0f), 0, 32), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0));
        a1->f0x28_f32 = (v71 - v69) * v66 * v61;
        v62 = (v67 - v72) * (v61 + v61);
        v63 = v73 - v69;
        goto L_b18;
    case 16:
        v74 = cosf(v3);
        v75 = sinf(v3);
        v76 = as_f32((uint32_t)as_u128(sinhf(0.5f / a1->f0x344_f32))) * as_f32((uint32_t)v75);
        v77 = 1.0f - as_f32((uint32_t)v74);
        v78 = 1.0f / (v76 + 1.0f);
        v79 = v_fmul32x4(v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f * v77), 0, 32), insert128(0x3f800000, as_u32(v77), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0));
        a1->f0x20_64 = v79;
        a1->f0x28_32 = v79;
        a1->f0x30_f32 = as_f32((uint32_t)v74) * -2.0f * v78;
        v80 = (1.0f - v76) * v78;
        a1->f0x34_32 = as_u32(v80);
        break;
    case 17:
        v81 = cosf(v3);
        v82 = sinf(v3);
        v83 = as_f32((uint32_t)as_u128(sinhf(0.5f / a1->f0x344_f32))) * as_f32((uint32_t)v82);
        v11 = 1.0f / (v83 + 1.0f);
        v12 = v_shuffle32x4(insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v81), 0.5f, 0.5f)), 0, 32), insert128(0xbf800000, as_u32(-1.0f - as_f32((uint32_t)v81)), 0, 32), 0, 4, 2, 3);
        v13 = as_f32((uint32_t)v81) * -2.0f;
        v14 = 1.0f - v83;
        goto L_b6;
    default:
        __unreachable();
    }
    a1->f0x355_8 = 0;
    return;
L_b18:
    a1->f0x30_f32 = v62;
    v84 = v63 * v61;
    a1->f0x34_32 = as_u32(v84);
    a1->f0x355_8 = 0;
    return;
L_b6:
    v85 = v_fmul32x4(v12, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
    a1->f0x20_64 = v85;
    a1->f0x28_32 = v85;
    v86 = v13 * v11;
    a1->f0x30_f32 = v86;
    v23 = v14 * v11;
L_b9:
    a1->f0x34_32 = as_u32(v23);
    a1->f0x355_8 = 0;
    return;
}

void sub_1443c8520(void *a1, struct s_1443c8520_1 *a2, struct s_1443c8520_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint64_t v17;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = *(uint32_u *)a1;
    v7 = a2->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a2->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a2->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a3->f0x4_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a3->f0x0_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = 0;
    do {
        v18 = *(uint128_t *)(((char *)(v4)) + v17);
        v19 = v_fmuladd32x4(v8, v18, *(uint128_t *)a4);
        v20 = v_fmuladd32x4(v8, v19, *(uint128_t *)v1);
        *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v16), v19, v_fmuladd32x4(v18, v10, *(uint128_t *)v2));
        *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(v19, v10, v_fneg32x4(v_fmul32x4(v20, v16))), *(uint128_u *)v3);
        *(uint128_t *)v2 = v_fmuladd32x4(v12, v18, v_fneg32x4(v_fmul32x4(v19, v14)));
        *(uint128_t *)v3 = v_fmuladd32x4(v12, v19, v_fneg32x4(v_fmul32x4(v20, v14)));
        *(uint128_t *)(((char *)(v5)) + v17) = v_fmul32x4(v20, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
        v17 = v17 + 16;
    } while ((uint32_t)v17 != 1024);
    return;
}

void sub_1443c8620(void *a1, struct s_1443c8620_1 *a2, struct s_1443c8620_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13;
    uint64_t v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a3->f0x0_32;
    v5 = *(uint32_u *)a1;
    v6 = a2->f0x0_32;
    v7 = a2->f0x4_32;
    v8 = a2->f0x8_32;
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = 0;
    do {
        v12 = *(uint128_t *)(((char *)(v2)) + v11);
        v13 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v12, *(uint128_t *)a4);
        *(uint128_t *)a4 = v_fmuladd32x4(v10, v13, v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)v1));
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v12, v_fneg32x4(v_fmul32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(v3)) + v11) = v_fmul32x4(v13, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        v11 = v11 + 16;
    } while ((uint32_t)v11 != 1024);
    return;
}

void class_1465f7020::vf6(uint32_t a2, uint32_t a3)
{
    bool v1;

    if (__builtin_expect(!!(a2 != 309), 0)) {
        if (a2 == 308) {
            this->f0x648_8 = a3 != 0;
            return;
        }
    } else {
        v1 = a3 != 0;
        this->f0x12_8 = v1;
        if (v1) {
            this->vf3(); return;
        }
    }
    return;
}

struct class_1465f7080 *class_1465f7080::ctor()
{
    this->vt = ((struct class_1465f7080_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 15;
    this->vt = ((struct class_1465f7080_vtbl *)((void *)&g_1465f7080));
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x41a00000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x447a0000;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->vf3();
    return this;
}

uint128_t class_1465f7080::vf3()
{
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return 0;
}

int8_t sub_1443c87f0(struct s_1443c87f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    a1->f0x10_8 = a2;
    a1->f0x8_64 = *(uint64_u *)a3;
    a1->f0x11_8 = 0;
    if (a2 == 0) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        if ((*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 8) >> (v1 & 0x3f)) & 1) {
            v3 = v2 + 1;
            a1->f0x11_8 = v3;
            v2 = v3;
        }
        v4 = (uint32_t)v1 + 1;
        v1 = v4;
    } while (a2 != v4);
    return 1;
}

uint128_t class_1465f7080::vf5(uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v3, v4, v5;

    v1 = a2 - 1300;
    if (v1 > 10) {
        return xmm0;
    }
    switch ((uint64_t)v1) {
    case 0:
        xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
        this->f0x70_32 = xmm0;
        break;
    case 1:
        v2 = this->f0x74_f32;
        if (f32_lessgreater(v2, as_f32((uint32_t)a3)) || f32_unordered(v2, as_f32((uint32_t)a3))) {
            this->f0x74_32 = a3;
            this->f0x78_32 = -(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
            return sub_1443c8de0(this);
        }
        xmm0 = (uint128_t)as_u32(v2);
        break;
    case 2:
        v3 = 1.0f - 1.0f / as_f32((uint32_t)a3);
        this->f0x7c_f32 = v3;
        xmm0 = insert128(0x3f800000, as_u32(v3), 0, 32);
        break;
    case 3:
        return sub_1443c8d20(this, a3);
    case 4:
        return sub_1443c8d80(this, a3);
    case 5:
        v4 = this->f0x80_f32;
        if (f32_lessgreater(v4, as_f32((uint32_t)a3)) || f32_unordered(v4, as_f32((uint32_t)a3))) {
            this->f0x80_32 = a3;
            return sub_1443c8de0(this);
        }
        xmm0 = (uint128_t)as_u32(v4);
        break;
    case 6: case 7: case 8: case 9:
        break;
    case 10:
        v5 = as_f32((uint32_t)a3) * 0.01f;
        this->f0x8c_f32 = v5;
        xmm0 = insert128(a3, as_u32(v5), 0, 32);
        break;
    default:
        __unreachable();
    }
    return xmm0;
}

__regs_t class_1465f7080::vf6(uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    int32_t v1, v2;

    v1 = a2 - 1306;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return __regs(  rax,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a3 <= 1) {
            return __tailcall(sub_1443c8ce0(this, a3));
        }
        rax = (uint64_t)g_146767408;
        break;
    case 1:
        v2 = a3 < 2 ? a3 : 0;
        this->f0x90_32 = v2;
        rax = v2;
        break;
    case 2:
        this->f0x9c_32 = a3;
        return __regs(  (uint64_t)g_146767408,   xmm0);
    case 3:
        this->f0x12_8 = a3 != 0;
        if (a3 != 0) {
            return __tailcall(this->vf3());
        }
        rax = (uint64_t)g_146767408;
        break;
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void class_1465f7080::vf10(void *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v8;
    int32_t v5, v7;
    void *v6;
    uint128_t v9, v13, v14, v15, v16;
    float v10, v11, v12;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = this->f0x10_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    do {
        if (!((*(uint64_u *)(((char *)((void *)this)) + (v3 >> 6 << 3) + 8) >> (v3 & 0x3f)) & 1)) goto continue_b16;
        v4 = (uint64_t)this + (v3 << 2) + 32;
        v5 = this->f0x9c_32;
        v6 = *(ptr_u *)(((char *)(a2)) + (v3 << 3));
        v7 = v5 - 1;
        v8 = 0;
        v9 = *(uint32_u *)v4;
        do {
            v10 = *(float_u *)(((char *)(v6)) + v8);
            v11 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10);
            if (v7 <= 1) {
                v11 = v11 * v11;
            }
            v12 = f32_fma(as_f32((uint32_t)v9) - v11, *(float_u *)(((char *)((void *)this)) + ((uint64_t)!(v11 > as_f32((uint32_t)v9)) << 3) + 100), v11);
            v13 = insert128(v9, as_u32(v12), 0, 32);
            if (as_u32(v12) - 1 < 0x7fffff || (0.0f > v12 && v12 > -1.1754944e-38f)) {
                v13 = 0;
            }
            v9 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
            v14 = insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= as_f32(0xff800000)), 0, 32);
            *(uint32_u *)v4 = v9;
            if (v5 == 2) {
                v15 = v_select32x4(v14, u128(0x7f8000007f800000, 0x7f8000007f800000), insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32));
            } else {
                v15 = v9;
            }
            v16 = sub_1443c8ba0(this, v15, __noarg, a4);
            *(float_u *)(g_149c4e740 + v8) = f32_fma(-f32_fma(-(v10 * as_f32((uint32_t)v16)), this->f0x70_f32, v10), this->f0x8c_f32, v10);
            v8 = v8 + 4;
            a4 = __clobbered_xmm3;
        } while (v8 != 1024);
        memcpy(v6, g_149c4e740, 1024);
        v2 = this->f0x10_8;
        a4 = __clobbered_xmm3;
    continue_b16:
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}

float sub_1443c8ba0(struct class_1465f7080 *a1, float a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8;
    uint128_t v5;

    if (!(a2 > 0.0f)) {
        v1 = 0x3f800000;
    } else {
        if (a1->f0x90_32 == 1) {
            v2 = 1.0f;
        } else {
            v2 = a1->f0x7c_f32;
        }
        v3 = a1->f0x74_f32;
        v4 = as_f32((as_u32(a2) & 0x7fffff) | 0x3f800000);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2 + -1e-5f), insert128(a4, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(a2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v6 = a1->f0x80_f32;
        if (!(v6 > 0.0f) || !(a2 > a1->f0x84_f32) || !(a1->f0x88_f32 > a2)) {
            v7 = (v3 - as_f32((uint32_t)v5)) * v2;
        } else {
            v8 = f32_fma(v6, 0.5f, as_f32((uint32_t)v5) - v3);
            v7 = v8 * v8 * as_f32(as_u32(v2) ^ 0x80000000) / (v6 + v6);
        }
        v1 = as_u32(f32_min_x86(1.0f, as_f32(-(int32_t)(0.0f <= v7 + 99.0f) & (uint32_t)as_u128(exp2f(v7 * 0.1660964f)))));
    }
    return as_f32(v1);
}

void sub_1443c8ce0(struct class_1465f7080 *a1, uint32_t a2)
{
    if (a1->f0x98_32 != a2) {
        a1->f0x98_32 = a2;
        sub_1443c8d20(a1, a1->f0x60_32);
        sub_1443c8d80(a1, a1->f0x68_32); return;
    }
    return;
}

float sub_1443c8d20(struct class_1465f7080 *a1, float a2)
{
    float v1, v3;
    uint32_t v2;
    uint128_t v4;

    v1 = a1->f0x60_f32;
    if (v1 == a2) {
        return as_f32((uint32_t)(uint128_t)as_u32(v1));
    }
    a1->f0x60_f32 = a2;
    v2 = a1->f0x98_32;
    if (v2 == 0) {
        v3 = -0.09594104f;
    } else {
        if (v2 != 1) {
            v4 = 0;
            a1->f0x64_32 = v4;
            return as_f32((uint32_t)v4);
        }
        v3 = -0.020883195f;
    }
    v4 = expf(v3 / a2);
    a1->f0x64_32 = v4;
    return as_f32((uint32_t)v4);
}

float sub_1443c8d80(struct class_1465f7080 *a1, float a2)
{
    float v1, v3;
    uint32_t v2;
    uint128_t v4;
    uint64_t v5;

    v1 = a1->f0x68_f32;
    if (v1 == a2) {
        return as_f32((uint32_t)(uint128_t)as_u32(v1));
    }
    a1->f0x68_f32 = a2;
    v2 = a1->f0x98_32;
    if (v2 == 0) {
        v3 = -0.09594104f;
    } else {
        if (v2 != 1) {
            v4 = 0;
            v5 = 100;
            *(uint32_u *)(((char *)((void *)a1)) + v5) = v4;
            return as_f32((uint32_t)v4);
        }
        v3 = -0.020883195f;
    }
    v4 = expf(v3 / a2);
    v5 = 108;
    *(uint32_u *)(((char *)((void *)a1)) + v5) = v4;
    return as_f32((uint32_t)v4);
}

uint128_t sub_1443c8de0(struct class_1465f7080 *a1)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6;

    v1 = a1->f0x74_f32;
    v2 = a1->f0x80_f32 * 0.5f;
    v3 = v_shuffle32x4((uint128_t)as_u32(v1 - v2), (uint128_t)as_u32(v1 + v2), 0, 4, 2, 3);
    v4 = v_fmul32x4(v3, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v5 = exp2f(v4);
    v6 = v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v5, as_u128(exp2f(v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0, 4, 2, 3);
    a1->f0x84_64 = v6;
    return v6;
}

void class_1465f70e0::vf5(uint32_t a2, float a3)
{
    if (__builtin_expect(!!(a2 != 1404), 0)) {
        if (__builtin_expect(!!(a2 == 1403), 0)) {
            this->f0x28_32 = as_u32(a3);
            return;
        }
    } else {
        this->f0x2c_32 = as_u32(a3);
    }
    return;
}

uint32_t class_1465f7140::vf6(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;

    v1 = a2 - 417;
    if (v1 <= 15) {
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 564) = (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)(a3 * 48) * 0.00390625f)) << 8;
        return v1;
    }
    if ((uint32_t)a2 == 470) {
        v2 = a3 != 0;
        this->f0x12_8 = v2;
        if (v2) {
            return this->vf3();
        }
    }
    return v1;
}

struct class_1465f71a0 *class_1465f71a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1465f71a0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    this->vt = ((struct class_1465f71a0_vtbl *)((void *)&g_1465f71a0));
    v1 = this->f0x6f0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x6c0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = this->f0x690_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = this->f0x660_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = this->f0x630_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = this->f0x610_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x5f0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = this->f0x5d0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = this->f0x5b0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = this->f0x590_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = this->f0x570_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = this->f0x550_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = this->f0x530_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = this->f0x510_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = this->f0x4f0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = this->f0x4d0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = this->f0x4b0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = this->f0x490_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = this->f0x470_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = this->f0x450_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = this->f0x430_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = this->f0x410_64;
    if (v22 == 0) {
        return;
    }
    sub_144d9c130(v22); return;
}

void sub_1443c90c0(struct s_1443c90c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v11;
    uint64_t v5, v10;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        sub_144e5e980(a1, 1);
        v2 = a1->f0x168_32;
        if (v2 == 0) {
            sub_144e5e980(a1, 0); return;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (int32_t)v3;
            if (*(uint16_u *)(((char *)((void *)a1)) + (v5 << 1) + 288) != 0xffff) {
                sub_1443c9160(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)))));
                v4 = a1->f0x168_32;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < v4);
        sub_144e5e980(a1, 0); return;
    }
    if (v1 != 1) {
        return;
    }
    v7 = a1->f0x168_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = (int32_t)v8;
        if (*(uint16_u *)(((char *)((void *)a1)) + (v10 << 1) + 288) != 0xffff) {
            sub_1443c9160(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)))));
            v9 = a1->f0x168_32;
        }
        v11 = v8 + 1;
        v8 = v11;
    } while (v8 < v9);
    return;
}

void sub_1443c9160(void *a1)
{
    memcpy(&g_149c4eb40, a1, 1024);
    sub_1443c91b0(1, __noarg, __noarg, __noarg);
    memcpy(a1, &g_149c4eb40, 1024); return;
}

void sub_1443c91b0(int32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    float v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_149c4ef40;
    if (!((int32_t)(v1 << 2) > 255)) {
        sub_1443c92d0();
        v2 = 64;
        a4 = __clobbered_xmm3;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_149c4ef44;
    if (__builtin_expect(!!(!((int32_t)(v3 << 2) > 255)), 0)) {
        sub_1443c93c0(((struct s_1443c93c0_0 *)(g_149c4ef78 + ((int64_t)v2 << 2))));
        a4 = __clobbered_xmm3;
        v4 = 64;
    } else {
        v4 = v3;
    }
    if (a1 < 0) {
        v5 = *(float_u *)&g_149c4eb40;
        v6 = (v5 - *(float_u *)&g_149c4eb44) * 0.5f;
        *(float_u *)&g_149c4eb44 = v6;
        *(float_u *)&g_149c4eb40 = v5 - v6;
        sub_1443c98d0(v4, g_149c4ef78 + ((int64_t)v2 << 2));
        sub_1443c9480(256, &g_149c4eb40, __noarg, __noarg);
        sub_1443c99f0(); return;
    }
    sub_1443c9480(256, &g_149c4eb40, __noarg, a4);
    sub_1443c9770();
    sub_1443c97f0(v4, g_149c4ef78 + ((int64_t)v2 << 2));
    v7 = *(float_u *)&g_149c4eb40;
    v8 = *(float_u *)&g_149c4eb44;
    *(float_u *)&g_149c4eb44 = v7 - v8;
    *(float_u *)&g_149c4eb40 = v8 + v7;
    return;
}

void sub_1443c92d0(void)
{
    uint128_t v1, v8, v9;
    float v2, v7;
    uint32_t v3;
    uint64_t v4, v6, v10;
    void *v5;

    *(uint64_u *)&g_149c4ef40 = 0x100000040;
    v1 = atanf(1.0f);
    v2 = as_f32((uint32_t)v1) * 0.03125f;
    *(uint64_u *)&g_149c4ef78 = 0x3f800000;
    v3 = (uint32_t)as_u128(cosf(v1));
    *(uint32_u *)&g_149c4eff8 = v3;
    *(uint32_u *)&g_149c4effc = v3;
    v4 = 0;
    v5 = (void *)&g_149c4f074;
    do {
        v6 = v4 + 2;
        v7 = v2 * (float)(int32_t)v6;
        v8 = cosf(v7);
        v9 = sinf(v7);
        v10 = v4 << 2;
        *(uint32_u *)(g_149c4ef80 + v10) = v8;
        *(uint32_u *)(g_149c4ef84 + v10) = v9;
        *(uint32_u *)(((char *)(v5)) - 4) = v9;
        *(uint32_u *)v5 = v8;
        v4 = v6;
        v5 = ((char *)(v5)) - 8;
    } while (v4 < 30);
    sub_1443c9480(64, &g_149c4ef78, __noarg, __noarg); return;
}

void sub_1443c93c0(struct s_1443c93c0_0 *a1)
{
    uint128_t v1;
    float v2, v3, v6;
    uint64_t v4;
    void *v5;

    *(uint32_u *)&g_149c4ef44 = 64;
    v1 = atanf(1.0f);
    v2 = as_f32((uint32_t)v1) * 0.03125f;
    v3 = as_f32((uint32_t)as_u128(cosf(v1)));
    a1->f0x0_f32 = v3;
    a1->f0x80_f32 = v3 * 0.5f;
    v4 = 1;
    v5 = ((char *)((void *)a1)) + 252;
    do {
        v6 = v2 * (float)(int32_t)v4;
        *(float_u *)(((char *)((void *)a1)) + (v4 << 2)) = 0.5f * as_f32((uint32_t)as_u128(cosf(v6)));
        *(float_u *)v5 = 0.5f * as_f32((uint32_t)as_u128(sinf(v6)));
        v4 = v4 + 1;
        v5 = ((char *)(v5)) - 4;
    } while (v4 != 32);
    return;
}

void sub_1443c9480(uint64_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    v256_t v1, v7, v8, v10, v11, v12, v14, v17;
    uint32_t v2, v20, v36, v41;
    int32_t v3, v18, v19, v55, v59, v66;
    uint64_t v4, v5, v6, v9, v22, v23, v24, v27, v28, v30, v31, v35, v39, v40, v42, v43, v45, v49, v50,
        v52, v53, v57, v61, v64, v68;
    uint128_t v13, v15, v16;
    void *v21, *v25, *v26, *v29, *v32, *v33, *v34, *v37, *v38, *v44, *v46, *v47, *v48, *v51, *v54, *v56,
        *v58, *v60, *v62, *v63, *v65, *v67, *v69;

    v1 = concat256_128(ymm3h, a4);
    *(uint32_u *)g_149c4ef48 = 0;
    v2 = 1;
    for (;;) {
        v3 = (uint32_t)a1 >> 1;
        if ((int32_t)v2 < 1) goto continue_1443c9570;
        v4 = v2;
        v5 = (v2 + 7) & 0xfffffff8;
        v6 = (v4 << 2) + (uint64_t)g_149c4ef48;
        v7 = zext256_64(v4 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   &g_149c4ef40,   v9,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            v17 = v_add32x8(concat256_128(v15, v16), v_shuffle32x8(zext256_32((uint32_t)v3), zext256_32((uint32_t)v3), 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v9,   trunc128_256(v14),   trunc128_256(v17),   extract128_256(v14, 128),   extract128_256(v17, 128));
            v9 = v9 + 8;
        } while (v5 != v9);
    continue_1443c9570:
        v18 = v2 << 1;
        v19 = v2 << 4;
        if (v19 < v3) {
            v2 = v18;
            a1 = (uint32_t)v3;
        } else {
            break;
        }
    }
    v20 = v2 << 2;
    if (v19 != v3) {
        if (v18 < 2) {
            return;
        }
        v21 = ((char *)(a2)) + ((uint64_t)v20 << 2);
        v22 = 1;
        do {
            v23 = (int32_t)(v22 << 1);
            v24 = (int64_t)*(int32_u *)(g_149c4ef48 + (v22 << 2)) << 2;
            v25 = ((char *)(v21)) + v24;
            v26 = ((char *)(a2)) + v24;
            v27 = 0;
            do {
                v28 = v27 << 3;
                v29 = ((char *)(v26)) + v28;
                v30 = *(uint64_u *)v29;
                v31 = *(int32_u *)(g_149c4ef48 + (v27 << 2)) + v23;
                v32 = ((char *)(a2)) + (v31 << 2);
                *(uint64_u *)v32 = v30;
                *(uint64_u *)v29 = *(uint64_u *)v32;
                v33 = ((char *)(a2)) + ((int64_t)(int32_t)(v31 + v20) << 2);
                v34 = ((char *)(v25)) + v28;
                *(uint64_u *)v34 = *(uint64_u *)v33;
                v35 = *(uint64_u *)v34;
                v27 = v27 + 1;
                *(uint64_u *)v33 = v35;
            } while (v22 != v27);
            v22 = v22 + 1;
        } while (v22 != (uint32_t)v18);
    } else {
        if (v18 < 1) {
            return;
        }
        v36 = v2 << 3;
        v37 = ((char *)(a2)) + ((uint64_t)v20 << 3);
        v38 = ((char *)(a2)) + (uint64_t)v20 * 12;
        v39 = 0;
        v40 = 0;
        do {
            if (v39 == 0) {
                v41 = 0;
                v42 = 0;
                goto continue_b12;
            }
            v42 = *(int32_u *)(g_149c4ef48 + (v39 << 2));
            v43 = v42 << 2;
            v44 = ((char *)(v37)) + v43;
            v45 = (int32_t)(v39 << 1);
            v46 = ((char *)(v38)) + v43;
            v47 = ((char *)(a2)) + ((v20 + v42) << 2);
            v48 = ((char *)(a2)) + v43;
            v49 = 0;
            do {
                v50 = v49 << 1;
                v51 = ((char *)(v48)) + v50;
                v52 = *(uint64_u *)v51;
                v53 = *(int32_u *)(g_149c4ef48 + v49) + v45;
                v54 = ((char *)(a2)) + (v53 << 2);
                *(uint64_u *)v51 = *(uint64_u *)v54;
                v55 = (uint32_t)v53 + v36;
                *(uint64_u *)v54 = v52;
                v56 = ((char *)(v47)) + v50;
                v57 = *(uint64_u *)v56;
                v58 = ((char *)(a2)) + ((int64_t)v55 << 2);
                *(uint64_u *)v56 = *(uint64_u *)v58;
                *(uint64_u *)v58 = v57;
                v59 = v55 - v20;
                v60 = ((char *)(v44)) + v50;
                v61 = *(uint64_u *)v60;
                v62 = ((char *)(a2)) + ((int64_t)v59 << 2);
                *(uint64_u *)v60 = *(uint64_u *)v62;
                *(uint64_u *)v62 = v61;
                v63 = ((char *)(v46)) + v50;
                v64 = *(uint64_u *)v63;
                v65 = ((char *)(a2)) + ((int64_t)(int32_t)(v59 + v36) << 2);
                *(uint64_u *)v63 = *(uint64_u *)v65;
                v49 = v49 + 4;
                *(uint64_u *)v65 = v64;
            } while (v40 != v49);
            v41 = v39;
        continue_b12:
            v39 = v39 + 1;
            v66 = v42 + ((uint64_t)(v41 + v18) << 1);
            v67 = ((char *)(a2)) + ((int64_t)v66 << 2);
            v68 = *(uint64_u *)v67;
            v69 = ((char *)(a2)) + ((int64_t)(int32_t)(v66 + v20) << 2);
            *(uint64_u *)v69 = v68;
            *(uint64_u *)v67 = *(uint64_u *)v69;
            v40 = v40 + 4;
        } while (v39 != (uint32_t)v18);
    }
    return;
}

void sub_1443c9770(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_1443c9b60();
    sub_1443c9f00(8);
    sub_1443c9f00(32);
    v1 = 0xfffffffffffffffe;
    do {
        v2 = v1 << 2;
        v3 = v2 + (uint64_t)g_149c4eb48;
        v4 = *(uint64_u *)v3;
        v5 = v2 + (uint64_t)g_149c4ed48;
        v6 = *(uint64_u *)v5;
        *(float_u *)v3 = as_f32((uint32_t)v6) + as_f32((uint32_t)v4);
        *(float_u *)(g_149c4eb4c + v2) = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3)) + *(float_u *)(g_149c4ed4c + v2);
        *(uint64_u *)v5 = v_fsub32x4((uint128_t)v4, (uint128_t)v6);
        v1 = v1 + 2;
    } while (v1 < 126);
    return;
}

void sub_1443c97f0(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v6, v7, v10;
    void *v3, *v4, *v5, *v14;
    float v8, v9, v11, v12, v13, v15, v16, v17;

    v1 = (int64_t)((int32_t)((int32_t)a1 > -1 ? (uint32_t)a1 : (uint32_t)(a1 + 63)) >> 6) << 2;
    v2 = 0;
    v3 = ((char *)(a2)) + v1;
    v4 = ((char *)(a2)) + (((int64_t)(int32_t)a1 << 2) - v1);
    v5 = (void *)&g_149c4ef3c;
    do {
        v6 = v2 << 2;
        v7 = v6 + (uint64_t)g_149c4eb4c;
        v8 = *(float_u *)v7;
        v9 = *(float_u *)v3;
        v10 = v6 + (uint64_t)g_149c4eb48;
        v11 = *(float_u *)v10;
        v12 = 0.5f - *(float_u *)v4;
        v13 = v8 + *(float_u *)v5;
        v14 = ((char *)(v5)) - 4;
        v15 = v11 - *(float_u *)v14;
        v16 = f32_fma(v15, v12, -(v13 * v9));
        v17 = f32_fma(v13, v12, v15 * v9);
        *(float_u *)v10 = v11 - v16;
        *(float_u *)v7 = v8 - v17;
        v2 = v2 + 2;
        *(float_u *)v14 = v16 + *(float_u *)v14;
        *(float_u *)v5 = *(float_u *)v5 - v17;
        v3 = ((char *)(v3)) + v1;
        v4 = ((char *)(v4)) - v1;
        v5 = ((char *)(v5)) - 8;
    } while (v2 < 126);
    return;
}

void sub_1443c98d0(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v6, v7, v10;
    void *v3, *v4, *v5, *v13;
    float v8, v9, v11, v12, v14, v15, v16, v17;

    v1 = (int64_t)((int32_t)((int32_t)a1 > -1 ? (uint32_t)a1 : (uint32_t)(a1 + 63)) >> 6) << 2;
    *(uint32_u *)&g_149c4eb44 = *(uint32_u *)&g_149c4eb44 ^ 0x80000000;
    v2 = 0;
    v3 = ((char *)(a2)) + (((int64_t)(int32_t)a1 << 2) - v1);
    v4 = ((char *)(a2)) + v1;
    v5 = (void *)&g_149c4ef3c;
    do {
        v6 = v2 << 2;
        v7 = v6 + (uint64_t)g_149c4eb48;
        v8 = *(float_u *)v7;
        v9 = 0.5f - *(float_u *)v3;
        v10 = v6 + (uint64_t)g_149c4eb4c;
        v11 = *(float_u *)v10;
        v12 = *(float_u *)v4;
        v13 = ((char *)(v5)) - 4;
        v14 = v8 - *(float_u *)v13;
        v15 = v11 + *(float_u *)v5;
        v16 = f32_fma(v15, v12, v14 * v9);
        v17 = f32_fma(v15, v9, -(v14 * v12));
        *(float_u *)v7 = v8 - v16;
        *(float_u *)v10 = v17 - v11;
        v2 = v2 + 2;
        *(float_u *)v13 = v16 + *(float_u *)v13;
        *(float_u *)v5 = v17 - *(float_u *)v5;
        v3 = ((char *)(v3)) - v1;
        v4 = ((char *)(v4)) + v1;
        v5 = ((char *)(v5)) - 8;
    } while (v2 < 126);
    *(uint32_u *)&g_149c4ed44 = (uint128_t)*(uint32_u *)&g_149c4ed44 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1443c99f0(void)
{
    uint64_t v1, v2, v3, v5, v7, v11;
    v256_t v4, v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;

    sub_1443c9b60();
    sub_1443c9f00(8);
    sub_1443c9f00(32);
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = v2 + (uint64_t)g_149c4eb40;
        v4 = *(v256_u *)v3;
        v5 = v2 + (uint64_t)g_149c4eb60;
        v6 = *(v256_u *)v5;
        v7 = v2 + (uint64_t)g_149c4ed40;
        v8 = *(v256_u *)v7;
        v9 = v_shuffle32x8(v4, v6, 0, 2, 8, 10, 4, 6, 12, 14);
        v10 = v_shuffle32x8(v4, v6, 1, 3, 9, 11, 5, 7, 13, 15);
        v11 = v2 + (uint64_t)g_149c4ed60;
        v12 = *(v256_u *)v11;
        v13 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v14 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
        v15 = v_fsub32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149c4ed64 + v2), (uint128_t)*(uint32_u *)(g_149c4ed6c + v2), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_149c4ed74 + v2), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_149c4ed7c + v2), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149c4ed44 + v2), (uint128_t)*(uint32_u *)(g_149c4ed4c + v2), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_149c4ed54 + v2), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_149c4ed5c + v2), 0, 1, 2, 4)), v13);
        v16 = v_shuffle32x8(v8, v12, 0, 2, 8, 10, 4, 6, 12, 14);
        v17 = v_shuffle32x8(v8, v12, 1, 3, 9, 11, 5, 7, 13, 15);
        v18 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
        v19 = v_fsub32x8(v14, v18);
        v20 = v_fadd32x8(v18, v14);
        v21 = xor256(v_fadd32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v13), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v22 = v_shuffle32x8(v20, v21, 2, 10, 3, 11, 6, 14, 7, 15);
        v23 = v_shuffle32x8(v20, v21, 0, 8, 1, 9, 4, 12, 5, 13);
        v24 = v_shuffle32x8(v19, v15, 0, 8, 1, 9, 4, 12, 5, 13);
        *(v256_u *)v3 = v_shuffle128x2(v23, v22, 0, 2);
        v25 = v_shuffle32x8(v19, v15, 2, 10, 3, 11, 6, 14, 7, 15);
        *(v256_u *)v5 = v_shuffle128x2(v23, v22, 1, 3);
        *(v256_u *)v7 = v_shuffle128x2(v24, v25, 0, 2);
        *(v256_u *)v11 = v_shuffle128x2(v24, v25, 1, 3);
        v1 = v1 + 8;
    } while (v1 != 64);
    return;
}

void sub_1443c9b60(void)
{
    v256_t v1, v2, v3, v4, v7, v8;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v40, v41, v42, v48, v49, v50,
        v56, v57, v58, v59, v60, v67, v69, v71, v73, v77, v78, v79, v80, v81;
    float v9, v20, v21, v22, v23, v24, v25, v28, v32, v34, v37, v38, v39, v43, v44, v45, v47, v51, v52,
        v54, v55, v61, v62, v63, v64, v65, v74, v75, v76, v82, v83, v84, v85, v86, v87, v88;
    void *v26;
    uint64_t v27, v29, v30, v31, v33, v35, v36, v46, v53, v66, v68, v70, v72;

    v1 = *(v256_t *)&g_149c4eb40;
    v2 = v_shuffle64x4(v1, v1, 1, 4, 3, 6);
    v3 = *(v256_t *)&g_14617d280;
    v4 = v_shuffle32x8(v_fsub32x8(v1, v2), v_fadd32x8(v1, v2), 0, 1, 10, 11, 4, 5, 14, 15);
    __unknown("unlifted vpermps",   trunc128_256(v4),   trunc128_256(v3),   extract128_256(v4, 128),   extract128_256(v3, 128),   &v5,   &v6);
    v7 = concat256_128(v5, v6);
    v8 = v_shuffle64x4(v7, v7, 2, 3, 0, 1);
    *(v256_t *)&g_149c4eb40 = v_shuffle32x8(v_fadd32x8(v7, v8), v_fsub32x8(v7, v8), 0, 1, 10, 3, 12, 13, 6, 15);
    v9 = *(float_u *)&g_149c4ef80;
    v10 = *(uint64_u *)&g_149c4eb60;
    v11 = *(uint64_u *)&g_149c4eb68;
    v12 = *(uint64_u *)&g_149c4eb70;
    v13 = *(uint64_u *)&g_149c4eb78;
    v14 = v_fadd32x4(v11, v10);
    v15 = v_fadd32x4(v13, v12);
    v16 = v_fsub32x4(v10, v11);
    v17 = v_fsub32x4(v12, v13);
    *(uint64_u *)&g_149c4eb60 = v_fadd32x4(v15, v14);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v15, v14, 0, 5, 2, 3);
    v20 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v21 = as_f32((uint32_t)v17) + v20;
    v22 = as_f32((uint32_t)v17) - v20;
    *(uint64_u *)&g_149c4eb70 = v_fsub32x4(v_shuffle32x4(v18, v18, 1, 0, 6, 7), v_shuffle32x4(v19, v19, 1, 0, 6, 7));
    v23 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    v24 = as_f32((uint32_t)v16) - v23;
    v25 = v23 + as_f32((uint32_t)v16);
    *(float_u *)&g_149c4eb68 = (v24 - v21) * v9;
    *(float_u *)&g_149c4eb6c = (v24 + v21) * v9;
    *(float_u *)&g_149c4eb78 = (v22 - v25) * v9;
    *(float_u *)&g_149c4eb7c = (v25 + v22) * v9;
    v26 = (void *)&g_149c4ef84;
    v27 = 0;
    do {
        v28 = *(float_u *)v26;
        v29 = *(uint64_u *)(g_149c4ef88 + v27);
        v30 = v27 << 2;
        v31 = v30 + (uint64_t)g_149c4eb80;
        v32 = *(float_u *)v31;
        v33 = v30 + (uint64_t)g_149c4eb84;
        v34 = *(float_u *)v33;
        v35 = *(uint64_u *)(g_149c4eb8c + v30);
        v36 = *(uint64_u *)(g_149c4eb94 + v30);
        v37 = *(float_u *)(((char *)(v26)) - 4);
        v38 = v28 + v28;
        v39 = v34 - as_f32((uint32_t)v35);
        v40 = v_shuffle32x4((uint128_t)v36, (uint128_t)as_u32(v34), 4, 1, 2, 3);
        v41 = v_fsub32x4((uint128_t)v35, v40);
        v42 = v_fadd32x4((uint128_t)v35, v40);
        v43 = -as_f32((uint32_t)(v29 >> 32));
        v44 = f32_fma(as_f32((uint32_t)v29), v38, v43);
        v45 = f32_fma(v43, v38, as_f32((uint32_t)v29));
        v46 = v30 + (uint64_t)g_149c4eb88;
        v47 = *(float_u *)v46;
        v48 = v_shuffle32x4(v42, v41, 0, 5, 2, 3);
        v49 = v_shuffle32x4(v48, v48, 1, 0, 6, 7);
        v50 = v_shuffle32x4(v_shuffle32x4((uint128_t)v29, (uint128_t)as_u32(v37), 0, 1, 4, 3), (uint128_t)as_u32(v28), 0, 1, 2, 4);
        v51 = v47 + v32;
        v52 = v32 - v47;
        v53 = v30 + (uint64_t)g_149c4eb9c;
        v54 = *(float_u *)v53;
        v55 = as_f32((uint32_t)v36) + v54;
        v56 = v_shuffle32x4((uint128_t)v35, (uint128_t)as_u32(v54), 4, 1, 2, 3);
        v57 = v_fsub32x4((uint128_t)v36, v56);
        v58 = v_fadd32x4((uint128_t)v36, v56);
        *(float_u *)v31 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3)) + v51;
        *(float_u *)v33 = v55 + as_f32((uint32_t)v42);
        v59 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v51), 0, 0, 4, 4), v_shuffle32x4(v57, v58, 0, 0, 5, 5));
        v60 = v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_shuffle32x4(v_fadd32x4(v49, (uint128_t)as_u32(v39)), v_fsub32x4(v49, v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)), 0, 0, 5, 5));
        v61 = as_f32((uint32_t)v57) + v52;
        v62 = v39 - as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        *(uint128_u *)v46 = v_shuffle32x4(v_fmuladd32x4(v50, v59, v_fneg32x4(v60)), v_fmuladd32x4(v50, v59, v60), 0, 5, 2, 7);
        v63 = *(float_u *)(g_149c4ef90 + v27);
        v64 = *(float_u *)(g_149c4ef94 + v27);
        v65 = v37 + v37;
        *(float_u *)(g_149c4eb98 + v30) = f32_fma(v61, v45, -(v62 * v44));
        *(float_u *)v53 = f32_fma(v61, v44, v62 * v45);
        v66 = v30 + (uint64_t)g_149c4eba0;
        v67 = *(uint64_u *)v66;
        v68 = v30 + (uint64_t)g_149c4eba8;
        v69 = *(uint64_u *)v68;
        v70 = v30 + (uint64_t)g_149c4ebb0;
        v71 = *(uint64_u *)v70;
        v72 = v30 + (uint64_t)g_149c4ebb8;
        v73 = *(uint64_u *)v72;
        v74 = -v64;
        v75 = f32_fma(v74, v65, v63);
        v76 = f32_fma(v63, v65, v74);
        v77 = v_fadd32x4(v69, v67);
        v78 = v_fadd32x4(v73, v71);
        v79 = v_fsub32x4(v67, v69);
        v80 = v_fsub32x4(v71, v73);
        v81 = v_fsub32x4(v77, v78);
        *(uint64_u *)v66 = v_fadd32x4(v78, v77);
        v82 = as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3));
        v83 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3));
        v84 = as_f32((uint32_t)v79) - v83;
        *(float_u *)v70 = f32_fma(-as_f32((uint32_t)v81), v28, -(v82 * v37));
        *(float_u *)(g_149c4ebb4 + v30) = f32_fma(as_f32((uint32_t)v81), v37, -(v82 * v28));
        v85 = as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3));
        v86 = as_f32((uint32_t)v80) + v85;
        v87 = v83 + as_f32((uint32_t)v79);
        *(float_u *)v68 = f32_fma(v84, v63, -(v86 * v64));
        *(float_u *)(g_149c4ebac + v30) = f32_fma(v84, v64, v86 * v63);
        v88 = v85 - as_f32((uint32_t)v80);
        *(float_u *)v72 = f32_fma(v87, v75, -(v88 * v76));
        *(float_u *)(g_149c4ebbc + v30) = f32_fma(v87, v76, v88 * v75);
        v27 = v27 + 16;
        v26 = ((char *)(v26)) + 8;
    } while (v27 < 240);
    return;
}

void sub_1443c9f00(uint64_t a1)
{
    uint32_t v1, v23, v50, v64;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v12, v13, v15, v25, v26, v27, v28, v29, v30, v31, v34, v36,
        v38, v51, v52, v53, v54, v55, v57, v58, v65, v69, v76, v77, v99, v103, v104, v105, v111, v112,
        v113, v115, v117, v119;
    uint128_t v8, v11, v14, v16, v17, v18, v19, v20, v33, v35, v37, v39, v40, v41, v42, v43, v79, v81,
        v83, v85, v86, v87, v88, v89, v90, v114, v116, v118, v120, v121, v122, v123, v124, v125;
    float v21, v22, v24, v44, v45, v46, v47, v48, v49, v66, v67, v68, v70, v71, v73, v74, v75, v91, v92,
        v93, v94, v95, v96, v97, v98, v106, v107, v108, v109, v110, v126, v127, v128, v129, v130, v131,
        v132;
    void *v32, *v56, *v60, *v61, *v62, *v63, *v78, *v80, *v82, *v84, *v100, *v101;
    int64_t v59, v72, v102;

    v1 = a1 << 2;
    v2 = (int32_t)a1 < 1;
    if (!v2) {
        v3 = (uint32_t)a1;
        v4 = (v3 << 2) + (uint64_t)g_149c4eb40;
        v5 = 0;
        do {
            v6 = v5 + v3;
            v7 = (v5 << 2) + (uint64_t)g_149c4eb40;
            v8 = *(uint64_u *)v7;
            v9 = v6 << 2;
            v10 = v9 + (uint64_t)g_149c4eb40;
            v11 = *(uint64_u *)v10;
            v12 = (v6 + v3) << 2;
            v13 = v12 + (uint64_t)g_149c4eb40;
            v14 = *(uint64_u *)v13;
            v15 = v4 + v12;
            v16 = *(uint64_u *)v15;
            v17 = v_fadd32x4(v11, v8);
            v18 = v_fsub32x4(v8, v11);
            v19 = v_fadd32x4(v16, v14);
            v20 = v_fsub32x4(v14, v16);
            v21 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
            *(uint64_u *)v7 = v_fadd32x4(v19, v17);
            v22 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            v5 = v5 + 2;
            *(uint64_u *)v13 = v_fsub32x4(v17, v19);
            *(float_u *)v10 = as_f32((uint32_t)v18) - v22;
            *(float_u *)(g_149c4eb44 + v9) = as_f32((uint32_t)v20) + v21;
            *(float_u *)v15 = v22 + as_f32((uint32_t)v18);
            *(float_u *)(v15 + 4) = v21 - as_f32((uint32_t)v20);
        } while (v5 < v3);
    }
    v23 = a1 * 5;
    if (__builtin_expect(!!(v1 < v23), 0)) {
        v24 = *(float_u *)g_149c4ef80;
        v25 = (int32_t)a1;
        v26 = (int64_t)v1 << 2;
        v27 = ((v25 + v1) << 2) + (uint64_t)g_149c4eb40;
        v28 = v26 + v25 * 12 + (uint64_t)g_149c4eb40;
        v29 = v26 + (v25 << 3) + (uint64_t)g_149c4eb40;
        v30 = 0;
        for (;;) {
            v31 = v30 << 2;
            v32 = (void *)(v27 + v31);
            v33 = *(uint64_u *)v32;
            v34 = v29 + v31;
            v35 = *(uint64_u *)v34;
            v36 = v28 + v31;
            v37 = *(uint64_u *)v36;
            v38 = v26 + v31 + (uint64_t)g_149c4eb40;
            v39 = *(uint64_u *)v38;
            v40 = v_fadd32x4(v37, v35);
            v41 = v_fsub32x4(v35, v37);
            v42 = v_fadd32x4(v33, v39);
            v43 = v_fsub32x4(v39, v33);
            *(uint64_u *)v38 = v_fadd32x4(v40, v42);
            v44 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
            v45 = as_f32((uint32_t)v41) + v44;
            v46 = as_f32((uint32_t)v41) - v44;
            *(uint32_u *)v34 = (uint32_t)(v_fsub32x4(v40, v42) >> 32);
            *(float_u *)(v34 + 4) = as_f32((uint32_t)v42) - as_f32((uint32_t)v40);
            v47 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
            v48 = as_f32((uint32_t)v43) - v47;
            v49 = v47 + as_f32((uint32_t)v43);
            *(float_u *)v32 = (v48 - v45) * v24;
            *(float_u *)(((char *)(v32)) + 4) = (v48 + v45) * v24;
            *(float_u *)v36 = (v46 - v49) * v24;
            *(float_u *)(v36 + 4) = (v49 + v46) * v24;
            if ((int64_t)(v1 + v30 + 2) < v23) {
                v30 = v30 + 2;
            } else {
                break;
            }
        }
    }
    v50 = a1 << 3;
    if (v50 > 255) {
        return;
    }
    v51 = (int32_t)a1;
    v52 = v51 << 2;
    v53 = v51 << 3;
    v54 = v52 + v53;
    v55 = (int64_t)v50 << 2;
    v56 = ((char *)((void *)g_149c4eb40)) + v54;
    v57 = v53 + (uint64_t)g_149c4eb40;
    v58 = 0;
    v59 = v50;
    v60 = ((char *)((void *)g_149c4eb40)) + v55;
    v61 = ((char *)((void *)g_149c4eb40)) + (v55 + v52);
    v62 = ((char *)((void *)g_149c4eb40)) + (v55 + v53);
    v63 = ((char *)((void *)g_149c4eb40)) + (v54 + v55);
    v64 = v1 * 3;
    do {
        v65 = v58 << 2;
        v66 = *(float_u *)(g_149c4ef80 + v65);
        v67 = *(float_u *)(g_149c4ef84 + v65);
        if (!v2) {
            v68 = v67 + v67;
            v69 = v58 << 3;
            v70 = *(float_u *)(g_149c4ef88 + v69);
            v71 = *(float_u *)(g_149c4ef8c + v69);
            v72 = v51 + v59;
            v73 = -v71;
            v74 = f32_fma(v68, v70, v73);
            v75 = f32_fma(v73, v68, v70);
            v76 = 0;
            for (;;) {
                v77 = v76 << 2;
                v78 = ((char *)(v60)) + v77;
                v79 = *(uint64_u *)v78;
                v80 = ((char *)(v61)) + v77;
                v81 = *(uint64_u *)v80;
                v82 = ((char *)(v62)) + v77;
                v83 = *(uint64_u *)v82;
                v84 = ((char *)(v63)) + v77;
                v85 = *(uint64_u *)v84;
                v86 = v_fadd32x4(v81, v79);
                v87 = v_fadd32x4(v85, v83);
                v88 = v_fsub32x4(v79, v81);
                v89 = v_fsub32x4(v83, v85);
                v90 = v_fsub32x4(v86, v87);
                v91 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3));
                v92 = as_f32((uint32_t)v88) - v91;
                v93 = v91 + as_f32((uint32_t)v88);
                *(uint64_u *)v78 = v_fadd32x4(v87, v86);
                v94 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 3, 3));
                v95 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3));
                v96 = as_f32((uint32_t)v89) + v95;
                v97 = v95 - as_f32((uint32_t)v89);
                *(float_u *)v82 = f32_fma(as_f32((uint32_t)v90), v66, -(v94 * v67));
                *(float_u *)(((char *)(v82)) + 4) = f32_fma(v66, v94, as_f32((uint32_t)v90) * v67);
                *(float_u *)v80 = f32_fma(v92, v70, -(v96 * v71));
                *(float_u *)(((char *)(v80)) + 4) = f32_fma(v71, v92, v96 * v70);
                *(float_u *)v84 = f32_fma(v93, v75, -(v97 * v74));
                *(float_u *)(((char *)(v84)) + 4) = f32_fma(v74, v93, v97 * v75);
                if ((int64_t)(v59 + v76 + 2) < v72) {
                    v76 = v76 + 2;
                } else {
                    break;
                }
            }
        }
        if (v2) goto continue_1443ca3fd;
        v98 = v66 + v66;
        v99 = (int64_t)v64 << 2;
        v100 = (void *)(v57 + v99);
        v101 = ((char *)(v56)) + v99;
        v102 = v1 + v59 + v51;
        v103 = (v51 + v64) << 2;
        v104 = v103 + (uint64_t)g_149c4eb40;
        v105 = ((v58 << 1) + 4) << 2;
        v106 = *(float_u *)(g_149c4ef80 + v105);
        v107 = *(float_u *)(g_149c4ef84 + v105);
        v108 = -v107;
        v109 = f32_fma(v108, v98, v106);
        v110 = f32_fma(v106, v98, v108);
        v111 = 0;
        for (;;) {
            v112 = v111 << 2;
            v113 = (uint64_t)v100 + v112;
            v114 = *(uint64_u *)v113;
            v115 = (uint64_t)v101 + v112;
            v116 = *(uint64_u *)v115;
            v117 = v99 + v112 + (uint64_t)g_149c4eb40;
            v118 = *(uint64_u *)v117;
            v119 = v103 + v112 + (uint64_t)g_149c4eb40;
            v120 = *(uint64_u *)v119;
            v121 = v_fadd32x4(v116, v114);
            v122 = v_fsub32x4(v114, v116);
            v123 = v_fadd32x4(v120, v118);
            v124 = v_fsub32x4(v118, v120);
            v125 = v_fsub32x4(v123, v121);
            *(uint64_u *)v117 = v_fadd32x4(v121, v123);
            v126 = as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3));
            v127 = as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 3, 3));
            v128 = as_f32((uint32_t)v124) - v127;
            v129 = v127 + as_f32((uint32_t)v124);
            *(float_u *)v113 = f32_fma(as_f32((uint32_t)v125), as_f32(as_u32(v67) ^ 0x80000000), -(v126 * v66));
            *(float_u *)(v113 + 4) = f32_fma(v66, as_f32((uint32_t)v125), -(v126 * v67));
            v130 = as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3));
            v131 = as_f32((uint32_t)v122) + v130;
            v132 = v130 - as_f32((uint32_t)v122);
            *(float_u *)v119 = f32_fma(v128, v106, -(v131 * v107));
            *(float_u *)(v104 + v112 + 4) = f32_fma(v107, v128, v131 * v106);
            *(float_u *)v115 = f32_fma(v129, v109, -(v132 * v110));
            *(float_u *)(v115 + 4) = f32_fma(v110, v129, v132 * v109);
            if ((int64_t)(v64 + v111 + 2) < v102) {
                v111 = v111 + 2;
            } else {
                break;
            }
        }
    continue_1443ca3fd:
        v59 = v59 + v50;
        v58 = v58 + 2;
        v60 = ((char *)(v60)) + v55;
        v61 = ((char *)(v61)) + v55;
        v62 = ((char *)(v62)) + v55;
        v63 = ((char *)(v63)) + v55;
        v64 = v64 + v50;
    } while (v59 < 256);
    return;
}

void sub_1443ca480(struct s_1443ca480_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v11;
    uint64_t v5, v10;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        sub_144e5e980(a1, 1);
        v2 = a1->f0x168_32;
        if (v2 == 0) {
            sub_144e5e980(a1, 0); return;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (int32_t)v3;
            if (*(uint16_u *)(((char *)((void *)a1)) + (v5 << 1) + 288) != 0xffff) {
                sub_1443ca520(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)))));
                v4 = a1->f0x168_32;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < v4);
        sub_144e5e980(a1, 0); return;
    }
    if (v1 != 1) {
        return;
    }
    v7 = a1->f0x168_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = (int32_t)v8;
        if (*(uint16_u *)(((char *)((void *)a1)) + (v10 << 1) + 288) != 0xffff) {
            sub_1443ca520(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)))));
            v9 = a1->f0x168_32;
        }
        v11 = v8 + 1;
        v8 = v11;
    } while (v8 < v9);
    return;
}

void sub_1443ca520(void *a1)
{
    uint64_t v1, v2;

    memcpy(g_149c4eb40, a1, 1024);
    sub_1443c91b0(0xffffffff, __noarg, __noarg, __noarg);
    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_149c4eb40;
        *(v256_t *)v2 = v_fmul32x8(v256(0x3c0000003c000000, 0x3c0000003c000000, 0x3c0000003c000000, 0x3c0000003c000000), *(v256_u *)v2);
        v1 = v1 + 32;
    } while (v1 != 1024);
    memcpy(a1, g_149c4eb40, 1024); return;
}

uint128_t class_1465f7200::vf3(uint64_t x1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    this->f0x9a0_32 = 0;
    if (this->f0x824_32 != 0) {
        v1 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v1 << 3) + 2088))));
            v1 = v1 + 1;
        } while (v1 < this->f0x824_32);
    }
    this->f0x9a4_32 = 0;
    if (this->f0x83c_32 != 0) {
        v2 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 2112))));
            v2 = v2 + 1;
        } while (v2 < this->f0x83c_32);
    }
    this->f0x9a8_32 = 0;
    if (this->f0x854_32 != 0) {
        v3 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 2136))));
            v3 = v3 + 1;
        } while (v3 < this->f0x854_32);
    }
    this->f0x9ac_32 = 0;
    if (this->f0x86c_32 != 0) {
        v4 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v4 << 3) + 2160))));
            v4 = v4 + 1;
        } while (v4 < this->f0x86c_32);
    }
    this->f0x9b0_32 = 0;
    if (this->f0x884_32 != 0) {
        v5 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 2184))));
            v5 = v5 + 1;
        } while (v5 < this->f0x884_32);
    }
    this->f0x9b4_32 = 0;
    if (this->f0x89c_32 != 0) {
        v6 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v6 << 3) + 2208))));
            v6 = v6 + 1;
        } while (v6 < this->f0x89c_32);
    }
    this->f0x9b8_32 = 0;
    if (this->f0x8b4_32 != 0) {
        v7 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v7 << 3) + 2232))));
            v7 = v7 + 1;
        } while (v7 < this->f0x8b4_32);
    }
    this->f0x9bc_32 = 0;
    if (this->f0x8cc_32 != 0) {
        v8 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v8 << 3) + 2256))));
            v8 = v8 + 1;
        } while (v8 < this->f0x8cc_32);
    }
    this->f0x9c0_32 = 0;
    if (this->f0x8e4_32 != 0) {
        v9 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v9 << 3) + 2280))));
            v9 = v9 + 1;
        } while (v9 < this->f0x8e4_32);
    }
    this->f0x9c4_32 = 0;
    if (this->f0x8fc_32 != 0) {
        v10 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v10 << 3) + 2304))));
            v10 = v10 + 1;
        } while (v10 < this->f0x8fc_32);
    }
    this->f0x9c8_32 = 0;
    if (this->f0x914_32 != 0) {
        v11 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v11 << 3) + 2328))));
            v11 = v11 + 1;
        } while (v11 < this->f0x914_32);
    }
    this->f0x9cc_32 = 0;
    if (this->f0x92c_32 != 0) {
        v12 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v12 << 3) + 2352))));
            v12 = v12 + 1;
        } while (v12 < this->f0x92c_32);
    }
    this->f0x9d0_32 = 0;
    if (this->f0x944_32 != 0) {
        v13 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v13 << 3) + 2376))));
            v13 = v13 + 1;
        } while (v13 < this->f0x944_32);
    }
    this->f0x9d4_32 = 0;
    if (this->f0x95c_32 != 0) {
        v14 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v14 << 3) + 2400))));
            v14 = v14 + 1;
        } while (v14 < this->f0x95c_32);
    }
    this->f0x9d8_32 = 0;
    if (this->f0x974_32 != 0) {
        v15 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v15 << 3) + 2424))));
            v15 = v15 + 1;
        } while (v15 < this->f0x974_32);
    }
    this->f0x9dc_32 = 0;
    if (this->f0x98c_32 != 0) {
        v16 = 0;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)((void *)this)) + (v16 << 3) + 2448))));
            v16 = v16 + 1;
        } while (v16 < this->f0x98c_32);
    }
    this->f0x9e0_64 = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

int8_t class_1465f7260::vf1(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    this->f0x11_8 = 0;
    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if ((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 8) >> (v1 & 0x3f)) & 1) {
                v3 = v2 + 1;
                this->f0x11_8 = v3;
                v2 = v3;
            }
            v4 = (uint32_t)v1 + 1;
            v1 = v4;
        } while (a2 != v4);
    }
    this->f0x1020_32 = 0;
    v5 = this->f0x1274_f32;
    this->f0x1034_32 = -(int32_t)(0.0f <= v5 + 99.0f) & (uint32_t)as_u128(exp2f(v5 * 0.1660964f));
    v6 = this->f0x1258_64;
    v7 = this->f0x126c_64;
    v8 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    v9 = v_fmul32x4(v8, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v10 = exp2f(v9);
    v11 = exp2f(v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v12 = v_fmul32x4(v7, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v13 = v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v10, v11, 0, 4, 2, 3);
    *(uint128_u *)(((char *)((void *)this)) + 4152) = insert128(v13, 0x3f8000003f800000, 64, 64);
    this->f0x1048_32 = 0;
    v14 = exp2f(v12);
    v15 = exp2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v16 = (uint32_t)v13;
    v17 = v_fmul32x4(v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v14, v15, 0, 4, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    this->f0x1028_64 = v17;
    this->f0x1030_f32 = 1.0f / (as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) - as_f32((uint32_t)v17));
    this->f0x1024_f32 = f32_fma(-as_f32((uint32_t)v13), 0.020833334f, 0.020833334f) / this->f0x1260_f32;
    memset(((char *)((void *)this)) + 32, 0, 4096);
    return 1;
}

float class_1465f7260::vf5(uint32_t a2, uint128_t a3)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v14;
    uint128_t v8, v9, v10, v11, v12, v13;

    v1 = a2 - 500;
    if (v1 <= 7) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -96.0f), 0, 32), u128(0xc2c00000c2c00000, 0xc2c00000c2c00000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a3)))));
            this->f0x1258_f32 = v2;
            this->f0x103c_32 = -(int32_t)(0.0f <= v2 + 99.0f) & (uint32_t)as_u128(exp2f(v2 * 0.1660964f));
            break;
        case 1:
            v3 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -96.0f), 0, 32), u128(0xc2c00000c2c00000, 0xc2c00000c2c00000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a3)))));
            this->f0x125c_f32 = v3;
            this->f0x1038_32 = -(int32_t)(0.0f <= v3 + 99.0f) & (uint32_t)as_u128(exp2f(v3 * 0.1660964f));
            break;
        case 2:
            if (this->f0x1278_8 == 0) {
                v4 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, as_f32((uint32_t)a3))), 0, 32)));
                this->f0x1260_f32 = v4;
                this->f0x1024_f32 = f32_fma(-0.020833334f, this->f0x1038_f32, 0.020833334f) / v4;
            }
            break;
        case 3:
            this->f0x1264_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, as_f32((uint32_t)a3))), 0, 32));
            break;
        case 4:
            v5 = this->f0x1264_f32;
            this->f0x1268_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v5), 0, 32), (uint128_t)as_u32(v5), insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, as_f32((uint32_t)a3))), 0, 32));
            break;
        case 5:
            this->f0x126c_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -10.0f), 0, 32), u128(0xc1200000c1200000, 0xc1200000c1200000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a3))));
            break;
        case 6:
            v6 = this->f0x126c_f32;
            this->f0x1270_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v6), 0, 32), (uint128_t)as_u32(v6), insert128(0x42c00000, as_u32(f32_min_x86(96.0f, as_f32((uint32_t)a3))), 0, 32));
            break;
        case 7:
            v7 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -96.0f), 0, 32), u128(0xc2c00000c2c00000, 0xc2c00000c2c00000), insert128(0x42c00000, as_u32(f32_min_x86(96.0f, as_f32((uint32_t)a3))), 0, 32)));
            this->f0x1274_f32 = v7;
            this->f0x1034_32 = -(int32_t)(0.0f <= v7 + 99.0f) & (uint32_t)as_u128(exp2f(v7 * 0.1660964f));
            break;
        default:
            __unreachable();
        }
    }
    v8 = this->f0x126c_64;
    v9 = v_fmul32x4(v8, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v10 = exp2f(v9);
    v11 = exp2f(v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v12 = this->f0x1038_32;
    v13 = v_fmul32x4(v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v10, v11, 0, 4, 2, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    this->f0x1028_64 = v13;
    v14 = 1.0f / (as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) - as_f32((uint32_t)v13));
    this->f0x1030_f32 = v14;
    return v14;
}

void class_1465f7340::vf3()
{
    void *v1, *v3, *v4;
    uint64_t v2, v7;
    struct s_1443cad90_32 *v5;
    int32_t v6;

    if (this->f0x10_8 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 32;
    v2 = 0;
    v3 = ((char *)((void *)this)) + 48;
    do {
        v4 = ((char *)(v1)) + v2 * 40;
        v5 = ((struct s_1443cad90_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            memset(((void *)(v5->f0x8_64)), 0, (int64_t)(int32_t)v5->f0x0_32 << 2);
            v5->f0x18_64 = (int32_t)v5->f0x0_32;
        }
        v6 = *(uint32_u *)(((char *)(v4)) + 12) - 1;
        if (v6 < 0) goto continue_b7;
        v7 = (uint32_t)v6;
        do {
            sub_1405682b0(((void *)(*(uint64_u *)(((char *)(v3)) + (v7 << 3)))));
            v7 = v7 - 1;
        } while (v7 != -1);
    continue_b7:
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 40;
    } while (v2 < this->f0x10_8);
    return;
}

int8_t class_1465f7340::vf8()
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_1443cae20_32 *v5;

    v1 = this->f0x10_8;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 32;
        v3 = 1;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1404bf940_1 *)(*(ptr_u *)v2));
            if (v5 != NULL && v5->f0x18_64 < (uint64_t)(int32_t)v5->f0x0_32) {
                return v4 & 1;
            }
            v4 = v3 >= v1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v2 = ((char *)(v2)) + 40;
            v3 = v3 + 1;
        }
    }
    return 1 & 1;
}

void class_1465f7340::vf10(void *a2)
{
    int8_t v1, v2, v5;
    bool v3;
    uint32_t v4, v7, v19, v51;
    uint64_t v6, v9, v11, v12, v47, v58, v61;
    void *v8, *v10, *v13, *v14, *v17, *v18, *v21, *v22, *v33, *v49;
    struct s_1443cae70_32 *v15;
    struct s_1443cae70_33 *v16;
    int32_t v20, v25, v26, v30, v32, v57, v59, v60;
    float v23, v24, v52, v53, v54, v55, v56;
    uint128_t v27, v28, v29, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v50;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = this->f0x10_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        return;
    }
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            v5 = (uint8_t)v4 & 0x3e;
            v6 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 6) << 3) + 8);
            if ((lshr64(v6, (uint64_t)(uint8_t)(v5 + 1)) & 1) ^ (lshr64(v6, (uint64_t)v5) & 1)) {
                return;
            }
            v7 = v4 + 2;
            v4 = v7;
        } while (v4 < v1);
    }
    if (256.0f > this->f0x2a4_f32 * 48000.0f || (v3 | (256.0f > this->f0x2a8_f32 * 48000.0f)) != 0) {
        return;
    }
    v8 = ((char *)((void *)this)) + 32;
    v9 = 0;
    v10 = ((char *)((void *)this)) + 88;
    do {
        if (*(uint16_u *)(((char *)(a2)) + (v9 << 1) + 288) == 0xffff) goto continue_b32;
        v11 = *(uint64_u *)(((char *)((void *)this)) + (v9 >> 6 << 3) + 8);
        if (!(lshr64(v11, (uint64_t)((uint32_t)v9 & 0x3e)) & 1)) goto continue_b32;
        v12 = v9 | 1;
        if (*(uint16_u *)(((char *)(a2)) + (v12 << 1) + 288) == 0xffff || !((v11 >> (v12 & 0x3f)) & 1)) goto continue_b32;
        v13 = ((char *)(v8)) + v9 * 40;
        v14 = ((char *)(v8)) + v12 * 40;
        v15 = ((struct s_140d3d280_2 *)(*(ptr_u *)v13));
        v16 = ((struct s_140d3d280_2 *)(*(ptr_u *)v14));
        v17 = *(ptr_u *)(((char *)(a2)) + (v9 << 3));
        v18 = *(ptr_u *)(((char *)(a2)) + (v12 << 3));
        v19 = 0;
        v20 = v16->f0x10_32;
        v21 = (void *)v16->f0x8_64;
        v22 = (void *)v15->f0x8_64;
        do {
            v24 = *(float_u *)v18;
            v23 = *(float_u *)v17;
            *(float_u *)v18 = *(float_u *)v18 * this->f0x2b0_f32;
            *(float_u *)v17 = v23 * this->f0x2b0_f32;
            v25 = v15->f0x0_32;
            v26 = v16->f0x0_32;
            v27 = v_fmuladd32x4(u128(0xc73b8000c73b8000, 0xc73b8000c73b8000), (uint128_t)this->f0x2a4_64, v_shuffle32x4((uint128_t)as_u32((float)(int32_t)v15->f0x10_32), (uint128_t)as_u32((float)v20), 0, 4, 2, 3));
            v28 = v_select32x4(v_fcmp_olt32x4(v27, 0), v_fadd32x4(v27, v_sitof32x4(insert128((uint128_t)(uint32_t)v25, (uint32_t)v26, 32, 32))), v27);
            v29 = v_fround_rdn32x4(v28);
            v30 = f32_to_i32_trunc(as_f32((uint32_t)v29));
            v31 = v_fsub32x4(v28, v29);
            v32 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)));
            v33 = ((char *)(v13)) + 12;
            v34 = *(uint32_u *)(((char *)(v21)) + ((int64_t)((v32 + 1) % v26) << 2));
            v35 = *(uint32_u *)(((char *)(v21)) + ((int64_t)(v32 < 1 ? v26 : v32) << 2) - 4);
            v36 = *(uint32_u *)(((char *)(v21)) + ((int64_t)v32 << 2));
            v37 = *(uint32_u *)(((char *)(v21)) + ((int64_t)((v32 + 2) % v26) << 2));
            v38 = *(uint32_u *)(((char *)(v22)) + ((int64_t)((v30 + 1) % v25) << 2));
            v39 = *(uint32_u *)(((char *)(v22)) + ((int64_t)v30 << 2));
            v40 = v_shuffle32x4(v38, v34, 0, 4, 2, 3);
            v41 = v_shuffle32x4(v39, v36, 0, 4, 2, 3);
            v42 = *(uint32_u *)(((char *)(v22)) + ((int64_t)((v30 + 2) % v25) << 2));
            v43 = *(uint32_u *)(((char *)(v22)) + ((int64_t)(v30 < 1 ? v25 : v30) << 2) - 4);
            v44 = v_shuffle32x4(v43, v35, 0, 4, 2, 3);
            v45 = this->f0x2ac_32;
            v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v39, v37, 0, 4, 2, 3), v_shuffle32x4(v38, v35, 0, 4, 2, 3)), 0x3f0000003fc00000, v_fmul32x4(0x3fc000003f000000, v_fsub32x4(v_shuffle32x4(v42, v36, 0, 4, 2, 3), v_shuffle32x4(v43, v34, 0, 4, 2, 3)))), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_shuffle32x4(v42, v37, 0, 4, 2, 3), v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v40, v_fmuladd32x4(v41, u128(0xc0200000c0200000, 0xc0200000c0200000), v44)))), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v40, v44))), v41));
            if (__builtin_expect(!!(*(uint32_u *)v33 != 0), 1)) {
                v47 = 0;
                v48 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                do {
                    v49 = ((char *)(v10)) + (v47 << 3);
                    ((void (*)(FD_ANYARGS))sub_1443c7bf0)(*(uint64_u *)(((char *)(v49)) - 40), v46,   &v46);
                    ((void (*)(FD_ANYARGS))sub_1443c7bf0)(*(uint64_u *)v49, v48,   &v48);
                    v47 = v47 + 1;
                } while (v47 < *(uint32_u *)v33);
                v46 = v_shuffle32x4(v46, v48, 0, 4, 2, 3);
            }
            v50 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
            *(float_u *)v17 = as_f32((uint32_t)v46) + *(float_u *)v17;
            *(float_u *)v18 = as_f32((uint32_t)v50) + *(float_u *)v18;
            v51 = this->f0x2a0_32;
            if (v51 == 0) {
                v52 = this->f0x2b4_f32;
                v53 = f32_fma(v52, as_f32((uint32_t)v46), v23);
                v54 = f32_fma(v52, as_f32((uint32_t)v50), v24);
            } else if (v51 == 1) {
                v55 = this->f0x2b4_f32;
                v53 = f32_fma(v55, as_f32((uint32_t)v50), v24 + v23);
                v54 = v55 * as_f32((uint32_t)v46);
            } else if (v51 != 2) {
                v53 = 0.0f;
                v54 = 0.0f;
            } else {
                v56 = this->f0x2b4_f32;
                v53 = v56 * as_f32((uint32_t)v50);
                v54 = f32_fma(as_f32((uint32_t)v46), v56, v24 + v23);
            }
            v15 = ((struct s_140d3d280_2 *)(*(ptr_u *)v13));
            v22 = (void *)v15->f0x8_64;
            v57 = v15->f0x10_32;
            *(float_u *)(((char *)(v22)) + ((int64_t)v57 << 2)) = v53;
            v15->f0x10_32 = (v57 + 1) % (int32_t)v15->f0x0_32;
            if (!(v53 > 1e-5f)) {
                v58 = v15->f0x18_64 + 1;
            } else {
                v58 = 0;
            }
            v15->f0x18_64 = v58;
            v16 = ((struct s_140d3d280_2 *)(*(ptr_u *)v14));
            v21 = (void *)v16->f0x8_64;
            v59 = v16->f0x10_32;
            *(float_u *)(((char *)(v21)) + ((int64_t)v59 << 2)) = v54;
            v60 = (v59 + 1) % (int32_t)v16->f0x0_32;
            v16->f0x10_32 = v60;
            if (!(v54 > 1e-5f)) {
                v61 = v16->f0x18_64 + 1;
            } else {
                v61 = 0;
            }
            v16->f0x18_64 = v61;
            v17 = ((char *)(v17)) + 4;
            v18 = ((char *)(v18)) + 4;
            v19 = v19 + 1;
            v20 = v60;
        } while (v19 != 256);
        v2 = this->f0x10_8;
    continue_b32:
        v9 = v9 + 2;
        v10 = ((char *)(v10)) + 80;
    } while (v9 < v2);
    return;
}
