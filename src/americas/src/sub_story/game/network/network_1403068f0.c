#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_14206a660.h"
#include "americas/src/sub_story/game/audio/audio_1426afd80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403068f0(struct s_1403068f0_0 *a1, float a2)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v7, v9;
    uint16_t v4;
    struct s_1403068f0_37 *v10;

    sub_140c516c0(a1);
    sub_1404ae040(a1);
    sub_14206a660(a1);
    v1 = (void *)a1 + 768;
    sub_140004b40(v1);
    v2 = a1->f0x2fc_32;
    sub_144d9dab0(v1);
    if (v2 == 0) {
        v3 = sub_140c60ea0((void *)a1 + 880);
        if ((v3 | a1->f0x3d0_64) == 0) {
            v4 = atomic_and16((uint64_t)&a1->f0x14_16, 0xfffd);
            return;
        }
    }
    if (a1->f0xda0_32 > *(uint32_u *)&g_14abbef40) {
        return;
    }
    v5 = (void *)a1 + 816;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 2720;
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2720;
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 2724;
    *(float_u *)v9 = a2;
    sub_140a76730(v5);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)v7 = 0;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)v7 = 0;
    }
    *(uint32_u *)v9 = 0;
    if (a1->f0x1ad_8 != 1) {
        v4 = atomic_and16((uint64_t)&a1->f0x14_16, 0xfffd);
        return;
    }
    a1->f0x1ad_8 = (uint8_t)sub_1426afd80((void *)a1 + 432);
    v4 = atomic_and16((uint64_t)&a1->f0x14_16, 0xfffd);
    return;
}
