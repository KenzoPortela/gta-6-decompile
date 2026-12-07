#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/peds/peds_142d75220.h"
#include "americas/src/sub_story/game/animation/animation_1431a7760.h"
#include "americas/src/sub_story/game/peds/peds_143c96a00.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void class_14651faf0::vf2(void *a2)
{
    struct s_140090310_32 *v1;
    struct s_140090310_34 *v2;
    struct s_14123a7a0_0 *v3;
    struct s_144d9e2f0_0 *v4;
    uint32_t v5;
    uint64_t v6;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_70[34];
    uint8_t local_48[16];

    if (*(uint32_u *)a2 != 3) {
        return;
    }
    v1 = (struct s_140090310_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_70)), ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0xfcd8d79e);
    if (*(uint8_t *)&local_70[33] != 0) {
        return;
    }
    v2 = ((struct s_140051d40_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x1d0_64 + 8)));
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_14123a7a0_0 *)sub_140512920(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = ((struct s_1400525e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_70[8] + 40)));
        if (v4 == NULL) goto continue_b10;
        sub_1431a7760(v4, &local_8c);
        v5 = local_8c;
        if (v5 == 0) goto continue_b10;
        v6 = sub_142d75220(v5);
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v3, (uint32_t)v6, 0.0, 0);
        if ((uint32_t)v6 == 0) {
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, local_48);
            sub_143c96a00(v3, local_48);
        }
    continue_b10:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_70)));
    } while (*(uint8_t *)&local_70[33] != 1);
    return;
}
