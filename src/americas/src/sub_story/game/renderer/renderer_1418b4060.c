#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/scene/scene_1404b1ec0.h"

uint64_t sub_1418b4060(void *a1, void *a2, void *a3)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 87))(a1)   != 0) {
        v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 85))(a1, a2);
        *(uint32_u *)a3 = v1;
        if (v1 - 1 <= 6) {
            return sub_1404b1ec0(a1, a2, a3);
        }
    }
    return 0;
}
