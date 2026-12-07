#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e52770.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1438d0770.h"

void sub_145e52770(void *a1, uint128_t a2, uint8_t a3, uint128_t a4)
{
    float v1;
    uint64_t v2, v3;
    struct s_145e52770_32 *v4;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a2) + -40000.0f;
    if (0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a2 = insert128(a4, as_u32((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    v4 = (struct s_145e52770_32 *)sub_14130ca10();
    if (v4 != NULL) {
        ((struct class_14651ad40 *)((struct class_14651ad40 *)v4))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), a2, 1, 0x3f000000, 1, 0);
    }
    if ((a3 & 1) != 0) {
        sub_1438d0770(((struct s_1402cde80_32 *)(v4)));
    }
    if ((a3 & 2) != 0) {
        v4->f0x2a9_8 = v4->f0x2a9_8 | 0x80;
    }
    if ((a3 & 4) != 0) {
        v4->f0x2aa_8 = v4->f0x2aa_8 | 4;
    }
    if ((a3 & 8) != 0) {
        v4->f0x2aa_8 = v4->f0x2aa_8 | 8;
    }
    local_38 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v4)), 252, 0.0, 0, 0, 0, 0, 0);
    return;
}
