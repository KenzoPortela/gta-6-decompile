#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d30.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"

int8_t sub_142b08d30(uint32_t a1, uint32_t a2)
{
    struct s_142b08d30_32 *v1;
    uint8_t v2;

    v1 = (struct s_142b08d30_32 *)sub_141580b20(a1, a2);
    if (v1 == NULL || v1->f0x1b8_16 == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x148_64 != 0;
    }
    return v2;
}
