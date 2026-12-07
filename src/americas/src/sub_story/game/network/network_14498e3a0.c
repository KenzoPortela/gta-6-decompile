#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498e3a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d1460.h"

void sub_14498e3a0(struct s_14498e3a0_0 *a1)
{
    struct s_14498e3a0_33 *v1;
    struct s_14498e3a0_34 *v2;

    sub_1458d1460(a1);
    v1 = (struct s_14498e3a0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x398_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14498e3a0_34 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, 0x1a10b2a1) == 0) {
                sub_1419b9e50(v2, 0x1a10b2a1); return;
            }
        }
    }
    return;
}
