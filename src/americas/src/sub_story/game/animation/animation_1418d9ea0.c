#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418d9ea0(struct s_1418d9ea0_0 *a1, uint32_t a2, struct s_1418d9ea0_2 *a3, struct s_1418d9ea0_3 *a4)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v6;
    float v7;
    uint16_t local_15a;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];

    v1 = a2;
    if (*(int32_u *)&g_147c21bb8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c21bb8);
        if (*(uint32_u *)&g_147c21bb8 == -1) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "Prop_Am_CS_Construction_Lift_01a_Anim",   &v2);
            *(uint64_u *)&g_147c21bb0 = v2;
            sub_1455db934(&g_147c21bb8);
        }
    }
    v3 = v1 << 7;
    v4 = a1->f0x68_64 + v3;
    if (*(uint16_u *)(v4 + 32) >= 2048) {
        v5 = v_fsub32x4(*(uint128_t *)((void *)a4 + 64), *(uint128_u *)((void *)a4 + 48));
        v6 = (void *)(v4 + 24);
        v7 = *(float_u *)v6;
        if (a4->f0x60_64 == *(uint64_u *)&g_147c21bb0) {
            v7 = v7 + 180.0f;
        }
        v8 = v_shuffle64x2(v5, v5, 1, 2);
        v9 = v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (uint128_t)as_u32(v7 * 0.017453292f);
        v11 = (uint128_t)as_u32(v7 * 0.01111111f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
        v15 = v_sitof32x4(v14);
        v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v19 = v14 & u128(0x100000001, 0x100000001);
        v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
        v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
        v23 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), pshufb(v9, u128(0x8080808007060504, 0x302010080808080)));
        v25 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 7), v_shuffle32x4(0, v9, 4, 1, 2, 3));
        v26 = v_fadd32x4(v24, v25);
        v27 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 4, 1, 5), v_shuffle32x4(v9, v26, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_u *)v4);
        v28 = v_shuffle32x4(v5, insert128(v8, as_u32(as_f32((uint32_t)v8) + -1.0f), 0, 32), 0, 1, 4, 3);
        v29 = v_shuffle32x4(v27, insert128(0xbf800000, as_u32(-1.0f + a3->f0xa0_f32 + as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2))), 0, 32), 0, 1, 4, 3);
        sub_14550f720(local_138, "ElevatorManager Dest_%i", v1);
        v30 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)v6), 0, 32);
        local_148 = v28;
        local_158 = v29;
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_15a, &local_158, &local_148, v30, 7, 0x1ffff);
        *(uint16_u *)(a1->f0x68_64 + v3 + 32) = local_15a;
    }
    return;
}
