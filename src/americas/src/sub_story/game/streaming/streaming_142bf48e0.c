#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf48e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_142bf48e0(struct s_142bf4840_0 *a1, struct s_142bf48e0_1 *a2)
{
    struct s_142bf48e0_32 *v1;
    uint128_t v2, v4, v5;
    void *v3;
    uint64_t v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_142bf48e0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0xe40_8 & 0x20) != 0) {
            v2 = sub_141353760(a2);
            v3 = (void *)a2 + 112;
            local_78 = *(uint128_t *)v3;
            sub_144dc3790(&local_78, &local_48);
            v4 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.5f);
            v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            local_38 = v_fadd32x4(v5, local_48);
            v6 = sub_142bf4840(a1, &local_38);
            if ((uint8_t)v6 != 0) {
                return (void *)((v6 & 0xffffffffffffff00) | 1);
            }
            local_88 = *(uint128_t *)v3;
            sub_144dc3790(&local_88, &local_68);
            local_58 = v_fsub32x4(local_68, v5);
            v7 = sub_142bf4840(a1, &local_58);
            return (void *)v7;
        }
    }
    return NULL;
}
