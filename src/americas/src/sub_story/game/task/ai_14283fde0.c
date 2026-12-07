#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1f0.h"

void sub_14283fde0(struct s_14283fde0_0 *a1)
{
    struct s_14283feb0_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14283feb0_0 *)a1->f0xf00_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14283feb0(v1) == 0) {
        a1->f0xef0_32 = 0;
    } else {
        v2 = a1->f0xef0_32 + *(uint32_u *)&g_14abbef50;
        a1->f0xef0_32 = v2;
        if (v2 >= 0x3a99) {
            sub_145ebd1f0(a1); return;
        }
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = v_fsub32x4(local_28, local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 22500.0f) {
        sub_145ebd1f0(a1); return;
    }
    return;
}

int8_t sub_14283feb0(struct s_14283feb0_0 *a1)
{
    struct s_14283feb0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14283feb0_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    v3 = sub_144ebbeb0(a1);
    if (((uint8_t)v3 | v2) != 1) {
        return 1;
    }
    return 0;
}
