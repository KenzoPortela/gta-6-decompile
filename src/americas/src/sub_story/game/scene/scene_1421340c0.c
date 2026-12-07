#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421340c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

int8_t sub_1421340c0(struct class_1466aadb0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v3, v4, v6;
    struct s_1421340c0_33 *v2, *v8;
    float v5, v7;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1421340c0_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 528), v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = a1->f0x15c_f32;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v5 * v5;
        v8 = (struct s_1421340c0_33 *)sub_1451a56d0(v2->f0x78_64);
        if (v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) || (v8->f0xd0_32 & 0x7ff) == 532) {
            *(uint8_t *)a4 = 1;
        }
    }
    return ((int32_t)a1->f0x404_32 > 1) & a3;
}
