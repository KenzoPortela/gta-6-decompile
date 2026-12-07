#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156e3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"

void sub_14156e3d0(struct s_14156e3d0_0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    a1->f0x78_8 = 0;
    if ((int32_t)a1->f0x74_32 >= 0) {
        if ((uint8_t)sub_145010020(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
            a1->f0x74_32 = 0xffffffff;
        } else {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142866d00;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            local_30 = (uint64_t)a1;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_28);
        }
    }
    return;
}
