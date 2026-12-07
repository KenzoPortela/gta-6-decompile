#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ad4a0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/audio/audio_14225e010.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"

void *class_1466258f0::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    sub_14225e010(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 296)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625840;
    this->vt = ((struct class_1466258f0_vtbl *)((void *)&g_1466258f0));
    this->f0x8_64 = (uint64_t)&g_146625900;
    this->f0x10_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}
