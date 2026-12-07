#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f930.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/scene/scene_14238d2d0.h"

int32_t sub_14238f930(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238f930_32 *v1;
    uint32_t v2, v3;
    uint8_t local_1c[4];

    v1 = (struct s_14238f930_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 3000;
    } else {
        sub_14238d2d0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_1c)   == 0) {
            v2 = 3000;
        } else {
            v3 = v1->f0x24_32;
            v2 = v3 != 0 ? v3 : 3000;
        }
    }
    return v2;
}
