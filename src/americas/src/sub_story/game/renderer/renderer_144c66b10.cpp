#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/animation/animation_143149260.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146706290::sub_144c66b10(struct class_1463cd830 *a2)
{
    struct s_144c66b10_33 *v1;
    uint32_t v2;
    struct s_144c66b10_34 *v3;
    uint64_t local_18;

    this->f0xb8_8 = 0;
    v1 = ((struct s_140242ce0_33 *)(*(ptr_u *)(this->f0x8_64 + 104)));
    if ((v1->f0x0_32 & 5) == 1) {
        sub_143149260(((struct s_14023cbc0_0 *)(a2)), this, 0, 0);
    }
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        sub_1402499a0(a2, &local_18, v2, 1, 0);
        v3 = (struct s_144c66b10_34 *)local_18;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 5) {
                sub_145228090(v3, 0, 1); return;
            }
        }
    }
    return;
}
