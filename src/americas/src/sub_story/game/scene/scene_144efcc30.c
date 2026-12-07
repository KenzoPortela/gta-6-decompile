#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efcc30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"

void sub_144efcc30(struct s_144efcc30_0 *a1)
{
    uint8_t v1, v7, v8;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_144efcc30_32 *v4;
    uint128_t v6, v10, v11;
    struct s_144efcc30_34 *v9;
    struct s_144efcc30_35 *v12;
    uint32_t local_4c;

    v1 = a1->f0x10_8;
    a1->f0x10_8 = v1 & 0xfb;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 48) != 2) {
        return;
    }
    v3 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144efce30(v3) != 0) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 56);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_32 == 0) {
        return;
    }
    v5 = sub_144efcdd0(v3);
    if ((uint8_t)sub_144dd12a0(2, v3, &local_4c) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951478 + 8) + ((uint64_t)local_4c << 4));
    }
    v7 = *(uint8_t *)(v2 + 250);
    if ((uint8_t)(v7 - 12) < 3) {
        v8 = ((uint8_t)v5 ^ 1) & (((*(uint8_t *)(v2 + 49) & 0x41) | (*(uint8_t *)(v2 + 54) & 6)) == 0);
    } else {
        if (v7 <= 6) goto L_b9;
        v8 = 0;
    }
    if ((uint8_t)(v7 - 7) >= 2 && v8 == 0) {
        return;
    }
L_b9:
    v9 = (struct s_144efcc30_34 *)sub_144db7a10(v3);
    if (v9 == NULL) {
        return;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (((uint8_t)v5 & (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.01f)) == 0) {
        if ((v9->f0x220_32 & 0x8000) != 0) {
            return;
        }
    }
    v12 = (struct s_144efcc30_35 *)sub_144da0df0(v3);
    if (v12 == NULL || (v12->f0x28_8 & 4) == 0) {
        a1->f0x10_8 = v1 | 4;
        sub_140086fd0(*(uint64_u *)&g_14a210c48, a1);
        sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 96), v9); return;
    }
    return;
}
