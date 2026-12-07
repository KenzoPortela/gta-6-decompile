#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

uint64_t sub_140113f10(uint64_t a1, void *a2)
{
    struct s_140113f10_32 *v1;

    v1 = (struct s_140113f10_32 *)sub_144fc04a0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x14_32, a2);
}
