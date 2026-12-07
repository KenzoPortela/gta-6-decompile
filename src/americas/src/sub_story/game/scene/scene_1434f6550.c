#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1434f6550.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"

int32_t sub_1434f6550(float a1, uint32_t a2)
{
    struct s_1434f6550_32 *v1;
    uint32_t v2;

    v1 = (struct s_1434f6550_32 *)sub_1405295a0(a2);
    if (v1->f0x5b4_32 != 0x8451f94f || v1->f0x5b0_32 != 0x8451f94f || v1->f0x4b0_32 != -1) {
        v2 = a1 > 10.0f;
    } else {
        v2 = 1;
    }
    return v2;
}
