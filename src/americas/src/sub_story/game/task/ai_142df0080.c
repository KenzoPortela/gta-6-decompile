#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"

int32_t sub_142df0080(void *a1, uint16_t a2, void *a3, void *a4)
{
    struct s_142df0080_32 *v1;
    uint32_t v2;

    v1 = (struct s_142df0080_32 *)sub_1406e5ea0(a1, a2, a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x18_32 & *(uint32_u *)a4) != 0;
    }
    return v2;
}
