#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144614070.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int8_t class_146649630__vf4(void)
{
    struct s_144614070_32 *v1;
    uint8_t v2;

    v1 = (struct s_144614070_32 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x435_8 >> 7;
    }
    return v2;
}
