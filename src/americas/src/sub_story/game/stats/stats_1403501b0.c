#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *sub_1403501b0(struct s_140350210_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_140350200(a1, a3);
    *(uint128_t *)a2 = 0;
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)a2 = local_28;
    return v1;
}

uint64_t sub_140350200(struct s_140350210_0 *a1, uint8_t a2)
{
    return sub_140350210(a1, a2);
}

uint64_t sub_140350210(struct s_140350210_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0x30_8 == 3 && a2 == 0) {
        v1 = sub_144dd7510(a1->f0x9c_32);
        a1 = (struct s_140350210_0 *)(v1 != 0 ? v1 : (uint64_t)a1);
    }
    return (uint64_t)a1;
}
