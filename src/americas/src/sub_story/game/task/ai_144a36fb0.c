#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a36fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_144a36fb0(struct s_144a36fb0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1413f1060(a1, 0, 0, 0);
        v3 = sub_142001310(a2);
        if ((uint8_t)v3 != 0) {
            VCALL(v1, 79)(v1);
        }
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return v2;
}
