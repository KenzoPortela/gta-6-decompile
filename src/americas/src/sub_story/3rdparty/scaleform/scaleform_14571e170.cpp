#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e170.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e350.h"

int8_t class_1461b1ce0::vf25(uint128_t a2)
{
    struct s_145159650_0 *v1;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_14571e350(v1, a2);
            return 1;
        }
    }
    return 0;
}
