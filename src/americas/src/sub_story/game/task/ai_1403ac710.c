#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ac710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"
#include "americas/src/sub_story/game/task/ai_1426a3bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145239f20.h"

void sub_1403ac710(void)
{
    struct s_1403ac710_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL || *(uint8_t *)&g_14997837d == 0) {
        sub_1426a3c00();
    } else {
        v2 = sub_144f20050(v1->f0x9c_32);
        if (v2 != 0) {
            sub_145239f20(v1, v2 + 896);
            if (*(uint8_t *)&g_1477b1074 == 1) {
                sub_1403ac780();
            }
        }
    }
    *(uint32_u *)&g_1477b1070 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1403ac780(void)
{
    uint64_t v1, v4;
    struct s_144f98d80_0 *v2;
    struct s_1403ac780_32 *v3;

    v1 = 248;
    do {
        v2 = *(ptr_u *)(g_1477af7b0 + v1);
        if (v2 == NULL) goto continue_b2;
        v3 = (struct s_1403ac780_32 *)sub_144f98d80(v2);
        if (v3 == NULL) goto continue_b2;
        v4 = sub_144fdf400(v3->f0x9c_32);
        if (v4 != 0) {
            sub_1403ac7f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1040), v4);
        }
    continue_b2:
        v1 = v1 + 264;
    } while (v1 != 6584);
    return;
}
