#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206bc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4f520.h"

void *sub_14206bc70(struct s_140938fd0_0 *a1, void *a2)
{
    struct s_14206bc70_32 *v1;
    int32_t v2, v6;
    int64_t v3;
    uint128_t v4, v9, v10, v11, v12, v14;
    uint64_t v5;
    struct s_14206bc70_33 *v7;
    struct s_14206bc70_34 *v8;
    float v13;
    uint128_t local_b8;

    v1 = (struct s_14206bc70_32 *)sub_140938fd0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x1414_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = 0x3dcccccd;
    v5 = 0;
    v6 = v2;
    do {
        v7 = (struct s_14206bc70_33 *)sub_144ef6cc0(*(uint16_u *)((void *)v1 + (v3 << 1) + 5144));
        if (v7 == NULL) goto continue_b6;
        v8 = (struct s_14206bc70_34 *)sub_144ef6cb0(v7->f0x270_32);
        if (v8 == NULL) goto continue_b6;
        if ((v8->f0xc_8 & 2) == 0) goto continue_b6;
        if (!(20.0f > *(float_u *)&g_14abce284 - v7->f0x290_f32) || v7->f0x260_32 != 1) goto continue_b6;
        if ((uint8_t)sub_144f4f520(v7, a1, &local_b8) != 0) {
            v9 = v_fsub32x4(local_b8, *(uint128_u *)a2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32(rsqrtss((uint32_t)v12));
            v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
            v5 = as_f32((uint32_t)v4) >= as_f32((uint32_t)v14) ? (uint64_t)v7 : v5;
            v4 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)!(as_f32((uint32_t)v14) <= as_f32((uint32_t)v4)), 0, 32), v4, v14);
        }
        v6 = v1->f0x1414_32;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v6);
    return (void *)v5;
}
