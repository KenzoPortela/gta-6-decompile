#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144614100.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int8_t class_1466495d0__vf4(void)
{
    struct s_144614100_32 *v1;
    uint8_t v2;

    v1 = (struct s_144614100_32 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x435_8 & 0x40) >> 6;
    }
    return v2;
}
