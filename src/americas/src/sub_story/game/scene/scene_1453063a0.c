#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453063a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/system/system_145122560.h"

int8_t sub_1453063a0(struct s_1453063a0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x18_8 == 2) {
        if ((uint8_t)sub_145122560(a1) == 0) {
            v1 = sub_14094ffe0(a1->f0x0_32);
            return v1 != 0;
        }
    }
    return 0;
}
