#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442e7600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

int8_t class_1465cbcc0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e7600_32 *v1;
    uint8_t v2;

    v1 = (struct s_1442e7600_32 *)sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = this->f0x10_32 == v1->f0x30_32;
    }
    return v2;
}
