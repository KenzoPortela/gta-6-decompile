#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c98b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1436c9930.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146494cc0__vf63(uint64_t a1, struct s_1436c98b0_1 *a2)
{
    struct s_1436c98b0_32 *v1;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = (struct s_1436c98b0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436c98b0_32 *)v1->f0x1080_64;
        if (v1 != NULL) {
            v1 = *(ptr_u *)((void *)v1 + 224);
            if (v1 != NULL) {
                *(ptr_u *)local_38 = v1;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_1436c9930;
                *(ptr_u *)&local_38[8] = a2;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v1 = (struct s_1436c98b0_32 *)sub_1402e5b80(4, local_28);
            }
        }
    }
    return (uint64_t)v1;
}
