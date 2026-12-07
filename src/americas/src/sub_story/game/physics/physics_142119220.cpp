#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119220.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142119220(struct s_142119220_0 *a1, struct s_142119220_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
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
    uint64_t v1, v18, v21, v31;
    struct s_142119220_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v32;
    void *v15, *v30;
    uint32_t v16;
    uint16_t v17;
    uint8_t local_138[8];
    uint8_t local_130[88];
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
    local_48 = xmm15;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a4 << 2)) * 608;
    v2 = (struct s_142119220_32 *)sub_140db71e0(a1, a4);
    v3 = v2->f0xa0_32;
    v4 = a2->f0x0_32;
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 144);
    v7 = v2->f0xa4_32;
    v8 = v2->f0xa8_32;
    v9 = *(uint32_u *)(v1 + 288);
    v10 = *(uint32_u *)(v1 + 292);
    v11 = *(uint32_u *)(v1 + 296);
    v12 = a2->f0x4_32;
    v13 = a2->f0x8_32;
    v14 = *(uint128_t *)a3;
    v15 = (void *)(v1 + 12);
    v16 = *(uint32_u *)v15;
    *(uint128_t *)&local_130[72] = *(uint128_t *)(((char *)((void *)v2)) + 112);
    *(uint128_t *)&local_130[56] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_130[40] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_8(((struct s_1400ebd90_0 *)(v2)), v16, 0x7fffffff);
    v17 = *(uint16_u *)(v1 + 8);
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = *(uint128_t *)&local_130[72];
        v20 = (uint32_t)v14;
        v21 = (uint32_t)v17 << 4;
        v22 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v19, v6, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v_shuffle32x4(v19, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v25 = v_shuffle32x4(v23, v22, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v23, v22, 2, 6, 3, 7);
        v27 = v_fmuladd32x4(v24, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v25, *(uint128_u *)&local_130[40])));
        v28 = v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v25)));
        v29 = v_fmuladd32x4(v24, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v25, *(uint128_u *)&local_130[56])))))));
        __chkstk();
        v18 = (uint64_t)local_138 - v21;
        v30 = *(ptr_u *)&local_130[16];
        v31 = 0;
        do {
            v32 = v_fsub32x4(*(uint128_t *)(((char *)(v30)) + v31), v29);
            *(uint128_t *)(v18 + v31) = v_fadd32x4(v27, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7))));
            v31 = v31 + 16;
        } while (v21 != v31);
    }
    sub_1401cf010(((struct s_1400ebd90_0 *)(v2)), *(uint32_u *)v15, ((void *)(v18)), 0x7fffffff);
    *(uint128_t *)(v1 + 144) = *(uint128_t *)a2;
    *(uint128_t *)(v1 + 160) = *(uint128_t *)a3;
    *(uint128_t *)(v1 + 304) = *(uint128_t *)a2;
    *(uint128_t *)(v1 + 320) = *(uint128_t *)a3;
    return;
}
