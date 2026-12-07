#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e97500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"

void sub_144e97500(struct s_144e97500_0 *a1, uint128_t a2)
{
    struct s_144e97500_32 *v1;
    uint128_t v2, v10, v11;
    void *v3, *v6, *v8;
    uint32_t v4, v5, v7, v9;
    float v12, v13;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(ptr_u *)&g_14abb6918;
    if (v1->f0xc_32 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab56e38;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)v1->f0x0_64;
            v7 = v4 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b2;
            v8 = v6 + v7 * v1->f0x8_32;
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v8 + 32) + 612)) == 0) goto continue_b2;
            local_88 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_88, local_78);
            if ((uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, local_78) == 0 || v8 == v3) {
                a2 = __clobbered_xmm1;
            } else {
                v5 = v5 + ((uint8_t)sub_144db7b20(*(uint32_u *)(v8 + 156)) ^ 1);
                a2 = __clobbered_xmm1;
            }
        continue_b2:
            v9 = v4 + 1;
            v4 = v9;
        } while (v4 < v1->f0xc_32);
        v2 = insert128(a2, as_u32((float)(int64_t)(uint64_t)v5), 0, 32);
    }
    local_90 = 0;
    v10 = sub_14005ae10(a1->f0xc0_32, a1->f0x103_8);
    sub_14005ae60(a1, &local_8c, &local_90);
    v11 = sub_144d9ff70(&g_149e727b8, v2);
    v12 = as_f32(local_8c);
    v13 = as_f32((uint32_t)v11) * as_f32((uint32_t)v10);
    sub_144ed6360(a1, 0xa2b6991c, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(as_f32(local_90), v13))), 0); return;
}
