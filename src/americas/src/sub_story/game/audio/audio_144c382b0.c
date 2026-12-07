#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c382b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144c382b0(struct s_144c382b0_0 *a1)
{
    struct s_144c382b0_33 *v1;
    uint64_t v2;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[28];

    v1 = (struct s_144c382b0_33 *)a1->f0x50_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_15c = a1->f0x4_32;
    sub_141b8fd10(local_148, a1->f0x0_32, &local_15c);
    local_158 = *(uint128_t *)((void *)a1 + 64);
    sub_140f709f0(local_148, &local_158);
    *(uint32_u *)&local_148[24] = *(uint32_u *)(v1->f0x8_64 + 128);
    v2 = sub_141b8fde0(local_148);
    v1->f0x98_32 = v2;
    return v2;
}
