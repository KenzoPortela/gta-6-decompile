#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154bae0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_14154bae0(struct s_14154bae0_0 *a1)
{
    ((struct class_1462e6510 *)((struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64)))->class_14633e180__vf79_off1();
    return sub_14154bb10(((struct s_14154bb10_0 *)(a1)));
}

uint128_t sub_14154bb10(struct s_14154bb10_0 *a1)
{
    struct s_14154bb10_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14154bb10_32 *)a1->f0x198_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    return 0;
}
