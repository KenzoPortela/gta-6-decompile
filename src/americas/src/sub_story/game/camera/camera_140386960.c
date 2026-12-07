#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140386960.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"

void sub_140386960(struct s_140386960_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147bb7e3c;
    sub_140386970(a1); return;
}

void sub_140386970(struct s_140386970_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if ((a1->f0x11_8 & 0x20) != 0) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142963820;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
