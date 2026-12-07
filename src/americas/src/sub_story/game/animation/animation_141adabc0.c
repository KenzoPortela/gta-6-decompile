#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141adabc0(struct s_141adabc0_0 *a1)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_141adabc0_35 *v3;
    uint32_t v4, v8;
    struct s_141adabc0_36 *v6;
    uint64_t v7;

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)(*(uint64_u *)v2 + 4528) = v1;
        v4 = a1->f0x4_32;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)(*(uint64_u *)v5 + 4532) = v4;
            v7 = a1->f0x8_64;
            if (v6->f0x8_8 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v7;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v7;
            return;
        }
        v8 = v4;
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v1;
        v8 = a1->f0x4_32;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v8;
    v7 = a1->f0x8_64;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v7;
    return;
}
