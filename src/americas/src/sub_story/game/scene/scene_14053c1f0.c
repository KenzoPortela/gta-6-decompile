#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_14053c1f0(struct s_14053c1f0_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return;
}
