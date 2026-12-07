#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a84f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab60.h"

void class_1462f2250::vf11(void *a2)
{
    struct s_140b844a0_0 *v1;
    struct s_1405932b0_0 *v2;
    uint8_t local_30[16];

    this->vt->vf28__purecall(this, local_30);
    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
    sub_1405932b0(v2);
    if (v2 != NULL && v1 != NULL) {
        sub_141d0ab60(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v1, a2, this->f0x168_32);
    }
    return;
}
