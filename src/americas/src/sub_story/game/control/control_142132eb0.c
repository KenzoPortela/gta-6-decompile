#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142132eb0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"

void sub_142132eb0(struct s_142132eb0_0 *a1)
{
    struct s_142132eb0_32 *v1;

    a1->f0x84_32 = 0;
    a1->f0x8c_64 = 0;
    a1->f0x44_32 = 0;
    v1 = (struct s_142132eb0_32 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    if (v1 != NULL) {
        *(uint64_u *)((void *)v1 + 40) = 0;
        *(uint64_u *)((void *)v1 + 48) = 0x8451f94f00000000;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return;
}
