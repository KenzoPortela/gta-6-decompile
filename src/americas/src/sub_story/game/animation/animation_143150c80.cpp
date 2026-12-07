#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150c80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/task/ai_143c468f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_14671dcb0::vf1(struct s_143150c80_1 *a2, void *a3)
{
    struct s_14312da80_0 *v1;
    uint32_t v2, v3;
    v256_t v4;
    uint64_t v5, v6;
    uint128_t local_108;
    uint64_t local_e8;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_14312da80_0 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_14671b038 *)((struct class_14671b038 *)&local_e8))->ctor();
    local_e8 = (uint64_t)&g_14671dde8;
    *(uint128_t *)local_88 = 0;
    v2 = this->f0x10_32;
    v3 = this->f0x18_32;
    local_108 = 0;
    if ((uint32_t)sub_14312da80(v1, v3, v2, ((uint64_t)(&local_e8)), 0, 1, __unset(stack_38), __unset(stack_40), 0) == 1) {
        sub_143c468f0(&local_e8, local_78);
        v4 = *(v256_u *)local_78;
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_78[32];
        *(v256_u *)a3 = v4;
        local_e8 = (uint64_t)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_88)));
        v5 = *(uint64_u *)&local_88[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        return 1;
    }
    local_e8 = (uint64_t)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_88)));
    v6 = *(uint64_u *)&local_88[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return 0;
}
