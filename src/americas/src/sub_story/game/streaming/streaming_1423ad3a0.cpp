#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ad3a0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/audio/audio_14225e010.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"

void *class_146625920::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    sub_14225e010(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 280)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146625840;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1466258f0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625900;
    this->vt = ((struct class_146625920_vtbl *)((void *)&g_146625920));
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 224)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}
