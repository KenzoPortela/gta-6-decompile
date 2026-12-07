#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ad82a0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_141670590.h"

int32_t sub_142ad82a0(struct s_142ad82a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1416703d0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_1416703d0_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64 + 48;
    v3 = (uint64_t)a3 << 2;
    v4 = *(uint32_u *)(*(uint64_u *)v2 + v3);
    if (a4 == 0) {
        sub_1416703d0(v1, v4, 1);
    } else {
        sub_141670590(v1, v4, 1, 0);
    }
    return sub_141670470(*(uint64_u *)a2, a1->f0x0_64, v3 + *(uint64_u *)v2);
}
