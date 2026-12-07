#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433fc8a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_1433fc9a0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t class_146401620::vf10()
{
    struct s_1433fc8a0_33 *v1;
    struct s_1433fc8a0_34 *v2;

    v1 = (struct s_1433fc8a0_33 *)sub_1433fc900(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), this->f0x19_8);
    if (v1 != NULL) {
        v2 = (struct s_1433fc8a0_34 *)v1->f0x8_64;
        if (v2->f0x50_64 != 0) {
            return (this->f0x11_8 != 0) | (v1->f0x21_8 ^ 1);
        }
    }
    return (this->f0x11_8 != 0) | 0;
}

int8_t sub_1433fc8f0(struct s_1433fc8f0_0 *a1)
{
    return a1->f0x1a_8;
}

void *sub_1433fc900(struct class_1462e6510 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1433fc900_32 *v3;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = &local_38;
    local_39 = a2;
    local_38 = 0;
    *(ptr_u *)&local_30[8] = &local_39;
    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1433fc900_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                *(ptr_u *)local_20 = local_30;
                *(ptr_u *)&local_20[8] = (void *)sub_1433fc9a0;
                *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_20[24] = (void *)sub_140004380;
                sub_14435d080(((struct s_14435d080_0 *)(v3->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
                return (void *)local_38;
            }
        }
    }
    return NULL;
}
