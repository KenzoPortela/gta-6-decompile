#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

int32_t sub_14467aa90(struct s_14467aa90_0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        if ((int8_t)a1->f0x9fa_8 < 0) {
            if ((uint8_t)sub_140a46c80(a1, 0) == 0) {
                return 0;
            }
            a1->f0x9fe_8 = a1->f0x9fe_8 | 4;
            return 1;
        }
    }
    return 0;
}
