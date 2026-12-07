#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b2200.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142975650.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

void sub_1424b2200(struct s_1424b2200_0 *a1)
{
    struct s_142975650_0 *v1;
    struct s_142975650_1 *v2;

    v1 = (struct s_142975650_0 *)sub_14549d080(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_142975650_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    sub_142975650(v1, v2); return;
}
