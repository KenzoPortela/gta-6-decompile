#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ac30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_14174aca0.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"

void *class_146731200::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14174aca0(&local_2d, ((struct s_140b570b0_1 *)(((char *)((void *)a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    } else {
        sub_14174acf0(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), local_2c, a4);
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
