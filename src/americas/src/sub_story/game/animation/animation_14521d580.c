#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/script/script_144f62d50.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/audio/audio_145f09fd0.h"

uint64_t sub_14521d580(struct class_1465e2180 *a1)
{
    uint64_t v1;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    local_3c = 0;
    if ((uint8_t)sub_144f62d50(a1->f0x28_64) == 0) {
        v1 = 0;
    } else {
        local_3c = 0x20000000;
        v1 = 0x20000000;
    }
    if ((a1->f0x90_8 & 1) != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_145f09fd0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)&local_3c;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14521d610(a1->f0x68_64, local_30);
        v1 = local_3c | 0xc0000000;
    }
    return v1;
}
