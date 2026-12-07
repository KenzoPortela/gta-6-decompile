#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_14472e800.h"

void sub_141c56c10(struct class_146670a50 *a1)
{
    struct s_141c56c10_32 *v1;
    struct s_1403e6780_0 *v2;
    uint64_t v3;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (struct s_141c56c10_32 *)a1->f0x10_64;
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1403e6780(v2, 0);
        if (v3 != 0) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)local_48 = a1;
            *(uint64_u *)&local_48[8] = v3;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_48[16] = v1;
            *(ptr_u *)&local_30[8] = (void *)sub_14472e800;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    return;
}
