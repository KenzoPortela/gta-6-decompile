#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417875f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417876b0.h"
#include "americas/src/sub_story/game/task/ai_141d10c60.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"

void sub_1417875f0(void *a1, uint32_t a2, uint32_t a3, struct s_1417875f0_3 *a4)
{
    uint32_t v1;
    uint64_t local_70;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (sub_1417876b0(a4, a3) != 0) {
        *(ptr_u *)local_68 = a1;
        v1 = a4->f0x10_32;
        local_70 = (uint64_t)a1;
        *(uint32_u *)&local_68[8] = v1;
        *(ptr_u *)local_38 = local_68;
        *(ptr_u *)&local_38[8] = (void *)sub_1429f6c50;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(ptr_u *)local_58 = &local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_1429f6ee0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_141d10c60(a1 + 5616, a2, local_58, 0x2710, local_38);
    }
    return;
}
