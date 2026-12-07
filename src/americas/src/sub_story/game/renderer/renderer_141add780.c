#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141add780.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"

void sub_141add780(void *a1, struct s_141add780_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v7, v17, v34, v46, v73;
    uint64_t v3, v4, v5, v6, v13, v14, v15, v20, v22, v23, v24, v25, v26, v37, v40, v41, v42, v43, v44,
        v45, v47, v48, v49, v50, v52, v53, v54, v55, v61, v63, v66, v68, v69, v70, v71, v72, v74;
    uint8_t v8, v9, v10, v11, v12, v16, v18, v33, v36, v38, v39, v60, v62, v64, v65, v67;
    float v19, v27, v29, v30, v56;
    int32_t v21, v51;
    uint128_t v28, v31, v57, v58, v59;
    bool v32, v35;
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint8_t local_d8[32];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (a3 << 2) + 4;
    *(uint8_t *)&local_d8[15] = a4;
    *(ptr_u *)&local_198[8] = a1;
    v2 = a2->f0x138_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = sub_140f83f70(a2, v1);
    } else {
        v3 = ((v2 >> 2) & 0xff) * v1;
    }
    v4 = a5;
    v5 = ((uint64_t)((uint32_t)v3 + a2->f0x0_32) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_198 - v5;
    *(uint32_u *)&local_148[28] = v1;
    sub_141420f10(a2, v1, 0);
    v7 = a2->f0x0_32;
    *(uint64_u *)&local_108[40] = v7;
    if (v7 != 0) {
        sub_140b69280(a2, v6);
    }
    *(uint64_u *)&local_d8[16] = v6;
    *(ptr_u *)&local_198[16] = a2;
    local_158 = u128(0x3f80000000000000, 0x3f800000);
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f800000;
    v8 = a2->f0x10c_8;
    v9 = a2->f0xec_8;
    v10 = a2->f0xd8_8;
    v11 = a2->f0xd4_8;
    v12 = a2->f0xd0_8;
    v13 = *(uint64_u *)v4;
    v14 = a2->f0x10_32;
    v15 = a2->f0x70_32;
    *(uint64_u *)&local_198[56] = (uint32_t)a3 + 1;
    v16 = a2->f0x104_8;
    v17 = (v4 & 0xffffffffffffff00) | a2->f0x108_8;
    *(uint8_t *)&local_d8[29] = v8;
    v18 = a2->f0x120_8;
    v19 = 1.0f / (float)(int32_t)a3;
    *(uint64_u *)&local_108[32] = v15;
    *(uint64_u *)&local_198[48] = v9;
    *(uint64_u *)&local_198[40] = v10;
    *(uint64_u *)&local_198[32] = v11;
    *(uint64_u *)&local_198[24] = v12;
    *(uint8_t *)&local_d8[31] = v16;
    *(uint8_t *)&local_d8[30] = v18;
    *(uint64_u *)&local_148[40] = (uint32_t)v9 << 1;
    *(uint64_u *)&local_148[48] = (uint32_t)v10 << 1;
    *(uint64_u *)&local_148[56] = (uint32_t)v11 << 1;
    *(uint64_u *)local_198 = (uint32_t)v12 << 1;
    v20 = a2->f0x20_32;
    *(uint64_u *)&local_108[24] = v20;
    v21 = 0;
    v22 = v9 + v15;
    v23 = (__clobbered_r8 & 0xffffffffffffff00) | v16;
    v24 = v12 + *(uint64_u *)&local_108[40];
    v25 = v11 + v14;
    v26 = v10 + v20;
    for (;;) {
        v27 = (float)v21;
        *(uint64_u *)&local_148[32] = v22;
        v28 = insert128(__clobbered_xmm2, as_u32(v27 * v19), 0, 32);
        v29 = -v19;
        v30 = f32_fma(v29, v27, -0.0f);
        v31 = v_shuffle32x4(v28, v28, -1, 4, -1, -1);
        *(uint128_t *)local_108 = v_shuffle32x4(v31, 0xbf800000, 0, 1, 4, 3);
        *(uint64_u *)local_d8 = v_fmul32x4((uint128_t)v13, v_shuffle32x4(0, insert128(__clobbered_xmm2, as_u32(v30), 0, 32), 0, 4, 1, 5));
        if ((uint8_t)v23 != 0) {
            sub_1411bdf50(local_108, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[40], v23, 0);
            v23 = __clobbered_r8;
        }
        v32 = (uint8_t)v17 == 0;
        if (!v32) {
            sub_1411bdf50(&local_158, *(uint64_u *)&local_d8[16] + v14, v17, 0);
            v23 = __clobbered_r8;
        }
        v33 = *(uint8_t *)&local_d8[29];
        v34 = (v14 & 0xffffffffffffff00) | v33;
        v35 = v33 == 0;
        if (!v35) {
            sub_1411bdf50(local_148, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[24], v34, 0);
            v23 = __clobbered_r8;
        }
        v36 = *(uint8_t *)&local_d8[30];
        v37 = (v23 & 0xffffffffffffff00) | v36;
        if (v36 != 0) {
            sub_1411bdf50(local_d8, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[32], v37, 0);
            v37 = __clobbered_r8;
        }
        v38 = *(uint8_t *)&local_d8[31];
        *(uint32_u *)local_d8 = v13;
        *(float_u *)&local_d8[4] = as_f32((uint32_t)(v13 >> 32)) * v30;
        *(uint128_t *)local_108 = v_shuffle32x4(v31, 0x3f800000, 0, 1, 4, 3);
        if (v38 != 0) {
            sub_1411bdf50(local_108, *(uint64_u *)&local_d8[16] + v24, (v37 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[31], 0);
            v37 = __clobbered_r8;
        }
        if (!v32) {
            sub_1411bdf50(&local_158, *(uint64_u *)&local_d8[16] + v25, v17, 0);
            v37 = __clobbered_r8;
        }
        if (!v35) {
            sub_1411bdf50(local_148, *(uint64_u *)&local_d8[16] + v26, v34, 0);
            v37 = __clobbered_r8;
        }
        v39 = *(uint8_t *)&local_d8[30];
        v40 = (v37 & 0xffffffffffffff00) | v39;
        v41 = *(uint64_u *)&local_148[32];
        if (v39 != 0) {
            sub_1411bdf50(local_d8, *(uint64_u *)&local_d8[16] + v41, v40, 0);
        }
        v42 = *(uint64_u *)local_198;
        v43 = *(uint64_u *)&local_148[48];
        v44 = *(uint64_u *)&local_148[40];
        v45 = *(uint64_u *)&local_148[56];
        v46 = v21 + 1;
        *(uint64_u *)&local_108[40] = *(uint64_u *)&local_108[40] + v42;
        *(uint64_u *)&local_108[24] = *(uint64_u *)&local_108[24] + v43;
        *(uint64_u *)&local_108[32] = *(uint64_u *)&local_108[32] + v44;
        v23 = (v42 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[31];
        v14 = v14 + v45;
        if (*(uint32_u *)&local_198[56] != v46) {
            v21 = v46;
            v22 = v41 + v44;
            v17 = v17;
            v24 = v24 + v42;
            v25 = v25 + v45;
            v26 = v26 + v43;
        } else {
            break;
        }
    }
    v47 = *(uint64_u *)&local_198[48];
    v48 = *(uint64_u *)&local_198[40];
    v49 = *(uint64_u *)&local_198[32];
    v50 = *(uint64_u *)&local_198[24];
    local_158 = u128(0xbf80000080000000, 0x80000000bf800000);
    *(uint64_u *)local_148 = 0x8000000080000000;
    *(uint64_u *)&local_148[8] = 0x80000000bf800000;
    *(uint64_u *)&local_148[32] = (uint32_t)(v47 << 1);
    *(uint64_u *)&local_148[40] = (uint32_t)(v48 << 1);
    *(uint64_u *)&local_148[48] = (uint32_t)(v49 << 1);
    *(uint64_u *)&local_148[56] = (uint32_t)(v50 << 1);
    v51 = 0;
    v52 = v50 + *(uint64_u *)&local_108[40];
    v53 = v49 + v14;
    v54 = v48 + *(uint64_u *)&local_108[24];
    v55 = v47 + *(uint64_u *)&local_108[32];
    do {
        v56 = (float)v51;
        v57 = insert128(0x3f800000, as_u32(v19 * v56), 0, 32);
        if (*(uint8_t *)&local_d8[15] != 0) {
            v58 = v57;
        } else {
            v58 = insert128(__clobbered_xmm2, as_u32(f32_fma(v29, v56, -0.0f)), 0, 32);
        }
        v59 = v_shuffle32x4(v57, v57, -1, 4, -1, -1);
        *(uint128_t *)local_108 = v_shuffle32x4(v59, 0xbf800000, 0, 1, 4, 3);
        *(uint64_u *)local_d8 = v_fmul32x4(v_shuffle32x4(0, v58, 0, 4, 1, 5), (uint128_t)v13);
        if ((uint8_t)v23 != 0) {
            sub_1411bdf50(local_108, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[40], v23, 0);
            v23 = __clobbered_r8;
        }
        if (!v32) {
            sub_1411bdf50(&local_158, *(uint64_u *)&local_d8[16] + v14, v17, 0);
            v23 = __clobbered_r8;
        }
        v60 = *(uint8_t *)&local_d8[29];
        v61 = (v23 & 0xffffffffffffff00) | v60;
        if (v60 != 0) {
            sub_1411bdf50(local_148, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[24], v61, 0);
            v61 = __clobbered_r8;
        }
        v62 = *(uint8_t *)&local_d8[30];
        v63 = (v61 & 0xffffffffffffff00) | v62;
        if (v62 != 0) {
            sub_1411bdf50(local_d8, *(uint64_u *)&local_d8[16] + *(uint64_u *)&local_108[32], v63, 0);
            v63 = __clobbered_r8;
        }
        v64 = *(uint8_t *)&local_d8[31];
        *(uint32_u *)local_d8 = v13;
        *(float_u *)&local_d8[4] = as_f32((uint32_t)v58) * as_f32((uint32_t)(v13 >> 32));
        *(uint128_t *)local_108 = v_shuffle32x4(v59, 0x3f800000, 0, 1, 4, 3);
        if (v64 != 0) {
            sub_1411bdf50(local_108, *(uint64_u *)&local_d8[16] + v52, (v63 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[31], 0);
            v63 = __clobbered_r8;
        }
        if (!v32) {
            sub_1411bdf50(&local_158, *(uint64_u *)&local_d8[16] + v53, v17, 0);
            v63 = __clobbered_r8;
        }
        v65 = *(uint8_t *)&local_d8[29];
        v66 = (v63 & 0xffffffffffffff00) | v65;
        if (v65 != 0) {
            sub_1411bdf50(local_148, *(uint64_u *)&local_d8[16] + v54, v66, 0);
            v66 = __clobbered_r8;
        }
        v67 = *(uint8_t *)&local_d8[30];
        v68 = (v66 & 0xffffffffffffff00) | v67;
        if (v67 != 0) {
            sub_1411bdf50(local_d8, *(uint64_u *)&local_d8[16] + v55, v68, 0);
        }
        v69 = *(uint64_u *)&local_148[32];
        v70 = *(uint64_u *)&local_148[40];
        v71 = *(uint64_u *)&local_148[56];
        v72 = *(uint64_u *)&local_148[48];
        v73 = v51 + 1;
        *(uint64_u *)&local_108[40] = *(uint64_u *)&local_108[40] + v71;
        *(uint64_u *)&local_108[32] = *(uint64_u *)&local_108[32] + v69;
        *(uint64_u *)&local_108[24] = *(uint64_u *)&local_108[24] + v70;
        v51 = v73;
        v23 = (v71 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[31];
        v14 = v14 + v72;
        v52 = v52 + v71;
        v53 = v53 + v72;
        v54 = v54 + v70;
        v55 = v55 + v69;
    } while (*(uint32_u *)&local_198[56] != (uint32_t)v51);
    local_158 = u128(0x3f80000000000000, 0x3f800000);
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f800000;
    v74 = sub_14582fa80(*(uint32_u *)&local_148[28], *(uint64_u *)&local_198[16], *(uint64_u *)&local_d8[16]);
    *(uint64_u *)(*(uint64_u *)&local_198[8] + 8) = v74;
    return;
}
