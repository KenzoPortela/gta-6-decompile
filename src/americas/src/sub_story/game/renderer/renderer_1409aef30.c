#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_1409aef30(void)
{
    sub_1409aef40();
    return 1;
}

void sub_1409aef40(void)
{
    struct s_1409aef40_32 *v1;
    uint32_t v2, v4, v7;
    struct s_1409aef40_33 *v3;
    uint64_t v5;
    struct s_1409aef40_34 *v6;

    v1 = (struct s_1409aef40_32 *)sub_1402ec830();
    if (v1 == NULL) {
        *(uint32_u *)&g_14691d518 = 0x1ffff;
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)&g_14691d518 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v1->f0x9c_32, __noarg);
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v2 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        } else {
            v2 = 0x1ffff;
        }
    }
    *(uint32_u *)&g_14691d51c = v2;
    return;
}
