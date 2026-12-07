#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321d940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/peds/peds_141653d80.h"
#include "americas/src/sub_story/game/task/ai_141738450.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/network/network_1441f9140.h"
#include "americas/src/sub_story/game/streaming/streaming_145848de0.h"

uint64_t class_1463d8f90::vf4()
{
    void *v1;
    uint8_t local_48[41];

    v1 = (void *)this->vt->vf2(this);
    if (v1 != NULL) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463daa60;
        *(uint8_t *)&local_48[40] = 1;
        sub_141653d80(((struct class_146307100 *)(local_48)), v1);
        v1 = (void *)sub_145848de0(((struct s_140014c20_0 *)(((char *)(v1)) + 32)), this);
    }
    return (uint64_t)v1;
}

uint64_t class_1463d8f90::vf5()
{
    struct s_14321d9a0_32 *v1;
    uint8_t local_48[41];

    v1 = (struct s_14321d9a0_32 *)this->vt->vf2(this);
    if (v1 != NULL) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463daa60;
        *(uint8_t *)&local_48[40] = 0;
        sub_141653d80(((struct class_146307100 *)(local_48)), v1);
        sub_1441f9140(v1->f0x28_32);
        v1 = (struct s_14321d9a0_32 *)((struct class_1463da560 *)((struct class_1463da560 *)this))->vf5();
    }
    return (uint64_t)v1;
}
