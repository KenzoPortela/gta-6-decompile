#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14436b000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_145593f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14436b000_0 *sub_14436b000(struct s_14436b000_0 *a1, void *a2, uint32_t a3, struct s_14436b000_3 *a4)
{
    uint32_t v1;
    void *v2;
    struct s_145593f40_0 *v3;

    a1->f0x0_32 = a3;
    a1->f0x8_64 = (uint64_t)a4;
    v1 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    a1->f0x10_64 = (uint64_t)a2;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x38_8 = 0;
    }
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_145593f40_0 *)VCALL(v2, 22)(v2);
    if (v3 != NULL) {
        sub_145593f40(v3, a2);
    }
    sub_140344f00(a1);
    return a1;
}
