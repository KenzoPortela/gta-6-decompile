#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8af60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"

int8_t sub_144c8af60(struct s_144c8af60_0 *a1)
{
    struct s_144c8af60_32 *v1;

    v1 = (struct s_144c8af60_32 *)a1->f0x8_64;
    if (v1->f0x38_32 != 0) {
        if (v1->f0x3c_32 != 0) {
            return 1;
        }
    }
    return 0;
}
