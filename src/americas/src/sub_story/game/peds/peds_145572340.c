#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145572340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"

void sub_145572340(struct s_145572340_0 *a1, struct s_145572340_1 *a2, struct s_145572340_2 *a3)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_145572340_32 *v4;
    float v5, v6;
    uint64_t v7, v8, v9;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint16_u *)&g_14a951d10;
    local_34 = 0;
    local_38 = v1;
    sub_1454adb30(a2->f0x4_32, a3->f0x4_32, &local_34, &local_38);
    v2 = local_38;
    v3 = local_34;
    for (;;) {
        if ((int32_t)v3 >= v2) break;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3));
        v5 = v4->f0x70_f32;
        if (a2->f0x0_f32 > v5 || v5 > a3->f0x0_f32) goto continue_b3;
        v6 = v4->f0x74_f32;
        if (a2->f0x4_f32 > v6 || v6 > a3->f0x4_f32) goto continue_b3;
        v7 = a1->f0x0_64;
        v8 = a1->f0x8_64;
        if (v7 == 0) {
            v9 = ((fn_t)v8)(v4, v4);
        } else {
            v9 = ((fn_t)v8)(v7, v4);
        }
        if ((uint8_t)v9 == 0) break;
    continue_b3:
        v3 = v3 + 1;
    }
    return;
}
