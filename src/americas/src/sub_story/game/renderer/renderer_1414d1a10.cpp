#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d1a10.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1414d1a10(struct s_1414d1a10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v19, v20, v25, v34, v35;
    void *v2, *v4, *v15, *v17, *v24, *v37, *v38;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v26, v27, v28, v29, v30, v31, v32,
        v33, v36;
    struct s_1414d1a10_32 *v6;
    uint32_t v16;
    uint16_t v18, v21;
    uint8_t local_138[8];
    uint8_t local_130[72];
    uint128_t local_e8;
    uint128_t local_d8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a4 << 2)) * 608;
    v2 = (void *)(v1 + 144);
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v2);
    v4 = (void *)(v1 + 160);
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v5)) & 7) == 0) {
            return;
        }
    }
    v6 = (struct s_1414d1a10_32 *)sub_140db71e0(a1, a4);
    v7 = v6->f0xa0_32;
    v8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    v9 = *(uint128_t *)(((char *)((void *)v6)) + 144);
    v10 = v6->f0xa4_32;
    v11 = v6->f0xa8_32;
    v12 = *(uint32_u *)(v1 + 288);
    v13 = *(uint32_u *)(v1 + 292);
    v14 = *(uint32_u *)(v1 + 296);
    v15 = (void *)(v1 + 12);
    v16 = *(uint32_u *)v15;
    *(uint128_t *)&local_130[56] = *(uint128_t *)(((char *)((void *)v6)) + 128);
    *(uint128_t *)&local_130[40] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_8(((struct s_1400ebd90_0 *)(v6)), v16, 0x7fffffff);
    v17 = (void *)(v1 + 8);
    v18 = *(uint16_u *)v17;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v20 = (uint32_t)v18 << 4;
        __chkstk();
        v19 = (uint64_t)local_138 - v20;
    }
    sub_140bdab70(((struct s_1400ebd90_0 *)(v6)), *(uint32_u *)v15, ((void *)(v19)), 0x7fffffff);
    v21 = *(uint16_u *)v17;
    if (v21 != 0) {
        v22 = *(uint128_t *)&local_130[56];
        v23 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v24 = *(ptr_u *)&local_130[16];
        v25 = (uint32_t)v21 << 4;
        v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v23, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v23, v26, 2, 6, 3, 7);
        v29 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v30 = (uint32_t)v5;
        v31 = (uint32_t)v3;
        v32 = v_fmuladd32x4(v29, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v33 = v_fmuladd32x4(v29, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v27, *(uint128_u *)&local_130[40])))))));
        v34 = 0;
        do {
            v35 = v19 + v34;
            v36 = v_fsub32x4(*(uint128_t *)(((char *)(v24)) + v34), v33);
            *(uint128_t *)v35 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))), *(uint128_u *)v35), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7))));
            v34 = v34 + 16;
        } while (v25 != v34);
    }
    sub_1401cf010(((struct s_1400ebd90_0 *)(v6)), *(uint32_u *)v15, ((void *)(v19)), 0x7fffffff);
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v37 = (void *)(v1 + 304);
    *(uint128_t *)v37 = v_fadd32x4(v3, *(uint128_u *)v37);
    v38 = (void *)(v1 + 320);
    *(uint128_t *)v38 = v_fadd32x4(v5, *(uint128_u *)v38);
    return;
}
