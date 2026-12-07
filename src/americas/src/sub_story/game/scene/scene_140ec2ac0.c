#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ec2ac0(void)
{
    int32_t v1, v4;
    struct s_140ec2ac0_32 *v2;
    int64_t v3;

    v1 = *(uint32_u *)&g_1477e6fd0;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140ec2ac0_32 *)&g_1477e6f88;
    v3 = 0;
    v4 = v1;
    do {
        if (v2->f0x0_64 != 0) {
            sub_140ec2b10(v2);
            v4 = *(uint32_u *)&g_1477e6fd0;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 24;
    } while (v3 < v4);
    return;
}

void sub_140ec2b10(struct s_140ec2b10_0 *a1)
{
    struct s_1453f1950_0 *v1;
    void *v2;

    v1 = (struct s_1453f1950_0 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_1453f1950(v1, *(uint64_u *)(*(uint64_u *)v2 + 4776));
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}
