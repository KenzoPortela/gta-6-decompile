#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143681320.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_142c8ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_143681290.h"
#include "americas/src/sub_story/game/frontend/frontend_144991110.h"

void class_146488630::vf7(struct s_140003910_0 *a2)
{
    struct s_143681320_32 *v1;
    struct s_144991110_0 *v2;

    v1 = (struct s_143681320_32 *)sub_142c8ccb0(this->f0x10_32, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (struct s_144991110_0 *)sub_142c8cca0(v1->f0x10_32, v1->f0x14_32);
        if (v2 != NULL) {
            sub_144991110(v2, a2); return;
        }
    }
    return;
}
