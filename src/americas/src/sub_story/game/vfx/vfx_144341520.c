#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144341520.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"

int32_t sub_144341520(struct s_144341520_0 *a1, struct s_144341520_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x49_8;
    if (a1 == NULL) {
        return v1;
    }
    return sub_14134bf30(a1->f0x84_32, v1);
}
