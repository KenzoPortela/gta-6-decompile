#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c61f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_1411c61f0(struct s_1411c61f0_0 *a1)
{
    uint32_t v1;
    struct s_1452cd0d0_0 *v2;
    struct s_1411c61f0_32 *v3;

    sub_140004b40(&g_149298b98);
    if (a1 == NULL) {
        v1 = 0;
        sub_144d9dab0(&g_149298b98);
        return v1;
    }
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1411c61f0_32 *)sub_1452cd0d0(v2);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            v1 = (uint32_t)sub_141498e30(a1, v3, 0, 0, 1);
            sub_144d9dab0(&g_149298b98);
            return v1;
        }
    }
    v1 = 0;
    sub_144d9dab0(&g_149298b98);
    return v1;
}
