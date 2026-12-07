#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431618a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_1431618a0(struct s_1431618e0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, local_28);
    return sub_1431618e0(a1, local_28, a3);
}

int32_t sub_1431618e0(struct s_1431618e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1431618e0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_40;
    uint128_t local_38;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v1 = (struct s_1431618e0_32 *)local_40;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_140240750(v1, &local_40, a3, 1, 1);
        v2 = (void *)local_40;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2)   != 0) {
                local_38 = *(uint128_t *)a2;
                v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 63))(v2, &local_38, 1, 0);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v3;
            }
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return 0;
}
