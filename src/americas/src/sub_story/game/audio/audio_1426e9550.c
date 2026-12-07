#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426e9550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_1426e9550(struct s_1426e9550_0 *a1, struct s_1426e9550_1 *a2, float a3, void *a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1426e9550_33 *v2;
    float v3, v4, v7, v8;
    uint128_t v5, v6, v12, v13, v14, v15, v16, v17, v18;
    void *v9, *v10;
    uint64_t v11;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a5;
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_58);
    if (v1 == 0) {
        v2 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
        rax = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (*(float_u *)&local_58[8] - a3 > f32_max_x86(v2->f0x28_f32 + -0.25f, 0.0f)) {
            return rax;
        }
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x8_f32;
    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = f32_max_x86(as_f32((uint32_t)v5), v4);
    if (v7 > f32_max_x86(as_f32((uint32_t)v6), v3)) {
        v8 = a2->f0x4_f32;
        v6 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v7 > f32_max_x86(as_f32((uint32_t)v6), v8)) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    v9 = (void *)sub_1405c7460(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632));
    if (v9 != NULL) {
        v10 = *(ptr_u *)v9;
        v11 = VTCALL(v10, 141)(v9, v10, v6, v5);
        if ((uint8_t)v11 != 0) {
            rax = (v11 & 0xffffffffffffff00) | 1;
            v12 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_58);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v15)) {
                return rax;
            }
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return rax;
            }
        }
    }
    rax = 0;
    return rax;
}
