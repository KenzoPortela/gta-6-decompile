#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f270.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146638df0 *class_146638df0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146638df0_vtbl *)((void *)&g_146638df0));
    v1 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
