#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_1400603b0(struct s_1400603b0_0 *a1, struct s_144dd4860_0 *a2)
{
    uint128_t xmm1;
    uint32_t v1, v2, v3;
    struct s_144e9de00_0 *v4;
    float v5, v6;
    uint128_t v7;
    uint16_t v8, v9;

    v1 = a1->f0x10_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if ((a1->f0x27_8 & 2) == 0) {
        v3 = (uint32_t)sub_1435a6020();
        v4 = (struct s_144e9de00_0 *)a1->f0x0_64;
    } else {
        v4 = (struct s_144e9de00_0 *)a1->f0x0_64;
        v3 = (uint32_t)sub_144e9dde0(v4, a1->f0x26_8);
    }
    v5 = (float)(int64_t)(uint64_t)v2;
    v6 = v5 * 0.001f;
    v7 = sub_144e9de00(v4, insert128(insert128(xmm1, as_u32(v5), 0, 32), a1->f0x24_16, 0, 16));
    v8 = a1->f0x1e_16;
    v9 = *(uint16_u *)(sub_144e9db70() + 58);
    sub_144dd4860(a2, v9, v8, 3, (uint32_t)v7, v3, v1, v6, 1);
    return;
}
