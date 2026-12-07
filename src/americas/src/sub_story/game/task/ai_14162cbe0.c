#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162cbe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"

void sub_14162cbe0(struct class_14651a0e0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = a1->f0x374_32;
        if (v2 != 0) {
            *(uint64_u *)local_38 = v1;
            *(uint32_u *)&local_38[8] = v2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[8] = (void *)sub_1438ad1d0;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_28);
            a1->f0x374_32 = 0;
        }
    }
    return;
}
