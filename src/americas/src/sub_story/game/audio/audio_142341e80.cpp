#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/audio/audio_142341de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461bb948::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb870));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bb908;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb918;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb928;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb938;
    this->vt = ((struct class_1461bb948_vtbl *)((void *)&g_1461bb948));
    this->f0x28_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x38_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}
