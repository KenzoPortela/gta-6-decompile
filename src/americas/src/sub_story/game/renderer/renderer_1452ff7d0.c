#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff7d0.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"

int32_t sub_1452ff7d0(struct s_1452ff7d0_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1, v2;
    int32_t v3, v4;

    *(uint8_t *)a3 = 0;
    if (a1->f0x70_64 == 0) {
        v1 = 2;
        v2 = 6;
    } else {
        v1 = 3;
        v2 = 7;
    }
    v3 = a2 != 0 ? (uint32_t)a2 : v1;
    v4 = v3 == 4 ? v2 : (uint32_t)v3;
    *(uint8_t *)a3 = v4 > 3;
    return v4 < 4 ? v4 : v4 - 4;
}
