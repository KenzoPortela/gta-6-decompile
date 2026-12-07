#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142013dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb560.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void class_1463f1320::vf3()
{
    struct s_142013dd0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint8_t v6;

    v1 = (struct s_142013dd0_32 *)sub_1450c9710(this->f0x8_8);
    if (v1->f0x120_8 == 0 && (v1->f0xbe_8 & 1) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return;
    }
    v2 = v1->f0xb0_32;
    if (this->f0x10_32 != v2) {
        sub_1413cb560(this, v2);
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1.0f) {
        v6 = v1->f0xbd_8;
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + (((uint32_t)v6 ^ 1) << 5) + 72)), (uint32_t)sub_140203d00()); return;
    }
    return;
}
