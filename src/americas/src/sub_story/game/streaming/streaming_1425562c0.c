#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425562c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142556790.h"

uint64_t sub_1425562c0(struct s_1425562c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1425562c0_33 *v2;
    uint32_t v3;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v1 != 0 && a1->f0x10d_8 == 1 && (int8_t)a1->f0x110_8 <= -1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_38 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(uint32_u *)&local_38[4] = a2;
        *(ptr_u *)local_30 = local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142556790;
        *(ptr_u *)&local_30[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = sub_1402e5b80(4, local_30);
    }
    return v1;
}
