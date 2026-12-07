#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"

uint64_t sub_14522cf70(struct s_14522cf70_0 *a1)
{
    if (a1->f0x3c_f32 > 0.0f) {
        return sub_1429688a0(a1);
    }
    return (uint32_t)a1->f0x10_8 & 1;
}
