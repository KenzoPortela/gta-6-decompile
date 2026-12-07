#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_144a105f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141d0b0c0(struct s_141d0b0c0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v7, v8, v9;
    struct s_141d0b0c0_32 *v6;
    struct s_14034cca0_0 *v10;
    struct s_140651480_0 *v11;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_20[4];
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xfa_8;
    if (v1 != 0) {
        if (v1 > 14) {
            return;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return;
        }
    }
    if (v1 > 11 || a2 != 0) {
        return;
    }
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), local_38);
    v2 = *(uint128_t *)local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        return;
    }
    v5 = sub_144eb3780(a1->f0x9c_32);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_141d0b0c0_32 *)sub_14503f300(v5 + 64, 0);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v6->f0x9c_32) == 0) {
        return;
    }
    local_39 = 0;
    local_1c = 0xffffffff;
    v7 = sub_14014ca70(a1, &local_39, &local_1c, 0);
    v8 = local_1c;
    v9 = v8 & 0xffff;
    if (v9 != 0xffff && (uint32_t)v9 < *(uint16_u *)&g_14a951d10) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v9 << 3));
        if (v10 != NULL) {
            sub_14034cca0(v10, local_38, a1, 0, 0);
            v8 = *(uint32_u *)local_38;
            goto L_b17;
        }
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
L_b17:
    v11 = *(ptr_u *)&g_14ab56e30;
    *(uint8_t *)local_38 = 1;
    *(uint64_u *)&local_38[4] = 0x5ffffffff;
    sub_144a11020(v11, local_20, a1, v8, local_38);
    return;
}
