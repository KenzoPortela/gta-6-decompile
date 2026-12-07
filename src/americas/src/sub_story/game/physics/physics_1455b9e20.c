#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"

void sub_1455b9e20(struct s_1455b9e20_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = *(uint8_t *)&g_1480030a0;
        a1->f0xe24_8 = v1;
        v2 = v1 + (uint64_t)g_1480030a1;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
        *(uint8_t *)&g_1480030a0 = v1 == 47 ? 0 : (uint32_t)(uint8_t)(v1 + 1);
    }
    return;
}
