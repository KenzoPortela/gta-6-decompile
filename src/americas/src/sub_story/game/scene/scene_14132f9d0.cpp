#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"

int32_t class_1464fa610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14132f9d0_32 *v1;

    v1 = (struct s_14132f9d0_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14132fa00(v1->f0x9c_32);
}

int8_t sub_14132fa00(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140823cf0(a1) ^ 1;
    return v1;
}
