#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144d9f810.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_145361a80.h"
#include "americas/src/sub_story/game/task/ai_145361a90.h"
#include "americas/src/sub_story/game/task/ai_145361aa0.h"

int32_t sub_144d9f810(void *a1)
{
    uint64_t v1;
    struct s_144d9f880_0 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (v1 != (uint64_t)class_146641680__vf2) {
        if (v1 != (uint64_t)class_1466415e0__vf2) {
            if (v1 != (uint64_t)class_1466415c0__vf2) {
                v2 = (struct s_144d9f880_0 *)((fn_t)v1)(a1, class_1466415c0__vf2);
            } else {
                v2 = *(ptr_u *)&g_146d44b38;
            }
        } else {
            v2 = *(ptr_u *)&g_146d44d88;
        }
    } else {
        v2 = *(ptr_u *)&g_146d453b0;
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_144d9f880(v2, *(uint64_u *)&g_146d44d88);
}
