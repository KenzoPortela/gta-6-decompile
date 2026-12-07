#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fecc80.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"

void sub_140fecc80(uint64_t a1, uint64_t a2, struct s_140fed010_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v14, v15, v18, v19, v20;
    uint64_t v16;
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = (void *)a6;
    *(uint64_u *)&local_fc[12] = a1;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) == 0) {
        v4 = *(uint128_t *)a4;
        v5 = *(uint128_t *)(a4 + 16);
        v6 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_fmul32x4(v_fsub32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = (uint32_t)v6;
        v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a4 + 48))));
        v10 = (uint32_t)v7;
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        v11 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 1, -1, 4), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v12 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 1, -1, 4), v_shuffle32x4(v7, v7, 1, 1, 5, 5));
        v13 = v_fsub32x4(v9, v12);
        local_d8 = v_fsub32x4(v13, v11);
        v14 = (uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, local_108, local_e8, local_b8);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        v15 = v14 & 1;
        local_d8 = v_fadd32x4(v13, v11);
        v16 = sub_140fed010(a3, a2, &local_d8, &local_c8, &local_108[4], local_e8, local_b8);
        v17 = v_fadd32x4(v9, v12);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        v18 = ((uint32_t)v16 & 1) + v15;
        local_d8 = v_fsub32x4(v17, v11);
        v19 = (uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, &local_108[8], local_e8, local_b8);
        local_c8 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
        v20 = v19 & 1;
        local_d8 = v_fadd32x4(v17, v11);
        if (((uint32_t)sub_140fed010(a3, a2, &local_d8, &local_c8, local_fc, local_e8, local_b8) & 1) + v20 + v18 >= 4) {
            v21 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
            v26 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
            v31 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v30, v28), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v25, v23), 0, 4, -1, -1);
            v32 = *(uint64_u *)local_108;
            v33 = *(uint32_u *)local_fc;
            v34 = v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v32, v_shuffle32x4((uint128_t)*(uint32_u *)&local_108[8], v32, 0, 4, -1, -1)), v_fadd32x4((uint128_t)*(uint64_u *)&local_108[4], v_shuffle32x4(v33, v33, 0, 0, 0, 0))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v31, v31));
            v35 = v_fmul32x4(v34, v34);
            v36 = (uint32_t)v34;
            v37 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) + 1.0f + as_f32((uint32_t)v35)));
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = rcpps(v38);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v30, v11), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v25, v12)), v_shuffle32x4(v34, v34, 1, 1, 5, 5), u128(0x80000000bf800000, 0x8000000080000000)))));
            *(uint128_t *)*(uint64_u *)&local_fc[12] = v40;
            return;
        }
    }
    v40 = u128(0x3f800000, 0x0);
    *(uint128_t *)*(uint64_u *)&local_fc[12] = v40;
    return;
}
