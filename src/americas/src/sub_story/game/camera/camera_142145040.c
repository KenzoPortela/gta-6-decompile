#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142145040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_142145040(struct s_142145040_0 *a1)
{
    struct s_142145040_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142145040_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x54c_8 & 0x20) >> 5;
        }
    }
    return 0;
}
