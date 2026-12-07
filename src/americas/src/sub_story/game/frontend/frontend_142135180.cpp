#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466adfa0::vf21()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142135180_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_140271460_0 *v14;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_142135180_32 *)this->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 608);
    v4 = v_fsub32x4(v3, local_38);
    v5 = v_fmul32x4(v4, v4);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_olt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x4a7424004a742400, 0x4a7424004a742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 640), v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, (uint128_t)v2->f0x50_64), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            this->f0x2e8_8 = this->f0x2e8_8 | 1;
            v14 = (struct s_140271460_0 *)sub_144da0df0(v2->f0x9c_32);
            if (v14 != NULL) {
                sub_140271460(v14, 1);
                sub_140743850(((struct s_1402895d0_0 *)(v14)));
                v1 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v1;
}
