#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdedd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_141bdedd0(struct class_146698410 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v5;
    uint8_t v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    struct s_141bdedd0_32 *v4;
    uint64_t v12;
    uint8_t local_e0[12];
    uint8_t local_d0[20];
    uint8_t local_b8[64];

    v1 = a1->f0x10c_32;
    v2 = a5;
    if (((v1 == a4) | (v1 == 2)) == 0) {
        sub_141bdf000(a2, a3, ~a4 & 1, v2); return;
    }
    if (v2 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    } else {
        a3->vt->vf7(a3, local_e0, a1->f0x100_64);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_e0)), *(uint32_u *)&local_e0[8], ((struct s_14031f560_33 *)(local_d0)), 0);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v4 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_d0));
        v5 = *(uint32_u *)&local_d0[16];
        sub_14536b740(v4, *(uint64_u *)&local_d0[8], ((struct s_14029a420_1 *)(local_b8)));
        v6 = *(uint128_t *)local_b8;
        v7 = *(uint128_t *)&local_b8[16];
        v8 = *(uint128_t *)&local_b8[32];
        v9 = *(uint128_t *)&local_b8[48];
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
            v10 = u128(0x3f80000000000000, 0x0);
            v11 = 0;
        } else {
            v12 = VCALL(v4, 30)(v4, v5);
            VCALL(v4, 33)(v4, (uint32_t)v12, local_b8);
            v10 = *(uint128_t *)local_b8;
            v11 = *(uint128_t *)&local_b8[16];
        }
        v13 = (uint32_t)v3;
        v14 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v8, v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v7, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6, v9)));
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
        v18 = v_fadd32x4(v17, v17);
        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v_fadd32x4(v11, v14)), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    }
    return;
}

void sub_141bdf000(void *a1, struct class_1466998a0 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v17;
    uint32_t v3, v10;
    struct class_146696f80 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    struct s_141bdf000_35 *v9;
    uint8_t local_110[20];
    uint8_t local_f8[64];
    uint8_t local_b8[16];

    v1 = *(uint8_t *)(a3 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a2, v1, a3);
    *(ptr_u *)local_b8 = (void *)&g_14669b000;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_b8, 1))(local_b8)   << 2) + 108);
    v4 = ((struct class_146696f80 *)(*(ptr_u *)&local_b8[8]));
    sub_1451e9330(v4, v3, ((struct s_14031f560_33 *)(local_110)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8], local_f8);
    v5 = *(uint128_t *)local_f8;
    if (a3 != 1) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.5f), 0, 32);
    v7 = v_shuffle32x4(0, v6, 4, 1, 2, 3);
    if (a4 == 0) {
        v8 = v_shuffle32x4(v7, v6, 0, 1, 2, 4);
    } else {
        sub_1451e9330(v4, v3, ((struct s_14031f560_33 *)(local_110)), 0);
        v9 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_110));
        v10 = *(uint32_u *)&local_110[16];
        sub_14536b740(v9, *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_f8)));
        v11 = *(uint128_t *)local_f8;
        v12 = *(uint128_t *)&local_f8[16];
        v13 = *(uint128_t *)&local_f8[32];
        v14 = *(uint128_t *)&local_f8[48];
        if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
            v15 = u128(0x3f80000000000000, 0x0);
            v16 = 0;
        } else {
            v17 = VCALL(v9, 30)(v9, v10);
            VCALL(v9, 33)(v9, (uint32_t)v17, local_f8);
            v15 = *(uint128_t *)local_f8;
            v16 = *(uint128_t *)&local_f8[16];
        }
        v18 = (uint32_t)v7;
        v19 = v_fmuladd32x4(0, v13, v_fmuladd32x4(0, v12, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11, v14)));
        v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v21 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v22 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v23 = v_fadd32x4(v22, v22);
        v8 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_fadd32x4(v19, v16)), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    }
    *(uint128_t *)a1 = v8;
    return;
}
