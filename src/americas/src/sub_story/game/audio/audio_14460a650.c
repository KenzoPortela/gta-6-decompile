#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460a650.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"

int8_t sub_14460a650(struct s_14460a650_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v2;

    v1 = *(uint128_t *)(((a1->f0x29c_8 & 2) == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 208) + 48);
    v2 = sub_143224d20((void *)a1 + 408);
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), v_sub16x8(v3, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint128_t *)(v2 + 16);
    v7 = v_shuffle32x4(v_fsub32x4(v6, v1), v_sub16x8(v6, v1), 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return -1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
}
