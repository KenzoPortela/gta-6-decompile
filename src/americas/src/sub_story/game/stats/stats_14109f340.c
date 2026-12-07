#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14109f340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/control/control_140dcd840.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7900.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcda00.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

int8_t sub_14109f340(void)
{
    sub_14109f360(*(uint64_u *)&g_14aae3868);
    return 1;
}

void sub_14109f360(struct s_14109f360_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_14109f360_32 *v4;
    struct s_140ba2920_0 *v5;
    struct s_140c3c8c0_0 *v6;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    a1->f0xa4_32 = 0;
    if (a1->f0x74_32 == 0) {
        v2 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x78_64 + (v3 << 3));
        v5 = (struct s_140ba2920_0 *)sub_1404e2c40(v4->f0x4f4_32);
        if (v5 == NULL) goto continue_b11;
        if ((v4->f0x4f2_8 & 0x40) == 0) goto continue_b11;
        sub_141fcda00(v5, v4);
        v4->f0x4f2_16 = ((uint32_t)v4->f0x4f2_16 & 0xffffff3f) | 0x80;
        if ((uint8_t)sub_1453df180(v4->f0x508_16, v4->f0x510_64) != 0) {
            v6 = (struct s_140c3c8c0_0 *)v4->f0x518_64;
            if (v6 != NULL) {
                sub_140c3c8c0(v6, v4->f0x0_32, v5);
            }
            sub_1417b7900((void *)v4 + 1288, v4->f0x0_32, v5);
        }
        if ((int8_t)v4->f0x4f0_8 > -1) goto continue_b11;
        if ((uint8_t)sub_143b4a500(a1, v4) == 0) {
            a1->f0xa4_32 = a1->f0xa4_32 + 1;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < a1->f0x74_32);
    v2 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}
