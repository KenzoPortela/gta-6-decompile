#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207fae0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_14207fae0(void *a1, uint32_t a2, struct s_14207fae0_2 *a3)
{
    struct s_14207fae0_32 *v1;
    struct s_14207fae0_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_145158560(a2, ((uint64_t)((uint8_t)sub_144e238f0(a2) ^ 1) << 1) + 1, 0) == 0) {
        return;
    }
    v1 = (struct s_14207fae0_32 *)sub_1452f7180(a3->f0x4_32);
    if (v1 == NULL || v1->f0x118_16 == 0) {
        return;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x10_64 + 28);
        if (v3 <= 17 && ((uint32_t)0x2062c >> (v3 & 0x1f)) & 1) {
            *(float_u *)a1 = *(float_u *)a1 * 0.8f;
        }
    }
    return;
}
