#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f8f10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_1442f8ee0.h"
#include "americas/src/sub_story/game/task/ai_1442f8fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c9fc0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442f8f10_32 *v1;
    uint64_t v2, v3;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, this->f0x10_32)));
    if (v2 != 0) {
        v3 = ((uint64_t)(sub_144e6ea00(a2, 0)));
        if (v3 == 0) {
            v2 = v3;
        } else {
            *(uint64_u *)local_50 = v2;
            *(uint64_u *)&local_50[8] = v3;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_1442f8fa0;
            *(ptr_u *)&local_50[16] = this;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
        }
    }
    return v2;
}
