#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7be0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_1456a7be0(struct s_1456a7be0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4;
    struct s_1456a7be0_33 *v6;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = a2;
    v4 = v1;
    for (;;) {
        v5 = v3 < 0 ? v2 : v3;
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v5 << 3)) + 88);
        if ((uint8_t)sub_145309330(v6->f0xc_32, v6->f0x10_64) != 0) break;
        if (v4 == 1) {
            return 0xffffffff;
        }
        v3 = v5 - 1;
        v4 = v4 - 1;
    }
    return v5;
}
