#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e98170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_142ba5c00.h"
#include "americas/src/sub_story/game/animation/animation_142ba5d40.h"

uint64_t sub_144e98170(struct class_14633bd40 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_60 = (uint64_t)a1;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_142ba5c00;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = sub_14005aef0(a1->f0x8_64, a2, local_58);
    if (a2 == 4) {
        v2 = a1->f0x174_32;
        if (v2 == *(uint32_u *)&g_14abbef44) {
            *(ptr_u *)local_38 = &local_60;
            *(ptr_u *)&local_38[8] = (void *)sub_142ba5d40;
            *(ptr_u *)&local_38[16] = (void *)sub_140004380;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v1 = sub_14005aef0(a1->f0x8_64, 4, local_38);
        } else {
            v1 = v2;
        }
    }
    return v1;
}
