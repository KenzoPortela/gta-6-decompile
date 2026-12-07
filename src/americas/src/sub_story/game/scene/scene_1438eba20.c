#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438eba20.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"

int8_t sub_1438eba20(struct s_1438eba20_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xb9_8;
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = (v1 & 0xfb) | (a2 << 2);
        a1->f0xb9_8 = v3;
        v2 = v3;
    }
    return v2;
}
