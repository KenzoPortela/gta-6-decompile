#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145853090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/camera/camera_141b36de0.h"
#include "americas/src/sub_story/game/camera/camera_141b36e40.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146669180::vf33()
{
    struct s_145853090_32 *v1;

    sub_141b36e40(this->f0x10_64, this->f0x1c8_32);
    sub_141b36de0(((struct class_1463fa7c0 *)(this)));
    v1 = (struct s_145853090_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 464, 0); return;
}
