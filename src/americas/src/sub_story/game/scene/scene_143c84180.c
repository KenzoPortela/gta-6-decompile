#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c84180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_143c84180(struct s_143c84180_0 *a1, struct s_143c84180_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    struct s_143c84180_32 *v2;
    uint64_t v3, v13;
    uint8_t v4;
    struct s_143c84180_33 *v5;
    struct s_143c84180_34 *v6;
    uint32_t v7;
    float v8, v9, v10, v11;
    uint128_t v12;
    uint32_t local_50;
    uint32_t local_4c;

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c84180_32 *)sub_144f124c0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144db7870(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return;
    }
    sub_1440a7dd0(&local_4c, a3);
    v6 = (struct s_143c84180_34 *)v5->f0xb0_64;
    v7 = local_4c;
    if ((uint8_t)sub_140005d30(v5->f0xa8_64, v6->f0x0_64, v6->f0x30_32, 0x2deefadd, v7, &local_50) == 0) {
        return;
    }
    v8 = as_f32(a8);
    v9 = as_f32(a7);
    v10 = as_f32(a6);
    v11 = f32_fma(as_f32((uint32_t)a4), as_f32(local_50), as_f32(a5));
    v12 = insert128(a4, as_u32(v11), 0, 32);
    if (v8 > v9) {
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v11), v12, (uint128_t)as_u32(f32_min_x86(v8, v9)));
    }
    a1->f0x4_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v13);
    if (!(v10 > 0.0f)) {
        sub_144e4df00((void *)v2 + (uint64_t)v2->f0x10_32 * 48 + 24, (uint32_t)v13, v12);
    } else {
        a1->f0x4_32 = v7;
        a1->f0x0_32 = v13;
        a1->f0x8_32 = v12;
        a1->f0xc_32 = (uint32_t)f32_to_i64_trunc(v10 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    return;
}
