#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61390.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/camera/camera_144a61330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

struct s_140158c60_2 *class_1466cccc0::vf4()
{
    struct s_144a61390_32 *v1;
    struct s_144a61390_16 *v2;

    v1 = (struct s_144a61390_32 *)this->f0x8_64;
    v2 = (struct s_144a61390_16 *)sub_144f4a2a0(v1->f0x30_8, v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x150_64 = 0;
    }
    this->f0x30_8 = 0;
    return v2;
}
