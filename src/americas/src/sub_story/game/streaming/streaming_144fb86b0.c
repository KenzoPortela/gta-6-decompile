#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb86b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_144fb86b0(struct s_144fb86b0_0 *a1, struct s_144fb8950_0 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144fb8720(a1->f0x150_64, a2) != 0) {
        a1->f0x17c_8 = 1;
        v1 = sub_144e371c0(*(uint32_u *)(a1->f0x150_64 + 156)) + 20;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
        sub_14010fe60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 664), a2); return;
    }
    a1->f0x17c_8 = 0;
    return;
}

int32_t sub_144fb8720(void *a1, struct s_144fb8950_0 *a2)
{
    struct s_144fb8720_32 *v1;
    struct s_144faf080_0 *v2;
    struct s_144fb8720_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144fb8930(a2) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144faf080_0 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144fb8720_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x1034_8 != 1) {
        return 0;
    }
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, &local_48);
    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, &local_58);
    v4 = local_48;
    v5 = local_58;
    v6 = v_fsub32x4(v4, v5);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x44dc800044dc8000, 0x44dc800044dc8000), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_uge32x4(u128(0x4120000041200000, 0x4120000041200000), v_shuffle32x4(v6, v6, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_144faf080(v2, local_68, 1);
            *(uint32_u *)&local_68[8] = 0;
            v9 = *(uint128_t *)local_68;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v16 = rcpps(v15);
                v17 = v_shuffle32x4(v_fsub32x4(v5, v4), 0, 0, 1, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmul32x4(v9, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(rsqrtps(v20), v17))), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            }
        }
    }
    return 0;
}
