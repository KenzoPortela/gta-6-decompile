#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d6830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a820c0.h"

void sub_1418d6830(struct s_1418d6830_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v5;
    struct s_1418d6830_32 *v2;
    struct s_143325b20_2 *v3;
    uint32_t v4;
    uint8_t local_b8[64];
    uint32_t local_78;
    uint8_t local_69[89];

    *(ptr_u *)&local_69[65] = (void *)sub_140004380;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1418d6930(local_b8, a1, a2, &local_78);
    v1 = *(uint64_u *)&local_69[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    if (*(uint8_t *)&local_b8[32] == 1) {
        sub_145a820c0(*(uint64_u *)(*(uint64_u *)&local_b8[40] + 80));
    }
    v2 = (struct s_1418d6830_32 *)sub_140203e00();
    v3 = (struct s_143325b20_2 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1->f0x180_32);
    if (v3 != NULL) {
        sub_1418d6d50(v2->f0x1d0_64, v2->f0x1d8_16, &local_78, v3, a1);
        v4 = local_78;
        if (v4 != 0) {
            sub_1418d6910(v4);
        }
    }
    *(uint32_u *)&local_b8[52] = 0;
    v5 = *(uint64_u *)&local_b8[56];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}

void sub_1418d6910(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143325a30(&local_4);
    return;
}
