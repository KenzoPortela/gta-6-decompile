#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427f1000.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"

int8_t sub_1427f1000(struct s_1406385c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a3 > 31) {
        v1 = 0;
    } else {
        v2 = sub_140638570(a1, a2);
        v1 = ((uint32_t)v2 >> (a3 & 0x1f)) & 1;
    }
    return v1;
}
