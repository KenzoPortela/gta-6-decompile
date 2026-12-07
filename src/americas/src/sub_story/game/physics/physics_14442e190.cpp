#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e190.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/renderer/renderer_14373fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_1453224c0.h"

uint64_t class_1464ed1c0::sub_14442e190(struct s_1405e0540_0 *a2, struct s_1400535c0_34 *a3)
{
    uint64_t v1, v2;
    uint64_t local_20;

    if (a3 != NULL) {
        v1 = VCALL(a3, 7)(a3);
        local_20 = v1;
        if (v1 != 0) {
            sub_1405e0540(a2, ((struct s_1401811e0_34 *)(a3)), v1);
            v2 = sub_144db9180(((struct s_140008d40_0 *)(&local_20)), 8, sub_1453224c0(this));
            return v2;
        }
    }
    return 0;
}
