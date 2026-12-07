#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d32b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142d32f50.h"

uint64_t class_146374db0__vf7(uint64_t a1, struct s_142d32b20_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = sub_140de5ee0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = v1 + (uint64_t)a5 * 1392 + 80;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142d32f50;
        local_28 = v2;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = sub_1402e5b80(4, local_20);
    }
    return v1;
}
