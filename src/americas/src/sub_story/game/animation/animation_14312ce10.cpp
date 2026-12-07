#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14312ce10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_142224d70.h"
#include "americas/src/sub_story/game/animation/animation_142224e30.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_14312ce10(struct s_14312ce10_0 *a1, void *a2)
{
    uint64_t r9;
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint32_t local_64;
    uint8_t local_60[51];

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(a1, __noarg, ((void *)(r9)));
    *(uint8_t *)&local_60[50] = 1;
    sub_142224e00(((char *)((void *)a1)) + 144, &local_64, ((struct class_1462fe9e8 *)(local_60)));
    v1 = local_64;
    a1->f0x9b0_32 = v1;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_142224e30(((struct s_1402443d0_33 *)(a1->f0x90_64)), &local_64);
        v3 = local_64;
        a1->f0x9b0_32 = v3;
        v2 = v3;
    }
    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_64, v2);
    v4 = local_64;
    a1->f0x9ac_32 = v4;
    *(uint32_u *)a2 = v4;
    return v4;
}
