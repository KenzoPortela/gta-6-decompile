#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421452e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int32_t sub_1421452e0(uint32_t a1)
{
    struct s_1421452e0_32 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_1421452e0_33 *v5;
    void *v7;
    uint32_t local_20;
    uint32_t local_18;

    v1 = (struct s_1421452e0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x120_32;
    if (v2 != 0) {
        return v2;
    }
    v3 = v1->f0x118_32;
    if (v3 != 0) {
        return v3;
    }
    sub_14012f050(&local_18, v1->f0x18_32);
    v4 = local_18;
    if (v4 != 0) {
        return v4;
    }
    v5 = (struct s_1421452e0_33 *)v1->f0x180_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(v5->f0x28_64 + 72);
        if (v7 == NULL) {
            sub_1406f8830(&local_20);
            v6 = local_20;
        } else {
            v6 = *(uint32_u *)v7;
        }
    }
    return v6;
}
