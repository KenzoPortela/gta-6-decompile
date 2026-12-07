#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c620.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14458c620(struct s_14458c620_0 *a1, struct s_140285890_1 *a2)
{
    struct s_14458c620_32 *v1;
    struct class_14663bde0 *v2;
    struct class_146632480 *v3, *v4;
    uint32_t local_24;

    v1 = (struct s_14458c620_32 *)sub_14515ba70(a1, 1024);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 74;
    v3 = (struct class_146632480 *)v2->vt->vf14__purecall(v2, a1, 208, &local_24);
    ((struct class_146632480 *)(v3))->ctor(a2);
    v4 = (struct class_146632480 *)v1->f0x98_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    v1->f0x98_64 = (uint64_t)v3;
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1);
    }
    return;
}
