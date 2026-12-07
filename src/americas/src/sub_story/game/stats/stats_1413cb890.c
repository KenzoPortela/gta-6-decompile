#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cb890.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

struct s_1413cb890_16 *sub_1413cb890(struct s_1413cb890_0 *a1)
{
    uint32_t v1;
    struct s_1413cb890_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x190_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 200);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
