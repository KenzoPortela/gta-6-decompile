#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141adaaf0_0 *sub_141adaaf0(struct s_141adaaf0_0 *a1)
{
    void *v1;
    struct s_141adaaf0_35 *v2;
    uint32_t v3;
    struct s_141adaaf0_34 *v4;

    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint128_u *)a1 = *(uint128_u *)(*(uint64_u *)v1 + 4528);
    v2 = (struct s_141adaaf0_35 *)sub_140aedd90(sub_14546c500());
    v3 = v2->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4->f0x11b0_8 = 1;
    v4->f0x11b4_32 = v3;
    v4->f0x11b8_64 = (uint64_t)v2;
    sub_144d9dab0(&g_149df78b0);
    return a1;
}
