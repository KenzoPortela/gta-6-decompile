#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe84a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"

int8_t sub_141fe84a0(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    uint32_t local_1c;

    if (a1 != 0) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_1c);
        v1 = local_1c;
        v2 = (uint64_t)a1 << 2;
        v3 = a2 + v2;
        while (*(uint32_u *)a2 != v1) {
            if (v2 == 4) {
                a2 = v3;
                break;
            }
            a2 = a2 + 4;
            v2 = v2 - 4;
        }
        v4 = a2 != v3;
    } else {
        v4 = 0;
    }
    return v4;
}
