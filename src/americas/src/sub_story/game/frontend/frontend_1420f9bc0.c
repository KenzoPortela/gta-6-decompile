#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f9bc0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_1420f9bc0(uint32_t a1, float a2)
{
    void *v1;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        v1 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x172feb5a);
        if (v1 != NULL) {
            *(float_u *)(v1 + 140) = a2;
        }
    }
    return (uint64_t)v1;
}
