#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e34e30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_141206850.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"

void sub_142e34e30(struct s_142e34e30_0 *a1, struct s_142e34e30_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v11, v12;
    void *v3, *v27;
    uint64_t v4;
    struct s_142e34e30_32 *v5;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = a1->f0x7c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = (void *)a2 + 16;
    v4 = (uint64_t)a1 + (uint64_t)v1 * 112 + 2000;
    local_cc = v2;
    v5 = (void *)a1 + 2000;
    v6 = v2;
    do {
        if ((v5->f0x41_8 & 2) != 0) goto continue_b6;
        sub_141206850(v5, &local_c8);
        v7 = a2->f0x4_32;
        v8 = v_fsub32x4(local_c8, *(uint128_u *)a3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            v11 = v7;
        } else {
            v12 = v7 + 1;
            a2->f0x4_32 = v12;
            v13 = *(uint128_t *)((void *)v5 + 32);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v20, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v19));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000);
            v27 = v3 + ((uint64_t)v7 << 6);
            *(uint128_t *)v27 = v26;
            *(uint128_t *)(v27 + 16) = v18;
            *(uint128_t *)(v27 + 32) = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v20));
            sub_141206850(v5, &local_c8);
            *(uint128_t *)(v27 + 48) = local_c8;
            v11 = v12;
            v6 = local_cc;
        }
        if (v11 == v6) break;
    continue_b6:
        v5 = (void *)v5 + 112;
    } while ((uint64_t)v5 != v4);
    return;
}
