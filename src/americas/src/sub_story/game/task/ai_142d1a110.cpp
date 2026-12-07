#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1a110.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/animation/animation_141266510.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

int8_t class_146370990::vf7(void *a2, void *a3, struct s_142d1a110_3 *a4)
{
    struct s_142d1a110_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4, *v5, *v6, *v8, *v9, *v10, *v12;
    struct s_142d1a110_33 *v7;
    struct s_142d1a110_35 *v11;
    uint32_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d1a110_32 *)a4->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 >= v1->f0x20_16) {
        return 0;
    }
    v3 = v1->f0x18_64 + (uint64_t)(uint32_t)v2 * 80;
    if (*(uint32_u *)(v3 + 72) != 2 - (uint32_t)this->f0x40_8) {
        return 0;
    }
    local_58 = 0;
    v4 = (void *)(v3 + 8);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = (void *)(v3 + 16);
        v7 = ((struct s_14001a900_38 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = (void *)v7->f0x18_64;
            if (v8 != NULL) {
                VCALL(v8, 4)(v8, &local_58, a3, (uint32_t)v2);
                if (*(uint8_t *)(v3 + 76) != 1 || *(uint32_u *)(v3 + 68) != 0) {
                    v9 = *(ptr_u *)(*(uint64_u *)v6 + 24);
                    VCALL(v9, 17)(v9, &local_38, ((char *)((void *)this)) + 56, 0);
                    local_58 = local_38;
                }
            }
        }
    } else {
        VCALL(v5, 14)(v5, &local_58, a3, (uint32_t)v2);
        if (*(uint8_t *)(v3 + 76) != 1 || *(uint32_u *)(v3 + 68) != 0) {
            v10 = *(ptr_u *)v4;
            VCALL(v10, 24)(v10, &local_58, ((char *)((void *)this)) + 56);
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_58)) & 7) == 0) {
        return 0;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | 6;
    local_48 = local_58;
    VCALL(a2, 6)(a2, &local_48);
    v11 = (struct s_142d1a110_35 *)sub_141266510(((void *)(*(uint64_u *)v4)));
    if (v11 == NULL) {
        v12 = (void *)(v3 + 68);
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        return 1;
    }
    for (;;) {
        v13 = v11->f0x9c_32;
        if ((uint8_t)sub_144ff6c80(v11->f0x30_8, v13) != 0) break;
        v11 = (struct s_142d1a110_35 *)sub_144de6230(v13);
        if (v11 == NULL) {
            v12 = (void *)(v3 + 68);
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            return 1;
        }
    }
    VCALL(a2, 17)(a2, v11,   &v11);
    v12 = (void *)(v3 + 68);
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    return 1;
}
