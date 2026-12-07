#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6bed0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"

void class_1461bcd90::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    sub_14105bdc0(&local_20);
    if (local_1c == local_20) {
        if (this->f0x18b_8 == 1) {
            this->f0x18b_8 = 0;
            this->sub_141a34700();
        }
    }
    return;
}
