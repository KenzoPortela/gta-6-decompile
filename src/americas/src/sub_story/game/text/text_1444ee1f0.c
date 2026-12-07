#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee1f0.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/text/text_1440c9cc0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_1444ee1f0(struct s_1444ee1f0_0 *a1)
{
    struct s_1440c9cc0_0 *v1;

    v1 = (struct s_1440c9cc0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1440c9cc0)(v1, a1->f0x0_32);
}
