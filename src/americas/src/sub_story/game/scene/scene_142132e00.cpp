#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142132e00.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"

struct s_14133cc10_32 *class_1466a58a0::vf6()
{
    struct s_142132e00_16 *v1;

    v1 = (struct s_142132e00_16 *)sub_140a0d510(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x58_32);
    if (v1 != NULL) {
        *(uint64_u *)(((char *)((void *)v1)) + 40) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x8451f94f00000000;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}
