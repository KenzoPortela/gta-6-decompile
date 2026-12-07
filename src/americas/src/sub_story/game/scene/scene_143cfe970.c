#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe970.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

int32_t sub_143cfe970(struct s_143cfe970_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_38[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_38 = v1;
    sub_1451986d0(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), &local_40);
    if ((uint8_t)sub_140441670(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), local_40, local_38) != 0) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(v2 + 56) + 342) == 1) {
            v3 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
            if ((uint8_t)(*(uint8_t *)(v2 + 250) - 5) > 1) {
                return v3;
            }
            if ((uint8_t)sub_1454ba180(a1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
