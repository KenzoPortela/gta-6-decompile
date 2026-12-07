#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143987260.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int8_t sub_143987260(struct s_143987260_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x34_32 != v1) {
        local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_38, &local_28);
        local_48 = local_28;
        v2 = sub_145254e00(&g_14aad3e50, &local_48, (a3 & 0xffffffffffff0000) | 1, 0);
        a1->f0x64_8 = (a1->f0x64_8 & 0xf7) | ((uint8_t)v2 << 3);
        a1->f0x34_32 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | ((a1->f0x64_8 & 8) >> 3);
    }
    return v2;
}
