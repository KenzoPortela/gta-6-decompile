#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9a3c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140824930.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"

void sub_140c9a3c0(struct s_140c9a3c0_0 *a1, struct s_14522c4d0_1 *a2)
{
    struct s_140c9a3c0_32 *v1, *v6;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36;
    uint64_t v5, v35;
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = (struct s_140c9a3c0_32 *)a1->f0x3a0_64;
    v2 = sub_140c7d8c0(v1);
    v3 = sub_140824930(v1);
    v4 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2))), 0, 32);
    v5 = sub_1453ed040(a1->f0x394_32);
    v6 = (struct s_140c9a3c0_32 *)a1->f0x3a0_64;
    VCALL(v6, 6)(v6, local_108);
    v7 = *(uint128_t *)local_108;
    v8 = *(uint128_t *)&local_108[16];
    v9 = *(uint128_t *)&local_108[32];
    v10 = *(uint32_u *)&local_108[40];
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)&local_108[48];
    v13 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v21 = v_fadd32x4(v20, v15);
    v22 = v_fsub32x4(v20, v15);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v8, v8, v_fmul32x4(v9, v9)));
    v28 = *(uint32_u *)local_108;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_108[20];
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (uint32_t)v_fcmp_olt32x4(0, v17);
    *(uint128_t *)local_168 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v11) & v_fcmp_olt32x4(v31, v11), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v12));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = rsqrtps(v27);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    *(uint128_t *)&local_168[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v27);
    sub_140cf6220(a1, local_138, local_168, (uint8_t)v5);
    sub_14522c4d0(a1, a2, local_138, v4, 1);
    return;
}
