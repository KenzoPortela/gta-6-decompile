#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1406554b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_142224e60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_1406554b0(struct s_1406554b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = a1->f0xe30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x9a8_32;
    }
    if (*(uint32_u *)(a1->f0x8_64 + 228) != 0) {
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_68))->ctor_4(a1, __noarg, ((void *)(v2)));
        v3 = ((char *)((void *)a1)) + 144;
        sub_142224e60(((struct s_14023da70_0 *)(v3)), &local_6c, ((struct class_1462fe9e8 *)(local_68)));
        v4 = local_6c;
        if (v4 == 0) {
            v5 = v2;
        } else {
            sub_1403b65a0(((struct s_14023da70_0 *)(v3)), &local_70, v4);
            v5 = local_70;
        }
        v2 = v5;
    }
    if ((uint32_t)v2 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), a2, v2, 0, 0, 0, 1);
    }
    return;
}
