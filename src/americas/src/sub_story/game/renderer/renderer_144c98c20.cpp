#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98ea0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1466fe340::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c98c20_33 *v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 72) != 2) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), local_48);
            v2 = ((struct s_140080b90_33 *)(*(ptr_u *)local_48));
            if (v2 != NULL) {
                *(uint32_u *)local_48 = v2->f0x128_32;
                v3 = this->f0x8_64;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_144c98ea0;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                *(uint64_u *)&local_48[8] = v3 + 56;
                sub_140242550(local_38);
            }
        }
    }
    return;
}
