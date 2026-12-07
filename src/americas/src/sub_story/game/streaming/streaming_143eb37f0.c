#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb37f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void sub_143eb37f0(struct s_143eb37f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143eb37f0_32 *v3;
    struct s_143eb37f0_33 *v4;
    uint32_t v5, v6;
    void *v7, *v9;
    struct s_143eb37f0_34 *v8;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_143ea0540(a2) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143eb37f0_32 *)sub_1407ba630(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_149e576c8;
    v5 = a2 >> 8;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || ((v6 ^ (a2 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)(v7 + v5 * v4->f0x8_32 + 200);
        if (v8 != NULL && (v8->f0x3fc_8 & 8) != 0) {
            sub_140337310(v3, 1, 0, 0, 0, 0);
            v9 = (void *)sub_144e29d40(v3->f0x9c_32);
            local_38 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_38, &local_28);
            sub_14509eac0(v9, &local_28);
            *(uint128_t *)(v9 + 32) = local_28;
            sub_14128ac60(v3, 1, 0); return;
        }
    }
    return;
}
