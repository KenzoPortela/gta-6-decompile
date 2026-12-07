#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/task/ai_145a94840.h"

void class_1461bcce0::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    sub_14105bdc0(&local_20);
    if (local_1c == local_20) {
        if (this->f0x18e_8 == 1) {
            this->f0x18e_8 = 0;
            this->sub_145a94840();
        }
    }
    return;
}
