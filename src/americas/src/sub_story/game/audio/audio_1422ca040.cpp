#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ca040.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_14132b5d0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c9f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14630f060 *class_14619e0d0::vf0(uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)((void *)this)) - 360));
    v1->vt = ((struct class_14630f060_vtbl *)((void *)&g_14619de90));
    *(ptr_u *)(((char *)((void *)this)) - 352) = (void *)&g_14619e078;
    *(ptr_u *)(((char *)((void *)this)) - 344) = (void *)&g_14619e088;
    *(ptr_u *)(((char *)((void *)this)) - 336) = (void *)&g_14619e098;
    *(ptr_u *)(((char *)((void *)this)) - 328) = (void *)&g_14619e0a8;
    *(ptr_u *)(((char *)((void *)this)) - 320) = (void *)&g_14619e0b8;
    this->vt = ((struct class_14619e0d0_vtbl *)((void *)&g_14619e0d0));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 8)));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    return v1;
}
