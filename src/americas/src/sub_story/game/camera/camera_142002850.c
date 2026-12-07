#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142002850.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

int8_t sub_142002850(void *a1)
{
    uint64_t rax;
    void *v1;
    uint128_t local_18;

    if (*(uint32_u *)&g_14ab56f70 == 0) {
        v1 = (void *)sub_144e76200();
        rax = VCALL(v1, 16)(v1, 1, 1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
        if (*(uint32_u *)&g_14ab56f70 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f8c5c0)(&local_18,   &rax);
            *(uint128_t *)a1 = local_18;
            return 2;
        }
    }
    local_18 = *(uint128_t *)&g_14ab56f50;
    *(uint128_t *)a1 = local_18;
    return 2;
}
