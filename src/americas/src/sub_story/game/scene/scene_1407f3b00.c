#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407f3b00.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ea90.h"

void sub_1407f3b00(struct s_1407f3b00_0 *a1, struct s_1407f3b40_1 *a2, void *a3, uint8_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x12c_8 == 2), 0)) {
        local_18 = *(uint128_t *)a3;
        sub_142a5ea90(a1, a2, &local_18, a4);
    } else {
        local_28 = *(uint128_t *)a3;
        sub_1407f3b40(a1, a2, &local_28, a4);
    }
    return;
}

void sub_1407f3b40(struct s_1407f3b40_0 *a1, struct s_1407f3b40_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42;
    uint64_t v2, v9;
    float v3, v4, v6, v10, v25, v31, v37;
    uint32_t v7;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_a8 = v1;
    sub_1407f3f70(a1, &local_a8, local_f8, a2);
    if (a4 == 0) {
        return;
    }
    if (a1->f0x12d_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x12e_8 == 1), 0)) {
        v2 = *(uint64_u *)local_f8;
        v3 = a1->f0x4_f32;
        v4 = *(float_u *)&local_f8[8];
        v5 = v_shuffle32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)as_u32(v4), 0, 1, 4, 3), (uint128_t)a1->f0x0_32, 0, 1, 2, 4);
        v6 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3));
        if ((~v_fcmp_ole32x4(v_shuffle32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)v2, 0, 1, 2, 4), v5) & v_eq32x4(v5, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(v3 >= v6) || !(a1->f0x8_f32 >= v4)) {
            v7 = *(uint32_u *)&local_f8[12];
            v8 = *(uint128_t *)a1;
            *(uint64_u *)local_88 = v2;
            *(float_u *)&local_88[8] = v4;
            local_98 = 0;
            local_78 = v8;
            *(uint32_u *)&local_88[12] = v7;
            ((float (*)(FD_ANYARGS))sub_14001b8c0)(&local_98, local_88, &local_78, local_118, local_108,   &v9);
            if ((uint8_t)v9 != 0) {
                v10 = v6 * *(float_u *)local_108;
                a2->f0x0_f32 = as_f32((uint32_t)v2 ^ 0x80000000) * *(float_u *)local_118;
                a2->f0x4_f32 = v10;
            }
        }
    } else {
        v11 = (uint32_t)v1;
        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 160), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_t *)((void *)a1 + 192), *(uint128_u *)((void *)a1 + 208)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v12 = *(uint128_u *)((void *)a1 + 68);
        v13 = a1->f0x40_32;
        v14 = v_shuffle32x4(v_shuffle32x4(insert128(v13, (uint64_t)v12, 64, 64), v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        v15 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = *(uint128_t *)((void *)a1 + 224);
        local_e8 = v14;
        local_d8 = v20;
        *(uint128_t *)local_108 = v21;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v1 = *(uint128_t *)local_118;
            v22 = v_fsub32x4(v1, *(uint128_u *)&a1->f0x40_32);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 3.4028235e38f);
        } else {
            v25 = 3.4028235e38f;
        }
        v26 = *(uint128_t *)((void *)a1 + 240);
        local_d8 = v20;
        local_e8 = v14;
        *(uint128_t *)local_108 = v26;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v27 = *(uint128_t *)local_118;
            v28 = v_fsub32x4(v27, *(uint128_u *)&a1->f0x40_32);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if (!(v25 > v31)) {
                v27 = v1;
            }
            v25 = f32_min_x86(v31, v25);
            v1 = v27;
        }
        v32 = *(uint128_t *)((void *)a1 + 256);
        local_d8 = v20;
        local_e8 = v14;
        *(uint128_t *)local_108 = v32;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v33 = *(uint128_t *)local_118;
            v34 = v_fsub32x4(v33, *(uint128_u *)&a1->f0x40_32);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            if (!(v25 > v37)) {
                v33 = v1;
            }
            v25 = f32_min_x86(v37, v25);
            v1 = v33;
        }
        v38 = *(uint128_t *)((void *)a1 + 272);
        local_d8 = v20;
        local_e8 = v14;
        *(uint128_t *)local_108 = v38;
        sub_1407f3ff0(local_108, &local_c8, &local_e8, &local_d8, local_118);
        if (local_c8 != 0) {
            v39 = *(uint128_t *)local_118;
            v40 = v_fsub32x4(v39, *(uint128_u *)&a1->f0x40_32);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (!(v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) {
                v39 = v1;
            }
            v1 = v39;
        }
        local_b8 = v1;
        sub_1407f3f70(a1, &local_b8, local_f8, a2);
    }
    return;
}

void sub_1407f3f70(struct s_1407f3f70_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = (uint32_t)v2;
        v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 128), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 112), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 96), *(uint128_u *)((void *)a1 + 144))));
        v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v6 = rcpps(v5);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    }
    *(uint128_t *)a3 = v1;
    v7 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 32));
    *(uint128_t *)a3 = v7;
    *(uint64_u *)a4 = v7;
    return;
}
