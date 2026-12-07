#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad8f20.h"
#include "americas/src/sub_story/game/system/system_14077b9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_143ad8f20(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    for (;;) {
        if (*(int32_u *)a1 <= a3 && *(int32_u *)(a1 + 4) >= a3) break;
        if (v1 == 1) {
            return NULL;
        }
        a1 = a1 + 56;
        v1 = v1 - 1;
    }
    return a1;
}

void sub_143ad8f50(struct s_143ad8f50_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v38;
    void *v2, *v3, *v4, *v5, *v8, *v10, *v18, *v19, *v23, *v24, *v25, *v41, *v56, *v57, *v58, *v59, *v61;
    struct s_143ad8f50_32 *v6;
    uint64_t v7, v9, v39, v42, v43, v44;
    uint128_t v11, v12, v13, v14, v17, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v60, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71;
    float v15, v16, v21;
    v256_t v22, v55;
    uint32_t v40;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = *(uint16_u *)&g_149a62a58;
    v2 = (void *)a1 + 64;
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    v3 = (void *)a1 + 16;
    *(uint64_u *)v3 = 0x7f8000007f800000;
    *(uint64_u *)(v3 + 8) = 0x7f8000007f800000;
    v4 = (void *)a1 + 32;
    *(uint64_u *)v4 = 0x7f8000007f800000;
    *(uint64_u *)(v4 + 8) = 0x7f8000007f800000;
    v5 = (void *)a1 + 48;
    *(uint64_u *)v5 = 0x7f8000007f800000;
    *(uint64_u *)(v5 + 8) = 0x7f8000007f800000;
    a1->f0x160_8 = 0;
    if (v1 == 0) {
        v6 = NULL;
    } else {
        v7 = (uint64_t)v1 * 792;
        v8 = *(ptr_u *)&g_149a62a50;
        v9 = 0;
        v6 = NULL;
        do {
            v10 = v8 + v9;
            if (*(uint32_u *)(v10 + 16) == 0xfa1e0442) {
                v6 = (struct s_143ad8f50_32 *)sub_143ad8f20(*(uint64_u *)v10, *(uint16_u *)(v10 + 8), 1);
            }
            v9 = v9 + 792;
        } while (v7 != v9);
    }
    v11 = *(uint128_t *)(a2 + 0x35bc0);
    local_d8 = v11;
    sub_1452445a0(local_108, &local_d8);
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)&local_108[16];
    v14 = *(uint128_t *)&local_108[32];
    v15 = *(float_u *)&g_149a62860;
    v16 = *(float_u *)&g_149a62864;
    v17 = *(uint32_u *)&g_149a62868;
    *(uint128_t *)v2 = v12;
    v18 = (void *)a1 + 80;
    *(uint128_t *)v18 = v13;
    v19 = (void *)a1 + 96;
    *(uint128_t *)v19 = v14;
    v20 = v_fmuladd32x4(v11, u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)(a2 + 0x35bb0));
    v21 = *(float_u *)&g_149a62858;
    *(uint128_t *)((void *)a1 + 112) = v20;
    v22 = *(v256_u *)v19;
    v23 = (void *)a1 + 128;
    *(v256_u *)v23 = *(v256_u *)v2;
    v24 = (void *)a1 + 160;
    *(v256_u *)v24 = v22;
    v25 = (void *)a1 + 144;
    v26 = *(uint128_t *)v25;
    v27 = *(uint128_t *)v23;
    v28 = *(uint128_t *)v24;
    v29 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
    *(uint128_t *)v23 = v32;
    *(uint128_t *)v25 = v33;
    *(uint128_t *)v24 = v31;
    v34 = a1->f0xb0_32;
    v35 = a1->f0xb4_32;
    v36 = a1->f0xb8_32;
    *(uint128_t *)&a1->f0xb0_32 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32))));
    if (v6 == NULL) {
        v37 = (uint128_t)as_u32(v16);
    } else {
        *(uint32_u *)&local_108[4] = 0;
        v38 = v6->f0x10_16;
        v39 = (uint32_t)(v38 + ((uint64_t)v38 * 9 + (uint64_t)v38 * 18) + 15) & 0x3ffff0;
        __chkstk();
        *(ptr_u *)&local_108[8] = (void *)local_108 - v39;
        *(uint32_u *)local_108 = v38;
        sub_143abe5e0(local_108, v6, v21);
        v40 = *(uint32_u *)&local_108[4];
        if (v40 == 0) {
            v37 = (uint128_t)as_u32(v16);
        } else {
            v41 = *(ptr_u *)&local_108[8];
            v42 = (uint64_t)v40 * 9 + (uint64_t)v40 * 18 + v40;
            v43 = 0;
            do {
                v44 = v43 + 28;
                v16 = f32_max_x86(*(float_u *)(v41 + v43 + 8), v16);
                v43 = v44;
            } while (v42 != v43);
            v37 = (uint128_t)as_u32(v16);
        }
    }
    v45 = (uint128_t)as_u32(v15 * -0.5f);
    v46 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, v47, 0, 4, 1, 5), v45, 0, 1, 4, 3), v46, 0, 1, 2, 4);
    v48 = (uint128_t)as_u32(v15 * 0.5f);
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, v47, 0, 4, 1, 5), v48, 0, 1, 4, 3), v37, 0, 1, 2, 4);
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, (uint128_t)as_u32(v21), 0, 4, -1, -1), v45, 0, 1, 4, 3), v46, 0, 1, 2, 4);
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, (uint128_t)as_u32(v21), 0, 4, 2, 3), v48, 0, 1, 4, 3), v37, 0, 1, 2, 4);
    v49 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, (uint128_t)as_u32(f32_max_x86(v21, as_f32((uint32_t)v47))), 0, 4, 2, 3), v48, 0, 1, 4, 3), v37, 0, 1, 2, 4);
    v50 = v_fmul32x4(v_fsub32x4(v49, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, (uint128_t)as_u32(f32_min_x86(v21, as_f32((uint32_t)v47))), 0, 4, -1, -1), v45, 0, 1, 4, 3), v46, 0, 1, 2, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a1 + 320) = v50;
    v51 = v_fsub32x4(v49, v50);
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 336) = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v54 = (uint32_t)v51;
    v55 = *(v256_u *)v18;
    v56 = (void *)a1 + 192;
    *(v256_u *)v56 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 208) = v55;
    v57 = (void *)a1 + 240;
    *(uint128_t *)v57 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v12, v20)));
    v58 = (void *)a1 + 256;
    *(v256_u *)v58 = *(v256_u *)v56;
    v59 = (void *)a1 + 288;
    *(uint128_u *)v59 = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)&a1->f0x130_32 = *(uint128_u *)v57;
    v60 = *(uint128_t *)v58;
    v61 = (void *)a1 + 272;
    v62 = *(uint128_t *)v61;
    v63 = *(uint128_t *)v59;
    v64 = v_shuffle32x4(v60, v63, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v_shuffle32x4(v60, v63, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v67 = v_shuffle32x4(v64, v65, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v64, v65, 2, 6, 3, 7);
    *(uint128_t *)v58 = v67;
    *(uint128_t *)v61 = v68;
    *(uint128_t *)v59 = v66;
    v69 = a1->f0x130_32;
    v70 = a1->f0x134_32;
    v71 = a1->f0x138_32;
    *(uint128_t *)&a1->f0x130_32 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v67))));
    return;
}
