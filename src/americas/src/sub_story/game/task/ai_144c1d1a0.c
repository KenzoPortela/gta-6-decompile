#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d1a0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"

void sub_144c1d1a0(uint32_t a1, uint32_t a2, struct s_144c1d1a0_2 *a3)
{
    struct s_144c1d1a0_32 *v1;
    struct s_144c1d1a0_33 *v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144c1d1a0_34 *v4;
    struct s_144c1d1a0_35 *v5;
    void *v6;

    if ((uint8_t)sub_140333d10() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14aae3818;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c1d1a0_33 *)sub_143245760(v1->f0x40_64, v1->f0x48_32, a1, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)v2;
    v4 = *(ptr_u *)&g_14aae3818;
    v5 = (struct s_144c1d1a0_35 *)sub_143245600(v4->f0x40_64, v4->f0x48_32, a1);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x27950_64;
        if (v6 != NULL) {
            v7 = v_fsub32x4(v3, *(uint128_u *)((void *)v5 + 0x281e0));
            v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v5 + 0x281d0)), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v5 + 0x281b0)), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v5 + 0x281c0)), 0, 0, 1, 2, 7);
            v11 = *(uint128_t *)(v6 + 112);
            v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), *(uint128_u *)(v6 + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), *(uint128_u *)(v6 + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), *(uint128_u *)(v6 + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11))));
            v17 = v_shuffle64x2(v16, v16, 1, 2);
            v3 = v_shuffle32x4(v16, insert128(v17, as_u32(as_f32((uint32_t)v17) + v5->f0x27948_f32), 0, 32), 0, 1, 4, 3);
        }
    }
    *(uint128_t *)a3 = v3;
    a3->f0x10_f32 = (float)(int32_t)(v2->f0xc_32 & 0x1ff) * 0.017453292f;
    a3->f0x14_32 = ((v2->f0xc_32 >> 17) & 3) - 1;
    a3->f0x18_32 = v2->f0x10_32;
    return;
}
