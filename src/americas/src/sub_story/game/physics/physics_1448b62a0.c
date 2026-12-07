#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b62a0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/system/system_144786c40.h"
#include "americas/src/sub_story/game/physics/physics_1448b6150.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"

void sub_1448b62a0(struct class_146677e40 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    struct s_1448b62a0_32 *v2;
    struct s_144e2ac90_0 *v3;
    struct s_144ecc3e0_2 *v4;
    uint128_t local_38;

    if ((uint8_t)sub_1448b6330(a1->f0x98_64, a2, a3) == 0) {
        v1 = (void *)a1 + 72;
        if ((uint8_t)sub_1403706f0(v1, a2, a3, a4) != 0) {
            v2 = (struct s_1448b62a0_32 *)a1->f0x38_64;
            v3 = *(ptr_u *)(v2->f0x98_64 + 168);
            v4 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v2);
            local_38 = 0;
            sub_144ecc3e0(v3, (void *)a1 + 64, v4, v1, __unset(stack_28), __unset(stack_30));
        }
    }
    return;
}

int8_t sub_1448b6330(struct s_1448b6330_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1401cfe60(a1->f0x0_64, a1->f0x30_32, a2, a3);
        v1 = v2 != 0;
    }
    return v1;
}
