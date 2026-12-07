#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2c330.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_140f2c330(struct s_140f2c330_0 *a1, struct s_140f2c330_1 *a2)
{
    struct s_140f2c330_32 *v1;
    uint32_t v2;
    struct s_140593f40_0 *v3;
    uint8_t local_30[4];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_140f2c330_32 *)VCALL(a2, 1)(a2, &local_24);
    sub_140f2c3d0(&local_28);
    v2 = local_24;
    if (v2 == local_28) {
        v1 = (struct s_140f2c330_32 *)a2->f0x10_64;
    } else {
        sub_140591240(&local_2c);
        if (v2 != local_2c) {
            return (uint64_t)v1;
        }
        if (a1->f0x40_64 != 0) {
            return (uint64_t)v1;
        }
        v3 = (struct s_140593f40_0 *)sub_14530dc70(a1->f0x30_64);
        sub_141ac87d0(local_30);
        v1 = (struct s_140f2c330_32 *)sub_140593f40(v3, local_30);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140f2c330_32 *)v1->f0x2f8_64;
    }
    a1->f0x40_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
