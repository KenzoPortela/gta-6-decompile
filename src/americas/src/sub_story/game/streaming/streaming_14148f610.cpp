#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"

void class_1461b1c30::sub_14148f610(void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = *(ptr_u *)a4;
    if (v1 != NULL) {
        ((struct class_14630dc00 *)((struct class_14630dc00 *)local_58))->ctor();
        *(ptr_u *)local_50 = &local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_141fab800;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        local_60 = (uint64_t)local_58;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_14059c060(v1, ((uint64_t)(local_50)));
        this->vt->vf7(this, a2, a3, a4);
    }
    return;
}
