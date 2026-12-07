#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a8ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void class_146651560::vf190()
{
    struct s_1417a8ae0_32 *v1;
    void *v2;
    uint8_t local_38[48];

    v1 = (struct s_1417a8ae0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf191)(this, v1)   != 0), 0)) {
        v2 = (void *)sub_1450e1520(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint16_u *)&local_38[12] = 256;
            *(uint8_t *)&local_38[14] = 1;
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_38[15] = 0;
            *(uint16_u *)&local_38[19] = 0;
            *(uint128_u *)&local_38[24] = 0;
            *(uint64_u *)&local_38[40] = 0;
            *(uint32_u *)&local_38[36] = 0x8c646009;
            *(uint64_u *)&local_38[4] = 0;
            sub_141a899a0(v2, ((struct s_1405332f0_3 *)(local_38)));
        }
    }
    return;
}
