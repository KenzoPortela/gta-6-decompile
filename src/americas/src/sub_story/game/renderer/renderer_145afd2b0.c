#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd2b0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

void sub_145afd2b0(struct s_145afd2b0_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26;
    uint32_t v2;
    uint64_t v3, v24, v25;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = a1->f0x50_32;
    v3 = VCALL(a1, 2)(a1);
    sub_145afd450(a1, &local_88);
    if (v3 == 0) {
        v4 = v1;
    } else {
        local_78 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = local_68;
    }
    v5 = local_88;
    v6 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v1), v1);
    v7 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v6);
    v8 = v_fsub32x4(v7, v1);
    v9 = v_fsub32x4(v7, v4);
    v10 = v_fsub32x4(v7, v5);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v20 = rsqrtps(v17);
    v21 = rsqrtps(v19);
    v22 = rsqrtps(v18);
    v23 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v17), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v19));
    v24 = sub_144fd53c0();
    v25 = sub_144dc06d0(v2, (uint32_t)v24);
    v26 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v25 * *(float_u *)&g_14a950a48);
    *(uint128_t *)a2 = v_shuffle32x4(v7, v_fmax_x86_32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), 0, 1, 2, 7);
    return;
}

void sub_145afd450(struct s_144ffa0a0_0 *a1, void *a2)
{
    uint128_t local_48;
    uint128_t local_38;

    sub_144ffa0a0(a1, &local_38);
    sub_145afd4a0(a1, &local_48);
    *(uint128_t *)a2 = v_fadd32x4(local_38, local_48);
    return;
}

void sub_145afd4a0(struct s_145afd4a0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7;
    uint128_t local_48;

    v1 = a1->f0x50_32;
    v2 = a1->f0xb0_32;
    v3 = sub_144ffa0e0(v1, v2);
    v4 = sub_144fd53c0();
    if ((uint8_t)v3 != 0) {
        v5 = (uint32_t)sub_1452da5b0(v2, (uint32_t)v4);
        sub_140982ce0(a1, &local_48);
        v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_48);
    } else {
        v7 = (uint32_t)sub_1452da5b0(v1, (uint32_t)v4);
        v6 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
    }
    *(uint128_t *)a2 = v6;
    return;
}
