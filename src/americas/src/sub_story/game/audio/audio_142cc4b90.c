#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc4b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/audio/audio_145744690.h"

void class_146366400__vf19(uint64_t a1, struct s_142cc4b90_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_142cc4b90_32 *v2;
    void *v5, *v6, *v11;
    struct s_142cc4b90_33 *v8;
    struct s_142cc4b90_34 *v9;
    struct s_145224ba0_1 *v12;
    struct s_14532e230_0 *v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    v8 = (struct s_142cc4b90_33 *)sub_144fe0500(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142cc4b90_34 *)sub_1408e7d50(v8->f0x20_32);
    if (v9 != NULL) {
        local_48 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_48, &local_38);
        v10 = v9->f0x174_32;
        v11 = (void *)v9->f0x178_64;
        local_58 = local_38;
        v12 = (struct s_145224ba0_1 *)sub_143027a80(v10, v11, &local_58, 0);
        if (v12 != NULL) {
            v13 = (struct s_14532e230_0 *)sub_144f013e0(v7);
            if (v13 != NULL) {
                sub_142cc3ee0(a2->f0x80_64);
                sub_145744690(v13, v12); return;
            }
        }
    }
    return;
}
