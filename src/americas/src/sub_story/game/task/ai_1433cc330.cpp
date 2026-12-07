#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_1433cc3b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

uint64_t sub_1433cc330(struct class_1463fc300 *a1)
{
    struct s_1433cc330_32 *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint8_t local_48[18];
    uint8_t local_30[32];

    v1 = (struct s_1433cc330_32 *)sub_140a11da0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
        v3 = a1->f0x110_16;
        *(ptr_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = v2;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_1433cc3b0;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(uint16_u *)&local_48[16] = v3;
        v4 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
        v1->f0x174_8 = 0;
        v1 = (struct s_1433cc330_32 *)v4;
    }
    return (uint64_t)v1;
}
